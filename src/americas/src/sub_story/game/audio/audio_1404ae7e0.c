#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404ae7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"

int8_t sub_1404ae7e0(struct s_1404ae7e0_0 *a1, struct s_144f20110_0 *a2)
{
    uint64_t rax;
    bool v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;
    struct s_1404ae7e0_32 *v5;

    v1 = ((uint8_t)a1->f0xc0_32 & 1) == 0;
    if (v1) {
        v2 = a1->f0x7b8_64;
        if ((v2 >> 47) & 1) {
            return 0;
        }
    } else {
        v3 = a1->f0xd0_32 & 0x1fc0000;
        if (v3 == 0x340000) {
            return 0;
        }
        rax = v3;
        v2 = a1->f0x7b8_64;
    }
    v4 = 1;
    if ((v2 >> 50) & 1 || a1->f0x480_8 != 1) {
        return v4;
    }
    if (v1 || a1->f0x10_64 == 0) {
        v5 = (struct s_1404ae7e0_32 *)sub_144f1ffe0(a2, a1->f0x498_32);
    } else {
        v5 = (struct s_1404ae7e0_32 *)sub_14525f2c0(a1, a2);
    }
    return (int32_t)v5->f0xfc_32 > -1;
}
