#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b22520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143b22520(void *a1)
{
    uint64_t v1, v3, v4, v7, v9;
    void *v2, *v6, *v13;
    int32_t v5;
    uint32_t v8, v11, v12;
    struct s_143b22520_36 *v10;

    v1 = *(uint64_u *)a1 + 2160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
    }
    *(uint64_u *)v3 = v1;
    v5 = *(uint32_u *)&g_14a4a0424;
    if (v5 >= 1) {
        v6 = *(ptr_u *)&g_14a4a0428;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v6 + (v7 << 2));
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b12;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 == NULL) goto continue_b12;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b12;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b12;
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                sub_1415b6fc0(*(uint32_u *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 156));
                v6 = *(ptr_u *)&g_14a4a0428;
            }
        continue_b12:
            v7 = v7 + 1;
        } while ((uint64_t)v5 != v7);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v4;
    return 1;
}
