#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1405005b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/streaming/streaming_145419150.h"

int32_t sub_140500370(struct s_140500370_0 *a1, struct s_140500370_1 *a2)
{
    uint64_t rbp;
    struct s_1452df830_0 *v1;
    uint8_t v2, v4;
    struct s_140500370_33 *v3;
    struct s_140500370_34 *v5;
    uint64_t v6, v10, v12, v14, v18;
    struct s_140500370_35 *v7;
    struct s_140500370_36 *v8;
    uint32_t v9, v15, v17;
    void *v11;
    struct s_140079270_0 *v13;
    struct s_140079270_0 *v16;
    struct s_140500370_38 *v19;

    v1 = *(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1452df830(v1);
    }
    v3 = (struct s_140500370_33 *)sub_144e23bb0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((v3->f0x10_8 & 1) == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83d78;
        v4 = 1;
        v6 = sub_144feb630(v3, 1);
        v7 = (struct s_140500370_35 *)sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, (uint16_t)v6);
        if (v7 != NULL) {
            v8 = (struct s_140500370_36 *)sub_145130f70(v3, 1);
            if ((v7->f0x37_8 & 4) != 0) {
                sub_145419150(a2->f0x9c_32);
                rbp = 0;
                return rbp;
            }
            if (v8 != NULL) {
                if ((uint8_t)sub_1405005b0((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x1c_8, v8->f0x20_64) != 0) {
                    sub_145419150(a2->f0x9c_32);
                    rbp = 0;
                    return rbp;
                }
            }
        }
    }
    if ((uint8_t)sub_145419150(a2->f0x9c_32) != 0) {
        rbp = 0;
        return rbp;
    }
    v9 = a2->f0x9c_32;
    v10 = sub_144da10f0(v9);
    if (v10 == 0) {
        if ((v2 & v4) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    } else {
        v11 = (void *)(v10 + 288);
        v12 = sub_144e92640(v11, 1);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v2 & v4) != 0) {
            return rbp;
        }
        if ((uint32_t)v12 != -1) {
            return rbp;
        }
        if ((uint32_t)sub_144e92640(v11, 366) != -1) {
            v13 = (struct s_140079270_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v9, 110);
            if (v13 != NULL) {
                if ((uint8_t)sub_144eea730(v13, 1, 0) != 0) {
                    return rbp;
                }
            }
        }
    }
    if (v2 == 0 && (a1->f0xe8_32 & 0x380000) != 0x180000) {
        rbp = 0;
        return rbp;
    }
    v14 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v15 = a2->f0x9c_32;
    if ((uint8_t)v14 == 0) {
        v16 = (struct s_140079270_0 *)sub_144d9f7c0(v15);
        if (v16 == NULL) {
            v17 = v15;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144eea730(v16, 1, 0) != 0) {
                return rbp;
            }
            v17 = a2->f0x9c_32;
        }
    } else {
        v17 = v15;
    }
    v18 = sub_144dd79f0(v17);
    if (v18 == 0) {
        rbp = 0;
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(v18 + 1094) != 0) {
        return rbp;
    }
    if ((*(uint8_t *)(v18 + 16) & 6) != 0) {
        v19 = (struct s_140500370_38 *)sub_144d9f7c0(v17);
        if (v19 != NULL) {
            if (v19->f0x1630_f32 > 2.0f) {
                return rbp;
            }
        }
    }
    if ((a1->f0xe8_32 & 0x380000) != 0x180000 || *(uint8_t *)(v18 + 1088) == 0) {
        rbp = 0;
        return rbp;
    }
    return rbp;
}
