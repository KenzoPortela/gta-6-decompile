#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd8680.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void sub_141fd8680(struct s_141fd8680_0 *a1)
{
    uint32_t v1, v7;
    struct s_141fd8680_32 *v2;
    struct s_141fd8680_33 *v3, *v5;
    uint8_t v4, v6;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141fd8680_32 *)sub_144dd7540(v1);
    v3 = (struct s_141fd8680_33 *)sub_144e58980(v1);
    if (v2 != NULL) {
        v4 = (v2->f0xb09_8 & 0xf) != 0;
    } else {
        v4 = 0;
    }
    if (v4 == 0 && v3 == NULL) {
        return;
    }
    if (((v4 ^ 1) | (v3 != NULL)) != 0) {
        v5 = v3;
    } else {
        v5 = (struct s_141fd8680_33 *)v2->f0x8a8_64;
    }
    v6 = 1;
    if (v5 != NULL && v5->f0x30_8 == 2) {
        v6 = v5->f0xfa_8 == 0;
    }
    if (v2 != NULL && v6 != 0) {
        v7 = v2->f0x10_32;
        if (((uint8_t)v7 & 0x20) != 0 || ((v7 & 0x100800) | (v2->f0xb08_32 & 0xf00)) != 0) {
            sub_142d8a230(a1, v3); return;
        }
    }
    return;
}
