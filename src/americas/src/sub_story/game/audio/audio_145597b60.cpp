#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t class_146615a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597b60_32 *v1;
    uint32_t v2, v6, v10, v11, v12, v13, v22, v28;
    struct s_145597b60_40 *v3;
    struct s_145597b60_41 *v4;
    void *v5;
    uint64_t v7, v15, v25, v27;
    struct s_145597b60_33 *v8;
    uint8_t v9, v23;
    bool v14;
    struct s_145597b60_34 *v16;
    struct s_145597b60_35 *v17;
    struct s_145597b60_36 *v18;
    struct s_145597b60_37 *v19;
    struct s_145597b60_38 *v20;
    uint16_t v21;
    struct s_145597b60_42 *v24;
    struct s_140140130_0 *v26;
    struct s_145597b60_39 *v29;
    uint32_t local_1c;

    v1 = (struct s_145597b60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x18_8 == 1) {
        v3 = (struct s_145597b60_40 *)sub_144d9f7c0(v2);
        if (v3 != NULL) {
            v4 = (struct s_145597b60_41 *)sub_144e71260(v3->f0x1ea8_32, v3->f0x1eb0_64);
            if (v4 != NULL) {
                v5 = (void *)v4->f0x78_64;
                if (v5 != NULL) {
                    v6 = this->f0x14_32 - 2;
                    if (v6 > 2) {
                        v7 = 0;
                    } else {
                        v7 = *(uint32_u *)(g_146622600 + ((uint64_t)v6 << 2));
                    }
                    return sub_145272f60(((char *)(v5)) + 24, 4, v7);
                }
            }
        }
    }
    v8 = (struct s_145597b60_33 *)sub_144f3a1d0(v2);
    if (v8 != NULL) {
        if (this->f0x19_8 == 0) {
            v9 = v8->f0x1808_32 != 2;
        } else {
            v9 = 1;
        }
        v10 = v8->f0x17f8_32;
        v11 = v8->f0x17fc_32;
        v12 = v9 == 0 ? v10 : (v11 == 0x8451f94f ? v10 : v11);
        if (v12 != 0x8451f94f) {
            v13 = this->f0x14_32;
            if (((v12 ^ 0x621cb850) | (v13 ^ 1)) == 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v14 = ((v12 ^ 0xfe490b92) | (v13 ^ 2)) == 0;
            v15 = v2;
            return (v15 & 0xffffffffffffff00) | (uint8_t)v14;
        }
    }
    v16 = (struct s_145597b60_34 *)sub_1450e1520(v2);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_145597b60_35 *)v16->f0x90_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_145597b60_36 *)v17->f0x20_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_145597b60_37 *)v18->f0x28_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = (struct s_145597b60_38 *)v19->f0x10_64;
    v21 = v20->f0x348_32;
    if (((uint8_t)v21 & 0x10) == 0) {
        v22 = v20->f0x34c_32;
        v23 = !((v21 >> 10) & 1);
        if ((v23 | (((uint8_t)v22 & 0x20) == 0)) == 0) {
            v14 = this->f0x14_32 == 2;
            v15 = v2;
            return (v15 & 0xffffffffffffff00) | (uint8_t)v14;
        }
        if ((v23 & (uint8_t)((v22 & 0x20) >> 5)) == 0) {
            if (v19->f0x118_16 == 0) {
                return 0;
            }
            v24 = ((struct s_145597b60_42 *)(*(ptr_u *)v19->f0x110_64));
            if (v24 == NULL || (*(uint32_u *)(v24->f0x10_64 + 28) & 0xfffffffe) != 2) {
                return 0;
            }
        }
    } else if ((v21 >> 10) & 1) {
        v14 = this->f0x14_32 == 2;
        v15 = v2;
        return (v15 & 0xffffffffffffff00) | (uint8_t)v14;
    }
    v25 = sub_144e6ea40(v2);
    if (v25 == 0) {
        v15 = 0;
    } else {
        v26 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v25)));
        local_1c = 0;
        v27 = sub_140140130(v26, 0x175c8aec, &local_1c);
        v28 = local_1c;
        if (((uint8_t)v27 & (v28 != 0)) != 0) {
            v15 = v28;
        } else {
            v29 = (struct s_145597b60_39 *)sub_14526f780(v1->f0x9c_32);
            if (v29 != NULL) {
                v15 = v29->f0x1824_32;
            } else {
                v15 = v28;
            }
        }
    }
    v14 = (uint32_t)v15 == this->f0x14_32;
    return (v15 & 0xffffffffffffff00) | (uint8_t)v14;
}
