#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418027d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1464a6520::vf137()
{
    struct s_1418027d0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8, v15;
    struct s_1418027d0_33 *v4;
    void *v7;
    uint8_t v9;
    struct s_1418027d0_34 *v10;
    struct s_1418027d0_35 *v11;
    struct s_1418027d0_36 *v12;
    struct s_1418027d0_37 *v13;
    struct s_1418027d0_38 *v14;
    uint8_t local_21;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14097d290(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = this->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    local_21 = 0;
    sub_1401af930(((struct s_1400016d0_33 *)(((char *)(v7)) + v8)), &local_21, 0, 0);
    if ((uint8_t)(local_21 - 3) >= 2) {
        return 0;
    }
    if (this->f0x24_32 != 0x35bf351f) {
        v9 = 0;
    } else {
        v10 = (struct s_1418027d0_34 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v10 == NULL) {
            v9 = 0;
        } else if (v10->f0x30_8 != 4) {
            v9 = 0;
        } else {
            v11 = (struct s_1418027d0_35 *)sub_144eaa5c0(v10->f0x9c_32);
            if (v11 == NULL) {
                v9 = 0;
            } else if (v11->f0x1f08_64 == 0) {
                v9 = 0;
            } else {
                v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v12 == NULL) {
                    v9 = 0;
                } else {
                    v13 = (struct s_1418027d0_37 *)sub_144f3a1d0(v12->f0x9c_32);
                    if (v13 == NULL) {
                        v9 = 0;
                    } else {
                        local_1c = 0;
                        v9 = (uint8_t)sub_1410246f0(v13->f0x8_64, v10, &local_1c);
                    }
                }
            }
        }
    }
    v14 = (struct s_1418027d0_38 *)sub_140100030(this);
    if (v14 != NULL) {
        v15 = sub_140101dc0(v1, ((struct class_1464de9c0 *)(this)), local_20, 0, v14->f0x10_32);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
    }
    if (v9 == 0) {
        v15 = sub_140102430(v1, ((struct class_1464de9c0 *)(this)), 1.0f);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
    }
    return 0;
}
