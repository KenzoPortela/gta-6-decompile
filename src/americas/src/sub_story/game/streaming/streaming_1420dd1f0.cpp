#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420dd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int8_t class_146620590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd1f0_32 *v1;
    struct s_1420dd1f0_37 *v2;
    uint32_t v3, v9, v11, v12, v15;
    uint64_t v4;
    int32_t v5, v14, v16;
    struct s_1420dd1f0_34 *v6;
    struct s_1420dd1f0_38 *v7;
    struct s_1420dd1f0_35 *v8;
    struct s_1420dd1f0_36 *v10;
    void *v13;
    float v17;
    int16_t v18, v19;

    v1 = (struct s_1420dd1f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_1420dd1f0_37 *)sub_144eaa5a0(v1->f0x9c_32);
        if (v2 != NULL) goto L_b14;
    }
    v3 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, this->f0x14_32))) + 156);
    v4 = ((uint64_t)(sub_1450e1520(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = this->f0x18_32;
    if (v5 < 0) {
        v6 = (struct s_1420dd1f0_34 *)&g_14ab6c948;
    } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v5 & 0x3f)) & 1) == 0) {
        v6 = (struct s_1420dd1f0_34 *)&g_14ab6c948;
    } else {
        v6 = (struct s_1420dd1f0_34 *)(v4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v5 << 2)) * 40 + 136);
    }
    if (this->f0x22_8 == 1) {
        v7 = (struct s_1420dd1f0_38 *)v6->f0x8_64;
        if (v7 == NULL) {
            return 0;
        }
        v2 = (struct s_1420dd1f0_37 *)sub_14553bf20(v7->f0x18_32);
    } else {
        v8 = (struct s_1420dd1f0_35 *)v6->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x18_32;
        if (v9 == 0x1ffff) {
            return 0;
        }
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            return 0;
        }
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            return 0;
        }
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) {
            return 0;
        }
        v2 = (struct s_1420dd1f0_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
    }
    if (v2 == NULL) {
        return 0;
    }
L_b14:
    if ((v2->f0x11cb_8 & 2) == 0) {
        v14 = 0;
    } else {
        v15 = v2->f0x338_32;
        v14 = *(uint32_u *)((v15 < v2->f0x330_16 ? (uint64_t)v15 * 20 + v2->f0x328_64 : 0) + 12);
    }
    v16 = v2->f0x11a0_32;
    if (this->f0x20_8 == 1) {
        return v14 >= v16;
    }
    if (this->f0x21_8 == 1) {
        if (v16 == 0) {
            v17 = 100.0f;
        } else {
            v17 = (float)v14 * 100.0f / (float)v16;
        }
        if (!(v17 >= (float)(int32_t)(int16_t)this->f0x1c_16)) {
            return 0;
        }
        v18 = this->f0x1e_16;
        if (v18 >= 0) {
            return (float)(int32_t)v18 >= v17;
        }
    } else {
        if (v14 < (int16_t)this->f0x1c_16) {
            return 0;
        }
        v19 = this->f0x1e_16;
        if (v19 >= 0) {
            return v14 <= v19;
        }
    }
    return 1;
}
