#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c28b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_146517f10 *class_146517f10::vf4()
{
    struct s_1438c28b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v14, *v15, *v17;
    struct class_146517f10 *v10;
    struct s_1452dfc40_1 *v13;
    struct s_1452dfc40_1 *v16;
    struct s_1452dfc40_1 *v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146517f10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146517f10 *)(v10))->ctor(0);
            v11 = ((char *)((void *)v10)) + 1364;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfb) | (this->f0x554_8 & 4);
            if ((void *)v10 != this) {
                sub_145302dc0(((char *)((void *)v10)) + 720, ((struct s_1400016d0_33 *)(this->f0x2d0_64)));
            }
            v12 = (void *)this->f0x188_64;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_1452dfc40_1 *)VCALL(v12, 4)(v12);
            }
            sub_1452dfc40(((char *)((void *)v10)) + 392, v13);
            v14 = ((char *)((void *)this)) + 400;
            sub_1436d2b10(((struct class_1466e16d8 *)(((char *)((void *)v10)) + 400)), ((struct s_1403c72a0_45 *)(v14)));
            *(uint32_u *)(((char *)((void *)v10)) + 784) = this->f0x310_32;
            *(uint16_u *)(((char *)((void *)v10)) + 788) = this->f0x314_16;
            *(uint8_t *)(((char *)((void *)v10)) + 881) = this->f0x371_8;
            *(uint8_t *)(((char *)((void *)v10)) + 882) = this->f0x372_8;
            v15 = (void *)this->f0x1b0_64;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct s_1452dfc40_1 *)VCALL(v15, 4)(v15, v14);
            }
            sub_1452dfc40(((char *)((void *)v10)) + 432, v16);
            *(uint32_u *)(((char *)((void *)v10)) + 876) = this->f0x36c_32;
            v17 = (void *)this->f0x1b8_64;
            if (v17 == NULL) {
                v18 = NULL;
            } else {
                v18 = (struct s_1452dfc40_1 *)VCALL(v17, 4)(v17);
            }
            sub_1452dfc40(((char *)((void *)v10)) + 440, v18);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
