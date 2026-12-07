#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d84140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_140d84140(uint32_t a1, uint64_t a2)
{
    void *v1;
    struct s_140d84140_32 *v2;
    struct s_140d84140_33 *v3;
    uint64_t v4;
    uint8_t v5, v8;
    uint32_t v6;
    struct s_140d84140_34 *v7;

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d84140_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
        return 0;
    }
    v3 = (struct s_140d84140_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x4_32;
        v4 = v6 == 1;
        v5 = (uint8_t)a2 & (v6 == 4);
    }
    v7 = (struct s_140d84140_34 *)v2->f0x10_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x4_32 == 9;
    }
    return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v5) & v8);
}
