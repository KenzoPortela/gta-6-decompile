#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21b00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

struct class_1463c0050 *class_1463c0050::vf4()
{
    struct s_141a21b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v16;
    bool v6;
    uint32_t v7, v11, v15;
    void *v9, *v12, *v14;
    struct class_1463c0050 *v10;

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
            v10 = ((struct class_1463c0050 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c0050 *)(v10))->ctor(((struct class_1463c0040 *)(this->f0x1e0_64)));
            v11 = this->f0x500_32;
            v12 = ((char *)((void *)v10)) + 1280;
            if (((v11 & 0x100000) | (*(uint32_u *)v12 ^ v11)) != 0) {
                *(uint32_u *)v12 = v11 & 0xffefffff;
            }
            v13 = this->f0x518_64;
            v14 = ((char *)((void *)v10)) + 1304;
            if (*(uint64_u *)v14 != v13) {
                *(uint64_u *)v14 = v13;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 700) = this->f0x2bc_32;
            sub_1418fe5b0(((struct s_1401f16c0_32 *)(v10)), this->f0x770_32);
            *(uint32_u *)(((char *)((void *)v10)) + 852) = this->f0x354_32;
            *(uint32_u *)(((char *)((void *)v10)) + 956) = this->f0x3bc_32;
            *(uint32_u *)(((char *)((void *)v10)) + 988) = this->f0x3dc_32;
            memcpy(((char *)((void *)v10)) + 1672, ((char *)((void *)this)) + 1672, 132);
            sub_141a21cd0(((struct s_1401f16c0_32 *)(v10)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1952)));
            v15 = this->f0x550_32;
            if (v15 != 0) {
                sub_1418fe5d0(((struct s_1401f16c0_32 *)(v10)), v15);
            }
            v16 = this->f0x478_64;
            if (v16 != 0) {
                *(uint64_u *)(((char *)((void *)v10)) + 1144) = v16;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 2632) = this->f0xa48_64;
            *(uint64_u *)(((char *)((void *)v10)) + 2640) = this->f0xa50_64;
            if ((void *)v10 != this) {
                sub_141801c90(((char *)((void *)v10)) + 2648, ((struct s_1400016d0_33 *)(this->f0xa58_64)));
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2656) = this->f0xa60_32;
            *(uint8_t *)(((char *)((void *)v10)) + 2660) = this->f0xa64_8;
            *(uint32_u *)(((char *)((void *)v10)) + 2828) = this->f0xb0c_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141a21cd0(struct s_141a21cd0_0 *a1, struct s_140fc3930_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_141a21d10(a1, a2) != 0) {
        v1 = a1->f0x530_64;
        if (!((v1 >> 25) & 1)) {
            a1->f0x530_64 = v1 | 0x2000000;
        }
    }
    return;
}

int32_t sub_141a21d10(void *a1, struct s_140fc3930_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 1952;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    v2 = ((uint64_t)(sub_145311e80(a2)));
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v1)), a2, 1.1920929e-7f) != 0) {
                return v2;
            }
        }
        sub_140fc3930(((struct s_1400ff690_0 *)(v1)), a2);
    }
    return v2;
}
