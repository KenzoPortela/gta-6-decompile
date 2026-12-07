#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9fb0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

void sub_1403a9fb0(uint32_t a1)
{
    uint32_t v1, v8, v17;
    uint16_t v2, v4, v11, v13;
    void *v3, *v5, *v6, *v12, *v14, *v15;
    uint64_t v7, v9, v10, v16, v18, v19;
    bool v20;
    uint16_t local_10;
    uint16_t local_e;
    uint32_t local_c;

    local_e = 0;
    local_10 = 0;
    sub_144ed1670(a1, &local_e, &local_10, &local_c);
    v1 = local_c;
    if (v1 != 0) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return;
        }
        v2 = local_10;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14a92ea30;
        v4 = local_e;
        if (*(uint16_u *)(v3 + ((uint64_t)v4 << 1)) != v2) {
            return;
        }
        v5 = v3 + ((uint64_t)((uint32_t)v4 >> 6) << 3);
        if (!((*(uint64_u *)(v5 + 1088) >> ((uint64_t)v4 & 0x3f)) & 1)) {
            return;
        }
        v6 = v5 + 1152;
        v7 = (uint64_t)1 << ((uint8_t)v4 & 0x3f);
        if ((*(uint64_u *)v6 & v7) != 0) {
            return;
        }
        v8 = 2048;
        do {
            v9 = *(uint64_u *)v6;
            v10 = atomic_cas64((uint64_t)v6, v9, v9 | v7);
            if (__builtin_expect(!!(v9 == v10), 1)) {
                return;
            }
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        v11 = local_10;
        if (v11 == 0) {
            return;
        }
        v12 = *(ptr_u *)&g_14a92ea28;
        v13 = local_e;
        if (*(uint16_u *)(v12 + ((uint64_t)v13 << 1)) != v11) {
            return;
        }
        v14 = v12 + ((uint64_t)((uint32_t)v13 >> 6) << 3);
        if (!((*(uint64_u *)(v14 + 2176) >> ((uint64_t)v13 & 0x3f)) & 1)) {
            return;
        }
        v15 = v14 + 2304;
        v16 = (uint64_t)1 << ((uint8_t)v13 & 0x3f);
        if ((*(uint64_u *)v15 & v16) != 0) {
            return;
        }
        v17 = 2048;
        do {
            v18 = *(uint64_u *)v15;
            v19 = atomic_cas64((uint64_t)v15, v18, v18 | v16);
            v20 = v18 == v19;
            if (__builtin_expect(!!(v20), 1)) {
                return;
            }
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return;
}
