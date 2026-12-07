#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144d1eba0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/task/ai_141ac0ac0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

struct class_146729e00 *class_146729e00::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146729e00_vtbl *)((void *)&g_146729e00));
    this->f0x40_8 = 0;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    this->f0x58_64 = 0;
    return this;
}

struct class_146729e00 *class_146729e00::vf2(uint32_t a2)
{
    struct s_144d1ebd0_32 *v1;
    uint32_t v2, v5, v6;
    int32_t v3;
    void *v4;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146729e00_vtbl *)((void *)&g_146729e00));
    v1 = (struct s_144d1ebd0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
            this->f0x58_64 = (uint64_t)v1 - 1;
        } else {
            v2 = v1->f0x8_32;
            if ((v2 & 0x3fffff) != 0) {
                v3 = v2 - 1;
                v1->f0x8_32 = v3;
                v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
                if (((uint32_t)v3 & 0x3fffff) == 0) {
                    if (((uint32_t)v3 >> 24) & 1) {
                        v5 = (uint32_t)v3 | 0x800000;
                        v1->f0x8_32 = v5;
                    } else {
                        v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                        if (v3 <= -1) {
                            sub_140d05660(v4, v1);
                        }
                        VCALL(v1, 2)(v1, 1);
                    }
                } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
                    if (((uint32_t)v3 & 0x81000000) == 0) {
                        sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0);
                    } else {
                        v6 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
                        v1->f0x8_32 = v6;
                    }
                }
            }
        }
    }
    sub_141ac0ac0(((char *)((void *)this)) + 72);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this);
    }
    return this;
}

void class_146729e00::vf11(uint32_t a2, struct s_144d1ecb0_2 *a3)
{
    struct s_144d1ecb0_32 *v1;

    if (a2 == 0) {
        return;
    }
    this->f0x50_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(a3)));
    if (a2 == 1) {
        return;
    }
    if ((a3->f0x20_32 & 0x1f) != 12) {
        return;
    }
    v1 = (struct s_144d1ecb0_32 *)a3->f0x30_64;
    if (v1 != NULL) {
        if (v1->f0x28_64 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 648) + 208)) {
            if (this->f0x48_64 != (uint64_t)v1) {
                v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
                sub_141ac0ac0(((char *)((void *)this)) + 72);
                this->f0x48_64 = (uint64_t)v1;
            }
        }
    }
    return;
}

struct class_146729f30 *class_146729f30::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733f58)));
    this->vt = ((struct class_146729f30_vtbl *)((void *)&g_146729f30));
    return this;
}

uint64_t class_146729f30__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1ed60_2 *a3)
{
    struct class_146729e00 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146729e00 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146729e00 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_13(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733f58)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d1ee30(void *a1, struct s_144d1ee30_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146729f30 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_13(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146729f30 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146729f30 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
