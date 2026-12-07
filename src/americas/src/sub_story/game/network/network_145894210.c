#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894210.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b30.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/network/network_145894340.h"

float sub_145894210(struct s_145894210_0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_1420cdfb0_0 *v3;

    v1 = (void *)a1 + 1176;
    if (sub_144da31b0(v1) != 0) {
        if (a1->f0x567_8 == 1) {
            a1->f0x55b_8 = 1;
            a1->f0x567_8 = 0;
        }
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_142402b30(a1);
    }
    v3 = (struct s_1420cdfb0_0 *)a1->f0x4a0_64;
    if (v3 != NULL) {
        sub_1420cdfb0(v3, 0xffffffff);
        a1->f0x4a0_64 = 0;
    }
    if (a1->f0x4a8_64 != 0) {
        sub_1408925f0((void *)a1 + 1192);
    }
    if (a1->f0x4b0_64 != 0) {
        sub_1408925f0((void *)a1 + 1200);
    }
    if (a1->f0x4b8_64 != 0) {
        sub_1408925f0((void *)a1 + 1208);
    }
    a1->f0x55c_8 = 0;
    a1->f0x55e_16 = 0;
    a1->f0x504_32 = 0;
    a1->f0x4c0_64 = 0xffffffffffffffff;
    return sub_145894340(a1);
}
