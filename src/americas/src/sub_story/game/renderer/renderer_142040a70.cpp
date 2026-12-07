#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040a70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcc50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464bec10::vf48(void *a2, int32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142040a70_36 *v3;
    uint64_t v4, v7;
    struct s_142040a70_35 *v5;
    struct s_142040a70_34 *v6;
    struct s_142040a70_33 *v8;
    uint64_t local_20;

    if (a3 < 395) {
        if (a3 > 126) {
            if (a3 == 127) {
                v1 = (uint8_t)sub_140cdca80(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
                v2 = 127;
            } else {
                if (a3 == 230) {
                    v3 = (struct s_142040a70_36 *)sub_14520f7a0(*(uint32_u *)(*(uint64_u *)a2 + 156));
                    if (v3 == NULL) {
                        return 1;
                    }
                    if ((v3->f0x10_32 & 0x200001) != 0) {
                        return 230;
                    }
                    return 1;
                }
                if (a3 != 296) {
                    return 1;
                }
                v1 = (uint8_t)sub_140cdcc50(a2, this->f0x980_8);
                v2 = 296;
            }
            if (v1 != 0) {
                return v2;
            }
        } else if (a3 == 56) {
            v4 = sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1);
            if (sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1) != 0) {
                v5 = (struct s_142040a70_35 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
                sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v5->f0x2b20_16, v5->f0x2b22_8);
                if (((uint8_t)v4 & (uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_20)))) != 0) {
                    return 56;
                }
            }
        } else if (a3 == 77) {
            if (sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156)) == 0) {
                return 77;
            }
        }
    } else if (a3 == 395) {
        if ((uint8_t)sub_140cdcab0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
            return 395;
        }
    } else if (a3 == 397) {
        v6 = (struct s_142040a70_34 *)sub_140a8a5a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        if (v6 == NULL || (v6->f0xa9_8 & 2) == 0) {
            return 1;
        }
        v7 = sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v7 == 0) {
            return 397;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7 + 288)), 26) == -1) {
            return 397;
        }
    } else {
        if (a3 != 634) {
            return 1;
        }
        v8 = (struct s_142040a70_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v8 != NULL && (v8->f0x10_32 & 0x200020) == 32) {
            if (v8->f0x898_64 != 0) {
                return 634;
            }
        }
    }
    return 1;
}
