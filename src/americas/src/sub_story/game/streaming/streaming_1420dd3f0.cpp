#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420dd3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int32_t class_146620530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd3f0_32 *v1;
    struct s_14149e500_0 *v2;
    struct s_1420dd3f0_33 *v3;
    struct s_1450aa9b0_0 *v4;
    uint32_t v5;
    int32_t v6;
    uint64_t v7, v12, v16;
    void *v8, *v11, *v13;
    struct s_1420dd3f0_34 *v9;
    uint8_t v10;
    int64_t v14, v15;
    uint16_t v17, v18;

    v1 = (struct s_1420dd3f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14149e500_0 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420dd3f0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        v4 = (struct s_1450aa9b0_0 *)sub_144eaa5a0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = this->f0x1c_32;
            goto L_b34;
        }
    }
    v6 = this->f0x18_32;
    if (v6 != -1) {
        v7 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
        if (v7 != 0) {
            if (v6 < 0) {
                v8 = (void *)&g_14ab6c948;
            } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v6 & 0x3f)) & 1) == 0) {
                v8 = (void *)&g_14ab6c948;
            } else {
                v8 = (void *)(v7 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v6 << 2)) * 40 + 136);
            }
            v9 = ((struct s_140003730_35 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                v4 = (struct s_1450aa9b0_0 *)sub_14553bf20(v9->f0x18_32);
                v5 = this->f0x1c_32;
                if (v4 != NULL) goto L_b34;
                v10 = 1;
                v4 = NULL;
                goto L_b12;
            }
        }
    }
    v11 = ((char *)((void *)this)) + 28;
    v10 = 1;
    v4 = NULL;
    v5 = *(uint32_u *)v11;
    goto L_b12;
L_b34:
    v12 = ((uint64_t)(sub_1450ab140(v4, 0xffffffff, 0)));
    if (v12 == 0) {
        v10 = 0;
    } else {
        v13 = (void *)(v12 + 32);
        v10 = 0;
        v5 = *(uint32_u *)v13;
    }
L_b12:
    if (v5 != 0) {
        v14 = (int32_t)sub_140d15860(((struct class_146396d00 *)(((char *)((void *)v2)) + 400)), v5);
        v15 = sub_14149e500(v2, v5, 0);
    } else {
        if (this->f0x25_8 != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (this->f0x26_8 != 0) {
            return 0;
        }
        v14 = 0;
        v15 = 0;
    }
    if (this->f0x24_8 == 1) {
        return ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v14 >= v15);
    }
    if (v10 == 0) {
        v16 = sub_1450aa9b0(v4);
        v17 = this->f0x22_16;
        if (((uint8_t)v16 & (v17 == 0)) != 0) {
            return 0;
        }
        v18 = v17;
    } else {
        v16 = 0;
        v18 = this->f0x22_16;
    }
    if ((uint8_t)v16 != 0 || v14 >= (int16_t)this->f0x20_16) {
        if ((int16_t)v18 < 0) {
            return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v14 <= v18);
    }
    return 0;
}
