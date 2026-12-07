#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dd170.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1403dd170(struct s_1403dd170_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v13;
    uint32_t v4, v5, v12, v14;
    bool v11;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    if (a1->f0x8_64 == 0) {
        if ((int32_t)a1->f0x4_32 >= 0) {
            v1 = a1->f0x32_16;
            v2 = (void *)a1->f0x10_64;
            if (v1 != 4) {
                if (v1 != 1) {
                    v3 = memcmp(v2, a2, v1);
                } else {
                    v3 = *(uint8_t *)v2 - (uint32_t)*(uint8_t *)a2;
                }
            } else {
                v4 = bswap32(*(uint32_u *)v2);
                v5 = bswap32(*(uint32_u *)a2);
                v3 = (v4 > v5) - (uint32_t)(v4 < v5);
            }
            return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == 0);
        }
    }
    if (a1->f0x30_8 == 1) {
        v6 = *(uint64_u *)a2;
        v7 = *(uint64_u *)&g_14abce178;
        local_38 = v6;
        if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_38 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_38 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            }
        }
    } else {
        sub_1407cd3d0(&local_38, a1->f0x28_64, a2);
    }
    v10 = local_38;
    v11 = v10 == 0;
    if (v11) {
        v12 = 0xffffffff;
    } else {
        v12 = (uint32_t)sub_145171ec0(v10);
    }
    v13 = a1->f0x10_64;
    local_30 = 0;
    *(uint64_u *)local_28 = v13;
    *(uint64_u *)&local_28[8] = v10;
    sub_140051860(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240), a1, 2, local_28, &local_30, 1);
    v14 = ((uint64_t)&local_30 & 0xffffffffffffff00) | (uint8_t)(local_30 != 0);
    if (!v11) {
        sub_145171ef0(v12);
    }
    return v14;
}
