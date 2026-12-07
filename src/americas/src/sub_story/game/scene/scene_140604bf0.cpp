#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140604bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/physics/physics_1405b6590.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"

int32_t class_1462e68f0::vf41(uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v11, v12, v16;
    struct s_140604bf0_32 *v5, *v14;
    uint32_t v6, v9, v15;
    struct s_1401a7390_0 *v7;
    struct s_140604bf0_34 *v8;
    void *v10;
    struct s_140604bf0_35 *v13;

    v1 = this->f0x30_8;
    v2 = v1;
    v3 = this->f0x31_8 & 0xf9;
    v4 = a2 != 0 ? (uint64_t)0 : 0x230000;
    this->f0x31_8 = a2 == 0 ? (uint32_t)v3 : (uint32_t)(uint8_t)((((uint64_t)this & 0xffffffffffffff00) | v3) + 4);
    if (v1 != 3) {
        v5 = (struct s_140604bf0_32 *)this->f0x38_64;
        if (v5 != NULL && v5->f0x10_32 != 0) {
            v5->f0x100_64 = v4;
            v5->f0x19_8 = v5->f0x19_8 | 0x10;
            v2 = this->f0x30_8;
        }
        if (v2 == 2) {
            v6 = this->f0x9c_32;
            if ((*(uint8_t *)(((char *)(sub_144db6340(v6))) + 1696) & 4) != 0 || ((a2 ^ 1) | ((uint8_t)(this->f0xfa_8 - 5) > 1)) != 0) goto L_b11;
            v7 = (struct s_1401a7390_0 *)sub_14515d910(v6);
            if (v7 == NULL) goto L_b11;
            sub_1401a7390(v7, 0);
            v2 = this->f0x30_8;
        }
        if (v2 != 4 && v2 != 2) goto L_b18;
    L_b11:
        v8 = (struct s_140604bf0_34 *)sub_144e525d0(this->f0x9c_32);
        if (v8 != NULL) {
            if (v8->f0x92_8 == 1) {
                v9 = v8->f0x1c_32;
                if (v9 != 0) {
                    v10 = (void *)v8->f0x20_64;
                    v11 = (uint64_t)v9 << 3;
                    v12 = 0;
                    do {
                        v13 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                        if (v13->f0x0_64 != 0) {
                            sub_1405b6590(v13, 1, v4);
                        }
                        v12 = v12 + 8;
                    } while (v11 != v12);
                }
            }
        }
    }
L_b18:
    v14 = (struct s_140604bf0_32 *)this->f0x38_64;
    if (v14 != NULL && v14->f0x10_32 != 0) {
        sub_14546b950(((struct s_140ae7ce0_0 *)(v14)), 1, 0);
    }
    v15 = (uint32_t)a4 >> 3;
    v16 = (uint64_t)this + v15 + 185;
    *(uint8_t *)v16 = *(uint8_t *)v16 | (1 << (a4 & 7));
    return v15;
}
