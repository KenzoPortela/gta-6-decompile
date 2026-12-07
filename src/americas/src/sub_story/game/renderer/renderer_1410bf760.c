#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1410bf760(struct class_1463b0070 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v3;
    struct s_1410bf760_35 *v2;
    struct s_1410bf760_36 *v4;
    struct s_1410bf760_32 *v5;
    struct s_1410bf760_33 *v6;
    struct s_1410bf760_34 *v7;

    v1 = a2;
    if (a4 != 0) {
        v2 = (struct s_1410bf760_35 *)sub_14138dc80(a1);
        if (v2 != NULL) {
            if ((int8_t)v2->f0x68_8 < 0) {
                v3 = (uint8_t)sub_1417790b0(a1, 1);
            } else {
                v3 = 1;
            }
            if ((uint8_t)a2 != 0) {
                v4 = (struct s_1410bf760_36 *)v2->f0x50_64;
                v1 = 1;
                if (v4 == NULL || (v4->f0x58_8 & 0x10) == 0) goto L_b12;
                v1 = (uint8_t)sub_1417790b0(a1, 1);
            } else {
                v1 = 0;
            }
            if ((v3 | v1) != 1) {
                return;
            }
        L_b12:
            v5 = (struct s_1410bf760_32 *)a1->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            sub_1410bf880(a1);
            if (v3 != 0) goto L_b3;
            if (v1 == 0) {
                return;
            }
            sub_1410bf890(a1); return;
        }
    }
    v5 = (struct s_1410bf760_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    sub_1410bf880(a1);
L_b3:
    v6 = (struct s_1410bf760_33 *)sub_1450da490(v5->f0x9c_32);
    if (v6 == NULL) {
        if (v1 == 0) {
            return;
        }
        sub_1410bf890(a1); return;
    }
    v7 = (struct s_1410bf760_34 *)v6->f0x1100_64;
    if (v7 == NULL) {
        if (v1 == 0) {
            return;
        }
        sub_1410bf890(a1); return;
    }
    if ((uint8_t)sub_141b8a0a0(v7) != 0 && ((a3 != 0 && (v7->f0x0_8 & 8) == 0) || v7->f0x70_32 == 0)) {
        sub_140f98620(v6, 0);
    }
    if (v1 == 0) {
        return;
    }
    sub_1410bf890(a1); return;
}

void sub_1410bf880(struct class_1463b0070 *a1)
{
    sub_145118560((void *)a1 + 560); return;
}

void sub_1410bf890(struct class_1463b0070 *a1)
{
    struct s_1410bf890_32 *v1;
    struct s_1410bf890_33 *v2;
    uint64_t v3, v8, v12;
    uint32_t v4, v5;
    struct s_14529f360_0 *v6;
    struct s_1410bf890_34 *v7;
    struct s_1400b25e0_0 *v9;
    struct s_1410bf890_35 *v10;
    struct s_1410bf890_36 *v11;

    if ((a1->f0x153_8 & 3) == 0) {
        return;
    }
    v1 = (struct s_1410bf890_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1410bf890_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x1198_32 != -1) {
                v2->f0x1198_32 = 0xffffffff;
            }
        }
        if (v1->f0x30_8 == 3) {
            v3 = sub_1451565c0(a1->f0x908_32, a1->f0x920_32);
            v4 = v1->f0x9c_32;
            if ((uint8_t)v3 == 0) {
                v5 = v4;
            } else {
                v6 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
                if (v6 == NULL) {
                    v5 = v4;
                } else {
                    sub_1419f18e0(v6, (void *)a1 + 2248);
                    v5 = v1->f0x9c_32;
                }
            }
            v7 = (struct s_1410bf890_34 *)sub_144d9f7c0(v5);
            if (v7 != NULL) {
                v7->f0x62c1_8 = v7->f0x62c1_8 & 0xbf;
                v5 = v1->f0x9c_32;
            }
            v8 = sub_144e6ea40(v5);
            if (v8 != 0) {
                v9 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v8);
                sub_1400b25e0(v9, 0x22a10524);
                sub_1402191e0(v9, 0xc9a5e468);
                sub_1402191e0(v9, 0xeddee86b);
                v5 = v1->f0x9c_32;
            }
            v10 = (struct s_1410bf890_35 *)sub_144da6540(v5);
            if (v10 != NULL) {
                v11 = (struct s_1410bf890_36 *)v10->f0x1080_64;
                if (v11 != NULL) {
                    v11->f0x10_8 = v11->f0x10_8 & 0x7f;
                }
            }
        }
    }
    v12 = a1->f0x150_64;
    if (((uint32_t)v12 & 0x3000000) != 0) {
        a1->f0x150_64 = v12 & 0xfffffffffcffffff;
    }
    return;
}
