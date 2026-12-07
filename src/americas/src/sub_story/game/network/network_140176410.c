#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/physics/physics_1412467f0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/physics/physics_144fc6bc0.h"
#include "americas/src/sub_story/game/physics/physics_144fca380.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452acb30.h"
#include "americas/src/sub_story/game/task/ai_145369370.h"
#include "americas/src/sub_story/game/peds/peds_145407590.h"
#include "americas/src/sub_story/game/audio/audio_14558e560.h"

void sub_140176410(struct s_140176410_0 *a1, uint32_t a2)
{
    void *v1, *v8;
    struct s_140176410_32 *v2;
    uint8_t v3, v7, v9;
    bool v4, v5;
    struct s_140176410_33 *v6;
    uint64_t v10, v12;
    uint32_t v11, v13, v14, v15, v16;

    a1->f0x250_8 = a1->f0x250_8 & 0xdf;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140176410_32 *)sub_14525a3b0(v1);
    v3 = (uint8_t)a2 & 2;
    v4 = v3 == 0;
    if (!v4) {
        sub_143d68700(a1);
    }
    v5 = ((uint8_t)a2 & 8) == 0;
    if (!v5) {
        sub_14558e560(a1->f0x8_64);
    }
    if (v2 == NULL) {
        return;
    }
    v6 = (struct s_140176410_33 *)sub_144e2a320(*(uint32_u *)(v1 + 156));
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = (v6->f0x1e4_8 & 8) >> 3;
    }
    v8 = v1 + 250;
    v9 = *(uint8_t *)v8;
    v10 = ((uint64_t)v6 & 0xffffffffffffff00) | v9;
    if (v9 != 1) {
        if (v4 || (uint8_t)(v10 - 7) < 254) {
            if (((v7 ^ 1) | ((uint8_t)(v9 - 12) > 2)) == 0) {
                sub_1412467f0(v1, v2->f0x38_32);
            }
        } else {
            sub_140cd7670(v1, v2->f0x30_32);
        }
    } else {
        sub_143d69780(v1, v2);
    }
    if ((uint8_t)(*(uint8_t *)v8 - 9) > 2) {
        v11 = v2->f0x2c_32;
        v12 = sub_14526f730(v11);
        if (!v5 && v12 != 0) {
            v13 = v11;
            sub_140d50010(a1, v1, v13);
        }
    } else if (!v5) {
        v14 = v2->f0x2c_32;
        sub_140d50010(a1, v1, v14);
    }
    if (v7 == 0) {
        v15 = (uint32_t)(uint16_t)a2 & 4;
    } else {
        if (((uint8_t)a2 & 1) != 0) {
            sub_1452307c0(a1, v1, v2->f0x0_32);
        }
        if (!v4) {
            sub_14525a2b0(a1, v1, v2->f0x4_32);
        }
        v16 = (uint32_t)(uint16_t)a2 & 4;
        if (v16 != 0) {
            sub_1452acb30(v1, v2);
        }
        if (((uint8_t)a2 & 0x10) != 0) {
            sub_144fc6bc0(v1, v2->f0x24_32);
        }
        if ((uint16_t)a2 == 255) {
            sub_143d697d0(v1, v2);
            sub_145369370(v1, v2->f0x8_32);
            sub_144f84b90(a1, v1);
            goto L_b35;
        }
        v15 = v16;
    }
    if (v15 != 0) {
        sub_144f84b90(a1, v1);
    }
L_b35:
    if (!v5) {
        sub_145407590(a1, v1, v2);
        sub_1452007c0(a1, v1, v2);
    }
    if (v3 != 0) {
        sub_144fca380(v1, v2->f0x10_32); return;
    }
    return;
}
