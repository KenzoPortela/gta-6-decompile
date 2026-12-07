#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_14032b2c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_1451e8a50(uint64_t a1, uint8_t a2)
{
    void *v1, *v9;
    uint32_t v2, v10, v13, v14;
    struct s_1451e8a50_32 *v3;
    struct s_1451e8a50_33 *v4;
    uint8_t v5;
    struct s_1451e8a50_37 *v6;
    uint16_t v7;
    struct s_1451e8a50_36 *v8;
    uint64_t v11;
    struct s_1451e8a50_35 *v12;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1451e8a50_32 *)sub_144fa1860(v2);
    v4 = (struct s_1451e8a50_33 *)sub_144da10f0(v2);
    if (v3 == NULL || v4 == NULL) {
        return NULL;
    }
    v5 = v3->f0xe40_64;
    if ((v5 & 0x20) != 0) {
        v6 = (struct s_1451e8a50_37 *)sub_144de6230(v2);
        if (v6 != NULL) {
            if (((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1) {
                return (void *)v6;
            }
        }
    } else {
        v7 = v3->f0xe58_64;
        if (((uint8_t)v7 & 8) == 0) {
            if (((a2 ^ 1) | !((v7 >> 8) & 1)) != 0) {
                if ((v5 & 0x10) == 0) {
                    return NULL;
                }
                v8 = (struct s_1451e8a50_36 *)sub_14032b2c0(v1);
                if (v8 == NULL) {
                    return NULL;
                }
                return sub_140b961e0(v8->f0x8c_32);
            }
        }
        v9 = (void *)sub_144f3ea40(v4->f0x660_64, 63);
        if (v9 == NULL) {
            return NULL;
        }
        if (*(uint64_u *)VCALL(v9, 152)(v9)   != 0) {
            v10 = *(uint32_u *)(*(uint64_u *)VCALL(v9, 152)(v9)   + 808);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    return (void *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                }
            }
        }
    }
    return NULL;
}
