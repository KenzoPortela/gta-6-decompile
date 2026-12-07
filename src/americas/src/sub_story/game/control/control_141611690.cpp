#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_1466e0030 *class_1466e0030::ctor_2(struct s_140f21460_2 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    uint16_t v3, v8;
    uint64_t v4, v6, v10, v11, v12;
    void *v5, *v7, *v9;
    v256_t v13;

    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor(a2);
    this->vt = ((struct class_1466e0030_vtbl *)((void *)&g_1466e1680));
    memcpy(((char *)((void *)this)) + 784, ((char *)((void *)a2)) + 784, 160);
    v1 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
    this->f0x3b0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 944);
    }
    v2 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
    this->f0x3b8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 952);
    }
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    v3 = a2->f0x3c8_16;
    if (v3 != 0) {
        this->f0x3c8_16 = v3;
        this->f0x3ca_16 = v3;
        v4 = (uint32_t)v3 << 3;
        v5 = (void *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0;
            }
            v6 = v6 + 8;
        } while (v4 != v6);
        this->f0x3c0_64 = (uint64_t)v5;
        v8 = this->f0x3c8_16;
        if (v8 != 0) {
            v9 = (void *)a2->f0x3c0_64;
            v10 = (uint32_t)v8 << 3;
            for (;;) {
                if (v9 != v5) {
                    sub_145302dc0(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)v9)));
                }
                v5 = ((char *)(v5)) + 8;
                v9 = ((char *)(v9)) + 8;
                v11 = v10 - 8;
                if (v10 == 8) break;
                v10 = v11;
            }
        }
    }
    this->f0x3d8_32 = a2->f0x3d8_32;
    this->f0x3d0_64 = a2->f0x3d0_64;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
    *(uint128_t *)(((char *)((void *)this)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
    this->f0x430_64 = a2->f0x430_64;
    this->f0x438_64 = a2->f0x438_64;
    v12 = a2->f0x440_64;
    this->f0x445_64 = a2->f0x445_64;
    this->f0x440_64 = v12;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
    this->f0x45f_64 = a2->f0x45f_64;
    this->f0x468_64 = a2->f0x468_64;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
    this->f0x480_32 = a2->f0x480_32;
    this->vt = ((struct class_1466e0030_vtbl *)((void *)&g_1466e0030));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1168)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 1168)));
    v13 = *(v256_u *)(((char *)((void *)a2)) + 1264);
    *(v256_u *)(((char *)((void *)this)) + 1232) = *(v256_u *)(((char *)((void *)a2)) + 1232);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v13;
    this->f0x510_32 = a2->f0x510_32;
    this->f0x514_64 = a2->f0x514_64;
    this->f0x51c_64 = a2->f0x51c_64;
    memcpy(((char *)((void *)this)) + 1316, ((char *)((void *)a2)) + 1316, 196);
    this->f0x5e8_64 = a2->f0x5e8_64;
    this->f0x5f0_64 = a2->f0x5f0_64;
    this->f0x5f8_8 = a2->f0x5f8_8;
    return this;
}
