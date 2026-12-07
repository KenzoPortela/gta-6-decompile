#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_142f38c30(uint32_t a1)
{
    struct s_142f38c30_33 *v1;
    uint8_t v2;
    struct s_142f38c30_34 *v3;

    if ((*(uint8_t *)(sub_144e59150(a1) + 61) & 4) == 0) {
        return 0;
    }
    v1 = (struct s_142f38c30_33 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0xfa_8;
    if (v2 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_142f38c30_34 *)v1->f0x20_64;
    if (v3 == NULL || (v3->f0x413_8 & 8) == 0) {
        return 0;
    }
    v1 = (struct s_142f38c30_33 *)sub_1438569c0(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 0;
    }
    return 1;
}
