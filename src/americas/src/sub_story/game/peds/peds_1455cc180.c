#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080860.h"
#include "americas/src/sub_story/game/system/system_1443c50a0.h"

void sub_1455cc180(struct s_1455cc180_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    bool v5, v11;
    void *v6;
    uint32_t v7, v8, v9, v10, v12;

    v1 = *(uint64_u *)&g_149c3e1b8;
    for (;;) {
        v2 = v1 & 0xffffffff;
        if (v2 == 0) {
            __trap("bp");
        }
        v3 = *(uint16_u *)(*(uint64_u *)&g_149c3e108 + (v2 << 4) + 10) | (v1 & 0xffffffff00000000);
        v4 = atomic_cas64((uint64_t)&g_149c3e1b8, v1, v3);
        v5 = v1 == v4;
        if (v1 != v4) {
            v1 = v5 ? v1 : v4;
        } else {
            break;
        }
    }
    a1->f0x6_16 = v1;
    v6 = *(ptr_u *)&g_149c3e108;
    *(uint32_u *)(v6 + ((uint32_t)(uint16_t)v1 << 4) + 8) = 0;
    *(uint8_t *)(v6 + ((uint32_t)a1->f0x6_16 << 4) + 15) = 0;
    v7 = atomic_add32((uint64_t)&g_149c3e118, 1);
    v8 = v7 + 1;
    v9 = *(uint32_u *)&g_149c3e11c;
    for (;;) {
        if (v9 >= v8) break;
        v10 = atomic_cas32((uint64_t)&g_149c3e11c, v9, v8);
        v11 = v9 == v10;
        v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
        if (v9 == v12) break;
        v9 = v12;
    }
    return;
}
