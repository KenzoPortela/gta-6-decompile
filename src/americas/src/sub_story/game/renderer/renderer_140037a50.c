#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/system/system_140019ce0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"

void sub_140037a50(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13;
    bool v6, v12;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    v2 = *(uint32_u *)a1;
    v3 = ((uint32_t)v1 << 28) + 0x10000000;
    if (a2 == 0) {
        v4 = v2;
        for (;;) {
            if ((v4 >> 25) & 1) {
                return;
            }
            v5 = atomic_cas32((uint64_t)a1, v4, v4 | v3);
            v6 = v4 == v5;
            v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            if (v4 == v7) {
                sub_1402a1be0(*(uint64_u *)(g_1475defc0 + ((uint64_t)v1 << 3)), 1); return;
            }
            v4 = v7;
        }
    }
    v8 = (v2 >> 8) & 0xff;
    v9 = ((uint32_t)a3 << 25) | 0xff;
    v10 = v2;
    for (;;) {
        if (v8 < (v10 & v9)) {
            return;
        }
        v11 = atomic_cas32((uint64_t)a1, v10, v10 | v3);
        v12 = v10 == v11;
        v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
        if (v10 == v13) {
            sub_1402a1be0(*(uint64_u *)(g_1475defc0 + ((uint64_t)v1 << 3)), 1); return;
        }
        v10 = v13;
    }
}
