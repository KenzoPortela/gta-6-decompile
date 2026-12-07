#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void *sub_145478e80(struct s_145478e80_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145478e80_32 *v1;
    struct s_145478e80_0 *v2, *v4, *v5, *v7;
    uint16_t v3;
    uint32_t v6;
    struct s_145478e80_33 *v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_145478e80_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x10_32;
        if ((v3 >> 11) & 1) {
            v4 = (struct s_145478e80_0 *)v1->f0x8e8_64;
        } else {
            v4 = NULL;
        }
        a1 = v4 != NULL ? v4 : a1;
        if (((uint8_t)v3 & 0x20) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_145478e80_0 *)v1->f0x898_64;
        }
    }
    v5 = v2 == NULL ? a1 : v2;
    if (a2 != 0) {
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v6) != 0) {
            v7 = (struct s_145478e80_0 *)sub_144de6230(v6);
            if (v7 != NULL) {
                v5 = ((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1 ? v7 : v5;
            }
        }
    }
    if (((a3 ^ 1) | (v5 != a1)) != 0) {
        return (void *)v5;
    }
    v8 = (struct s_145478e80_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v8 == NULL) {
        return (void *)v5;
    }
    if ((v8->f0xb79_8 & 8) != 0) {
        return sub_1450021b0(v8->f0x688_64);
    }
    return NULL;
}
