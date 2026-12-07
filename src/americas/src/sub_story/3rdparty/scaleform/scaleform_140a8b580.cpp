#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_142c88ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_146622030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140a8b5b0_0 *v1;

    v1 = (struct s_140a8b5b0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a8b5b0(v1, 1);
}

int32_t sub_140a8b5b0(struct s_140a8b5b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v8, v11;
    struct s_140a8b5b0_32 *v3;
    void *v4, *v10, *v13;
    uint8_t v5, v7;
    struct s_140a8b5b0_34 *v9;
    struct s_140a8b5b0_33 *v12;
    struct s_140a8b5b0_35 *v14;
    struct s_140a8b5b0_36 *v15;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
        v3 = ((struct s_140026960_0 *)(*(ptr_u *)(v2 != 0 ? v2 + 136 : (uint64_t)&g_14ab6c948)));
        if (v3 != NULL) {
            v4 = (void *)v3->f0x20_64;
            if (v4 == NULL) {
                v1 = 0;
            } else if ((uint8_t)sub_1450e1330(v4, 249) != 0) {
                v1 = 0;
            } else {
                if ((uint8_t)sub_1450e1330(v4, 4) == 0) {
                    if ((uint8_t)sub_1450e1330(v4, 23) != 0) {
                        v5 = 1;
                    } else if ((uint8_t)sub_1450e1330(v4, 37) != 0) {
                        v5 = 1;
                    } else {
                        v5 = 0;
                    }
                } else {
                    v5 = 1;
                }
                v6 = sub_1450e1330(v4, 191);
                v7 = (uint8_t)v6 | v5;
                v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v7;
                if ((uint8_t)sub_144f3e8f0() != 0) {
                    v8 = sub_1450e1330(v4, 243);
                    v1 = (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v7));
                }
                v9 = (struct s_140a8b5b0_34 *)sub_144da10f0(a1->f0x9c_32);
                if (v9 != NULL) {
                    v10 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 445);
                    if (v10 != NULL) {
                        v11 = sub_142c88ad0(v10);
                        v1 = (uint32_t)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v1));
                    }
                }
            }
        } else {
            v1 = 0;
        }
    }
    v12 = (struct s_140a8b5b0_33 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v12 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
    }
    v13 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v12->f0x1420_64)), v12->f0x14c0_32);
    if (v13 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
    }
    v14 = (struct s_140a8b5b0_35 *)VCALL(v13, 25)(v13);
    if (v14 != NULL) {
        v15 = (struct s_140a8b5b0_36 *)v14->f0x10_64;
        if ((v15->f0x348_8 & 0x10) != 0 || (int32_t)v15->f0x350_32 <= -1) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 1);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
}
