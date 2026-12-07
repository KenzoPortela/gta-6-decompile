#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/animation/animation_142cc7310.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_1454f3a40(uint32_t a1)
{
    struct s_1454f3a40_32 *v1;
    struct s_1454f3a40_33 *v2;
    uint64_t v3, v4, v6, v8, v10, v18, v19;
    struct s_1454f3a40_38 *v5;
    struct s_1454f3a40_37 *v7;
    struct s_1454f3a40_34 *v9;
    struct s_1454f3a40_35 *v11;
    uint32_t v12, v16;
    void *v13, *v14, *v17;
    struct s_1454f3a40_36 *v15;

    v1 = (struct s_1454f3a40_32 *)sub_144fa1860(a1);
    v2 = (struct s_1454f3a40_33 *)sub_144da10f0(a1);
    if (v1 == NULL || v2 == NULL) {
        return NULL;
    }
    v3 = v1->f0xe40_64;
    if (((uint8_t)v3 & 8) != 0) {
        v4 = sub_144f3ea40(v2->f0x668_64, 438);
        if (v4 != 0) {
            return (void *)(v4 + 768);
        }
    } else if ((v3 >> 42) & 1) {
        v5 = (struct s_1454f3a40_38 *)sub_144f3ea40(v2->f0x668_64, 61);
        if (v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            return (void *)v5 + 2112;
        }
    } else if (((uint8_t)v3 & 4) != 0) {
        v6 = sub_144f3ea40(v2->f0x668_64, 437);
        if (v6 != 0) {
            return (void *)(v6 + 1296);
        }
    } else if ((uint8_t)sub_140b2f3a0(a1) != 0) {
        v7 = (struct s_1454f3a40_37 *)sub_144dd7540(a1);
        if (v7 != NULL) {
            v8 = v7->f0x7b8_64;
            if (v8 != 0) {
                return (void *)v8;
            }
        }
    }
    v9 = (struct s_1454f3a40_34 *)sub_144d9f7c0(a1);
    if (v9 == NULL) {
        v10 = 0;
        return (void *)(v10 == 0 ? v10 : v10 + 32);
    }
    v11 = (struct s_1454f3a40_35 *)v9->f0x6e70_64;
    if (v11 == NULL) {
        v10 = 0;
        return (void *)(v10 == 0 ? v10 : v10 + 32);
    }
    v12 = v11->f0x14_32;
    if (v12 == 0) {
        v10 = 0;
        return (void *)(v10 == 0 ? v10 : v10 + 32);
    }
    v13 = (void *)v11->f0x18_64;
    v14 = v13 + ((uint64_t)v12 << 3);
    do {
        v15 = *(ptr_u *)v13;
        do {
            v16 = v15->f0xc_32;
            if (v16 == 0) goto continue_b16;
            v17 = (void *)v15->f0x10_64;
            v18 = (uint64_t)v16 << 3;
            v19 = 0;
            do {
                v10 = *(uint64_u *)(v17 + v19);
                if (v10 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0xadc84bc3)   != 0) {
                        return (void *)(v10 == 0 ? v10 : v10 + 32);
                    }
                }
                v19 = v19 + 8;
            } while (v18 != v19);
        continue_b16:
            v15 = (struct s_1454f3a40_36 *)v15->f0x28_64;
        } while (v15 != NULL);
        v13 = v13 + 8;
    } while (v13 != v14);
    v10 = 0;
    return (void *)(v10 == 0 ? v10 : v10 + 32);
}
