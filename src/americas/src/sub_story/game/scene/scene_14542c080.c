#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_140955c10.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/system/system_14165e180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void *sub_14542c080(struct s_14165e180_0 *a1, struct s_14542c080_1 *a2)
{
    void *v1, *v3, *v9, *v10, *v16;
    uint32_t v2, v4, v5, v6, v8, v13;
    struct s_14542c080_32 *v7;
    struct s_14542c080_33 *v11;
    struct s_14542c080_34 *v12;
    uint64_t v14, v15;
    float v17, v18;
    uint8_t v19;

    v1 = (void *)a1 + (uint64_t)(uint32_t)sub_140956a70(a2) * 4112;
    v2 = *(uint32_u *)v1;
    v3 = v1 + 4;
    v4 = *(uint32_u *)v3;
    if (v4 == v2) {
        sub_14165e180(a1);
        v5 = *(uint32_u *)v3;
        v6 = *(uint32_u *)v1;
    } else {
        v5 = v4;
        v6 = v2;
    }
    if (v5 == v6) {
        return NULL;
    }
    v7 = (struct s_14542c080_32 *)VCALL(a2, 1)(a2);
    if (v7 == NULL) {
        return NULL;
    }
    a2->f0x70_32 = *(uint32_u *)&g_14abbef44;
    v8 = *(uint32_u *)v3;
    v9 = v1 + ((uint64_t)v8 << 7);
    v10 = v9 + 16;
    *(uint32_u *)v3 = v8 + 1;
    *(uint64_u *)(v9 + 24) = 0;
    *(uint32_u *)(v9 + 64) = 0;
    sub_14542c280(v10, a2);
    v11 = (struct s_14542c080_33 *)sub_144f97130(4808);
    if (v11 != NULL) {
        v12 = *(ptr_u *)&g_14abb6918;
        v11->f0x0_32 = 600;
        v13 = v12->f0xc_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 3;
            v15 = 0;
            do {
                v16 = (void *)v11 + v15;
                *(uint32_u *)(v16 + 8) = 0x1ffff;
                *(uint8_t *)(v16 + 12) = 0;
                v15 = v15 + 8;
            } while (v14 != v15);
        }
        v11->f0x4_32 = v13;
    }
    *(ptr_u *)(v9 + 80) = v11;
    *(ptr_u *)(v9 + 88) = v7;
    *(uint64_u *)(v9 + 96) = VCALL(v7, 57)(v7);
    *(uint64_u *)(v9 + 104) = VCALL(v7, 131)(v7);
    *(uint32_u *)(v9 + 116) = v7->f0x10_32;
    v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 124))(v7));
    *(float_u *)(v9 + 120) = v17 * v17;
    v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 118))(v7));
    *(float_u *)(v9 + 124) = v18 * v18;
    *(uint32_u *)(v9 + 128) = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 126))(v7);
    *(uint8_t *)(v9 + 132) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 132))(v7, 0);
    *(uint8_t *)(v9 + 133) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 133))(v7, 0);
    *(uint8_t *)(v9 + 134) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7);
    *(uint8_t *)(v9 + 135) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 130))(v7);
    *(uint8_t *)(v9 + 136) = (v7->f0x20_8 >> 2) & 1;
    *(uint8_t *)(v9 + 137) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 78))(v7);
    *(uint8_t *)(v9 + 138) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 79))(v7);
    *(uint8_t *)(v9 + 139) = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 80))(v7);
    *(uint8_t *)(v9 + 140) = (v7->f0x28_8 >> 2) & 1;
    if ((v7->f0x28_8 & 2) == 0) {
        v19 = 0;
    } else {
        v19 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 156))(v7);
    }
    *(uint8_t *)(v9 + 141) = v19;
    *(uint8_t *)(v9 + 142) = 0;
    return v10;
}
