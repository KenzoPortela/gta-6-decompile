#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420579f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_14650b1a0__vf5(uint64_t a1, struct s_1420579f0_1 *a2)
{
    struct s_1420579f0_32 *v1;
    struct s_1420579f0_33 *v2;
    uint64_t v3, v5;
    struct s_14089e730_0 *v4;

    v1 = (struct s_1420579f0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (struct s_1420579f0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = sub_145268800(v1);
    } else {
        v4 = (struct s_14089e730_0 *)v2->f0x10a8_64;
        v5 = sub_145268800(v1);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        if (v4 == NULL) {
            return 2;
        }
        v3 = sub_14089e730(v4, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
    }
    return 2 - (uint8_t)v3;
}
