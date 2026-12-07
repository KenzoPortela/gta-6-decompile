#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/scene/scene_142076440.h"
#include "americas/src/sub_story/game/streaming/streaming_142076e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/task/ai_143af9f60.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1415b0010(struct s_1415b0010_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1415b0010_32 *v1;
    struct s_1415b0010_33 *v2;
    uint64_t v3, v4, v10, v12, v13;
    struct s_1415b0010_34 *v5;
    uint32_t v6;
    struct s_1415b0010_35 *v7;
    uint8_t v8;
    struct s_1403dd960_0 *v9;
    struct s_1415b0010_36 *v11;
    bool v14;
    struct s_142076440_0 *v15;
    uint8_t local_45[1];
    uint32_t local_44;

    sub_143af9f60(a1);
    a1->f0x14_32 = a2;
    v1 = (struct s_1415b0010_32 *)sub_1417896e0(a2);
    a1->f0x18_64 = (uint64_t)v1;
    v2 = (struct s_1415b0010_33 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v2->f0xb4_32 = v2->f0xb4_32 & 0xffc03fff;
    v3 = sub_144f40590(v2, __noarg);
    v2->f0x34_32 = (v2->f0x34_32 & 0xfffffbfb) + (uint64_t)((uint32_t)(uint8_t)v3 << 10) + 4;
    v4 = v1->f0x60_64;
    if (!((v4 >> 10) & 1)) {
        v5 = (struct s_1415b0010_34 *)sub_144de6230(v2->f0x9c_32);
        if (v5 != NULL && v5->f0x30_8 == 3) {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144e52850(v6) == 0) {
                v7 = (struct s_1415b0010_35 *)sub_144f3e9a0(v6, 0, 0xffffffff);
                if (v7 == NULL) {
                    v8 = 0;
                    goto L_b10;
                }
                v8 = (uint64_t)v2 == sub_140a09cc0(v7->f0x138_64, v7->f0x140_16);
                goto L_b9;
            }
        }
        v8 = 0;
        goto L_b10;
    }
    v8 = 1;
L_b9:
    if ((v8 & ((v4 & 0x1800000000) == 0)) == 0) {
    L_b10:
        v9 = (struct s_1403dd960_0 *)sub_14157b710(v2);
        if (v9 != NULL) {
            if ((!((v4 >> 36) & 1) & v8) == 0) {
                sub_1403dd960(v9, (uint32_t)((v4 >> 36) & 1) + 4, 1);
            }
            if ((v4 >> 35) & 1) {
                sub_1403dd960(v9, 12, 1);
            }
        }
    }
    v2->f0x94_8 = v2->f0x94_8 | 0x80;
    if (a3 == 0) {
        if (a4 != 0) {
            sub_140d0edd0(a1, 31);
        }
    } else {
        sub_140d0edd0(a1, 27);
        if (((a4 ^ 1) | (a2 == 0x2c014ca6)) == 0) {
            if (v1->f0x10_64 == a3) {
                sub_140d0edd0(a1, 31);
            }
        }
    }
    if ((v1->f0x62_8 & 4) != 0) {
        sub_140d0edd0(a1, 4);
    }
    v10 = sub_1418916e0(a1);
    if ((uint32_t)v10 != 0) {
        if ((v1->f0x64_8 & 2) != 0) {
            a1->f0x38_32 = v10;
            a1->f0x34_32 = 1;
        }
        sub_140d154f0(a1, &local_44);
        v11 = (struct s_1415b0010_36 *)sub_1411ffe60(local_44);
        if (v11 == NULL || (*(uint8_t *)(v11->f0x10_64 + 868) & 2) != 0) {
            sub_142feb220(v2, (uint32_t)v10);
        }
    }
    sub_142076e90(a1);
    v12 = sub_144fa4e80(v2->f0x9c_32);
    v13 = sub_140d0d7d0(a1->f0x170_32, a1->f0x174_32, local_45);
    v14 = v12 == 0;
    if (v14 || (uint8_t)v13 != 0) {
        if (v14) goto L_b36;
    } else if ((*(uint8_t *)(v12 + 385) & 4) != 0) {
        a1->f0x170_32 = 1;
    }
    if ((*(uint8_t *)(v12 + 293) & 4) != 0) {
        sub_140d0edd0(a1, 42);
        sub_140d0edd0(a1, 38);
    }
L_b36:
    if ((v2->f0xb4_32 & 0x3e) == 44) {
        sub_140d0edd0(a1, 42);
    }
    v15 = (struct s_142076440_0 *)sub_144e34260(v2->f0x9c_32);
    if (v15 != NULL) {
        sub_142076440(v15);
    }
    return;
}
