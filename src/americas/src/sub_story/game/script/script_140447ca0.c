#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140447ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_140447ca0(struct s_140447ca0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_140447ca0_32 *v2;
    struct s_140447ca0_33 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 392);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        v2 = (struct s_140447ca0_32 *)a1->f0x48_64;
        v3 = (struct s_140447ca0_33 *)v2->f0x8_64;
        if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
            sub_1452cda10(a1->f0x40_64);
            sub_140835bc0(v2); return;
        }
    }
    return;
}
