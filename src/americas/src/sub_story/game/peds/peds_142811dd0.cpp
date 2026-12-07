#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142811dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t class_1462f8ca0::vf11()
{
    uint64_t v1, v10, v11, v12, v14;
    struct s_142811dd0_32 *v2, *v9, *v13;
    bool v3;
    struct s_142811dd0_34 *v4;
    struct s_142811dd0_33 *v5;
    struct s_142811dd0_35 *v6;
    struct s_142811dd0_36 *v7;
    uint8_t v8;
    void *v15;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = this->vt->vf10(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_142811dd0_32 *)this->f0x108_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = (struct s_142811dd0_33 *)sub_144da6540(v2->f0x9c_32);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_142811dd0_34 *)v5->f0x10a8_64;
        }
    }
    v6 = (struct s_142811dd0_35 *)sub_14504fd40(v2);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_142811dd0_36 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v6->f0x70_64)), ((struct s_14004a9e0_33 *)(v6->f0x78_64)), 9);
        v6 = (struct s_142811dd0_35 *)v7;
    }
    if (v4 == NULL) {
        v8 = 0;
    } else {
        v8 = v4->f0xcb2_8 >> 7;
    }
    if (!v3) {
        v6 = (struct s_142811dd0_35 *)sub_1404e2670(v2, 0);
        v9 = (struct s_142811dd0_32 *)this->f0x108_64;
        if (v9 != NULL) {
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v11 = sub_1450aa1a0(v9->f0x9c_32, 1);
            v12 = sub_144edd090(v9, v10, 1);
            v13 = (struct s_142811dd0_32 *)this->f0x108_64;
            if (v13 == NULL) {
                v6 = (struct s_142811dd0_35 *)v12;
            } else {
                v1 = sub_140cda9d0(this, v13);
                if (this->f0x108_64 == 0) {
                    v6 = (struct s_142811dd0_35 *)v1;
                } else {
                    if ((v8 | (uint8_t)(uint64_t)v6 | (uint8_t)v1 | (uint8_t)v11) != 0) {
                        if (((uint8_t)v11 | ((uint8_t)(uint64_t)v6 | (uint8_t)v12 | (uint8_t)v1)) == 1) {
                            v1 = this->vt->vf62(this, &local_38);
                            if (local_38 == 0) {
                                this->f0x5d9_8 = (this->f0x5d9_8 & 0xdb) | 0x20;
                                v1 = this->vt->vf15(this);
                                return v1;
                            }
                        }
                        if (v7 == NULL) {
                            return v1;
                        }
                        v1 = sub_144dc06d0(v7->f0xe4_32, *(uint32_u *)&g_14a943768);
                        if ((uint32_t)v1 < 501) {
                            return v1;
                        }
                        this->f0x5d9_8 = this->f0x5d9_8 & 0xfb;
                        VCALL(v7, 33)(v7, &local_3c);
                        v1 = sub_140313300(local_3c);
                        if ((uint8_t)v1 == 0) {
                            return v1;
                        }
                        v14 = (uint64_t)local_40;
                        v15 = (void *)v7->f0x0_64;
                        goto L_b24;
                    }
                    v6 = (struct s_142811dd0_35 *)v1;
                }
            }
        }
    }
    this->f0x5d9_8 = this->f0x5d9_8 & 0xfb;
    if (v7 == NULL) {
        return (uint64_t)v6;
    }
    v14 = (uint64_t)local_34;
    v15 = (void *)v7->f0x0_64;
L_b24:
    ((fn_t)*(uint64_u *)(((char *)(v15)) + 264))(v7, v14);
    v1 = sub_142910600(*(uint32_u *)v14, 8);
    return v1;
}
