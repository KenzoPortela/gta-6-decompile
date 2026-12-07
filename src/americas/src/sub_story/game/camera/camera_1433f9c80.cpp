#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f9c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1403d5a80.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/audio/audio_144787580.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_146401a10::vf7(uint8_t a2)
{
    uint8_t v1, v3, v4, v5, v6;
    bool v2;
    struct s_144787580_0 *v7;
    struct s_1433f9c80_33 *v8;
    struct s_1433f9c80_34 *v9;
    uint128_t v10;
    uint32_t v11, v15, v19;
    uint64_t v12, v18;
    struct s_1433f9c80_36 *v13;
    struct s_1433f9c80_37 *v14;
    struct s_1433f9c80_38 *v16;
    int16_t v17;
    uint32_t local_40;
    uint8_t local_3c[4];

    if (a2 != 3) {
        return;
    }
    v1 = this->f0x330_8;
    v2 = this->f0x328_32 == 0;
    if (v2) {
        v3 = v1;
    } else {
        v4 = v1 | 1;
        this->f0x330_8 = v4;
        v3 = v4;
    }
    v5 = v3 & 1;
    if ((this->f0x11_8 & 8) >> 3 == v5) {
        if (v5 == 0) goto L_b11;
    } else {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3))), 0x97c09ee3, v5);
        v6 = this->f0x11_8;
        if (v5 == 0) {
            this->f0x11_8 = v6 & 0xf7;
            v3 = this->f0x330_8;
            goto L_b11;
        }
        this->f0x11_8 = v6 | 8;
    }
    v7 = (struct s_144787580_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
    if (v2) {
        sub_144e4e150(v7, 0x880acbc, 0);
    } else {
        v8 = (struct s_1433f9c80_33 *)this->sub_1433f9f30();
        v9 = ((struct s_14000a690_32 *)(*(ptr_u *)(this->f0x8_64 + 160)));
        if ((uint8_t)sub_1450e1ac0(v9->f0x9c_32) != 0) {
            v10 = 0x3f800000;
        } else {
            v10 = 0xbf800000;
        }
        sub_1403d5a80(&local_40, v8->f0x30_64);
        v11 = v8->f0x30_32;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
            v13 = ((struct s_1433f9c80_36 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                if ((v13->f0x154_8 & 1) == 0) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_1433f9c80_37 *)v13->f0x48_64;
                }
                if ((((void *)v14 == v9) | (v14 == NULL)) == 0) {
                    v15 = v14->f0x9c_32;
                    if (((uint64_t)(sub_144de6230(v15))) == (uint64_t)v9) {
                        v16 = (struct s_1433f9c80_38 *)sub_1450ed6c0(v15);
                        if (v16 != NULL) {
                            v17 = v16->f0x148_16;
                            v18 = VCALL(v9, 81)(v9);
                            if (v17 == -1 || (uint8_t)v18 == 0) {
                                v19 = 0;
                            } else {
                                v19 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(v9, 21)(v9))), (uint32_t)v17, local_3c))) + 28);
                            }
                            local_40 = v19;
                        }
                    }
                }
            }
        }
        sub_144e4df00(v7, 0xcfb721f3, v10);
        sub_144e4e150(v7, 0x880acbc, 1);
        sub_144e4e150(v7, 0xbbd1602c, v8->f0x3c_8);
        sub_144fe4690(v7, 0x7a98d144, ((char *)((void *)v8)) + 16);
        sub_144fe4690(v7, 0x714ddbbc, ((char *)((void *)v8)) + 32);
        sub_141b2fb80(v7, 0xe47c31e1, local_40);
        sub_144e4e110(v7, 0xde8ba04e, v8->f0x38_32);
        sub_144e4e150(v7, 0x30f71832, v8->f0x3d_8);
        sub_144f99290(v7, 0x1cc7c695, v8->f0x40_32);
        sub_144e4e110(v7, 0xb3669f8c, v8->f0x50_32);
        sub_144f99290(v7, 0xd16b7c9a, v8->f0x54_32);
    }
    this->f0x10_8 = this->f0x10_8 | 8;
    return;
L_b11:
    this->f0x330_8 = v3 & 0xfe;
    this->f0x10_8 = this->f0x10_8 & 0xf7;
    return;
}

int8_t class_146401a10::vf11()
{
    return this->f0x328_32 != 0;
}

void *class_146401a10::sub_1433f9f30()
{
    uint32_t v1;
    int32_t v2;

    this->f0x328_32 = this->f0x328_32 - 1;
    v1 = this->f0x324_32;
    v2 = v1 != 7 ? v1 + 1 : 0;
    this->f0x324_32 = v2;
    return ((char *)((void *)this)) + (int64_t)v2 * 96 + 32;
}
