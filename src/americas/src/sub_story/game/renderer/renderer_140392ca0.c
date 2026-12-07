#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/physics/physics_144e7d6d0.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/audio/audio_145268290.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abf80.h"

uint64_t sub_140392ca0(struct class_1461d96f0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_14513f360(a1);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf27)(a1)   == 0) {
        sub_1402629a0(a1, 0xffffffff);
    } else {
        a1->vt->vf15(a1);
        a1->f0x3bc_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf25)(a1);
        a1->f0x3c0_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf26)(a1);
        sub_1455abf80(a1);
        sub_142432340(a1);
        sub_144e7d6d0(a1, a1->f0x1c0_64);
        v1 = a1->f0x38c_32;
        if (v1 - 1 > 3) {
            if (v1 == 5) {
                sub_1402629a0(a1, 0xffffffff);
            } else if (v1 != 0) {
                sub_142432610(a1, 4, 0xffffffff, 0);
            } else {
                sub_1402629a0(a1, 0xffffffff);
            }
        } else {
            sub_145268290(a1);
        }
    }
    v2 = a1->vt->vf4(a1);
    a1->f0x3de_8 = v2;
    return v2;
}
