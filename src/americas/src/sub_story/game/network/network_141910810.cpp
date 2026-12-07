#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2df0.h"
#include "americas/src/sub_story/game/camera/camera_142108d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/peds/peds_1446513f0.h"
#include "americas/src/sub_story/game/physics/physics_144651e80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1466605f0::vf13()
{
    struct s_141910810_32 *v1;
    struct s_141910810_37 *v2;
    struct s_141910810_38 *v3;
    struct class_1463cbb20 *v4, *v6;
    uint64_t v5;
    struct s_144fde660_0 *v7;
    struct s_141910810_33 *v8;
    struct s_141910810_34 *v9;
    struct s_141910810_35 *v10;
    struct s_141910810_36 *v11;

    v1 = (struct s_141910810_32 *)this->f0x10_64;
    if ((this->f0xaa0_8 & 1) != 0) {
        v2 = (struct s_141910810_37 *)sub_142108d00(this);
        if (v2 != NULL) {
            v3 = (struct s_141910810_38 *)sub_143c8b740(v2->f0x18_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144da3550(v3->f0x8_64) != 0) {
                    if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                        v4 = (struct class_1463cbb20 *)this->f0x7d0_64;
                        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf3)(v4)   != 0) {
                            sub_140249ad0(((struct s_140014c20_0 *)(v3)), *(uint32_u *)(this->f0x5f0_64 + 100));
                            v5 = sub_1430cc110(((struct s_14008e810_0 *)(this->f0x7d0_64)));
                            v6 = (struct class_1463cbb20 *)this->f0x7d0_64;
                            v7 = (struct s_144fde660_0 *)v6->vt->vf22(v6);
                            if ((uint8_t)v5 == 0) {
                                sub_14464cf60(this, v7, 1);
                            } else {
                                sub_1446513f0(this, v7);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_141910960(this);
    v8 = (struct s_141910810_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_141910810_34 *)v8->f0x28_64;
        if (v9 != NULL && v9->f0x10_32 != 0 && v9->f0x156_8 == 1) {
            sub_141ba3180(this, v1);
            sub_141ba2f30(this, v1);
        }
    }
    v10 = (struct s_141910810_35 *)this->f0x128_64;
    if (v10 != NULL && (v10->f0x7d_8 & 1) != 0) {
        v11 = (struct s_141910810_36 *)this->f0x5f0_64;
        if (v11 != NULL) {
            if (v11->f0x50_f32 >= v11->f0x70_f32) {
                sub_1414fb130(v1);
            }
        }
    }
    return 0;
}

void sub_141910960(struct class_1466605f0 *a1)
{
    struct class_1463cbb20 *v1;
    uint64_t v2, v8, v9;
    struct s_141910960_32 *v3;
    struct s_141910960_33 *v4;
    struct s_141910960_34 *v5;
    struct s_141910960_35 *v6;
    struct s_1437b5df0_0 *v7;
    void *v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf3)(v1)   == 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x7d0_64 + 311) != 1) {
        return;
    }
    v2 = ((uint64_t)(sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32)));
    if (v2 == 0 || (*(uint8_t *)(v2 + 66) & 0x20) == 0 || *(int8_t *)(v2 + 68) < 0) {
        return;
    }
    if ((a1->f0xa98_8 & 4) != 0) {
        return;
    }
    v3 = (struct s_141910960_32 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141910960_33 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 288)), 139) == -1) {
        return;
    }
    v5 = (struct s_141910960_34 *)((uint64_t (*)(FD_ANYARGS))sub_141710040)(v4->f0x650_64, 139);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141910960_35 *)v5->f0x7d0_64;
    if (v6 == NULL) {
        return;
    }
    if (v5->f0x4b0_16 != a1->f0x498_16) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 0 && v6->f0x137_8 == 1 && (v5->f0xa98_8 & 4) == 0) {
        v7 = (struct s_1437b5df0_0 *)a1->f0x10_64;
        v8 = sub_1437b5df0(v7, v3);
        v9 = sub_1437b5df0(v3, v7);
        v10 = ((char *)((void *)a1)) + 1568;
        local_58 = *(uint128_t *)v10;
        sub_1430d26f0(((uint64_t)(&local_48)), v7, v3, ((struct class_1463cbb20 *)(a1->f0x7d0_64)), ((uint64_t)(v6)), ((uint64_t)(&local_58)), (uint8_t)v9 | (uint8_t)v8);
        *(uint128_t *)v10 = local_48;
        a1->f0xa9c_8 = a1->f0xa9c_8 | 0x80;
        sub_144651e80(v5); return;
    }
    return;
}
