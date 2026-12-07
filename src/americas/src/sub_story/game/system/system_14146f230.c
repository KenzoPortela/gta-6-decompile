#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146f230.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14146f230(struct s_14146f230_0 *a1, uint32_t a2, void *a3)
{
    struct s_14146f230_32 *v1, *v3, *v4, *v8;
    uint64_t v2, v5, v7;
    struct s_14146f230_33 *v6;

    v1 = (struct s_14146f230_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) != 2) {
            for (;;) {
                v3 = (struct s_14146f230_32 *)(v2 & 0xfffffffffffffff8);
                if (v3 == NULL) goto L_b8;
                v2 = v3->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) {
                    v4 = v1;
                    v1 = v3;
                    break;
                }
                v1 = v3;
            }
        } else {
            v4 = (void *)a1 + 48;
        }
        v5 = a2;
        v6 = (struct s_14146f230_33 *)sub_14146f320(v5);
        *(uint128_u *)v6 = *(uint128_u *)v1;
        v6->f0x10_32 = v1->f0x10_32;
        v6->f0x14_32 = a2;
        memcpy((void *)v6 + 24, a3, v5 << 3);
        v4->f0x0_64 = ((uint32_t)v4->f0x0_64 & 7) | (uint64_t)v6;
        return;
    }
L_b8:
    v7 = a2;
    v8 = (struct s_14146f230_32 *)sub_14146f320(v7);
    v8->f0x0_64 = a1->f0x30_64 | 2;
    v8->f0x8_64 = 0xffffffff00000000;
    v8->f0x10_32 = 0xffffff01;
    v8->f0x14_32 = a2;
    memcpy((void *)v8 + 24, a3, v7 << 3);
    a1->f0x30_64 = (uint64_t)v8;
    return;
}

uint64_t sub_14146f320(uint64_t a1)
{
    return sub_144d9c140(8, (a1 << 3) + 24);
}
