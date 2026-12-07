#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d23fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_145d23fd0(struct class_1463b0070 *a1)
{
    struct s_145d23fd0_32 *v1;
    struct s_140072980_0 *v2;
    uint32_t v3;
    struct s_142f7b110_1 *v4;
    struct s_142f7b110_1 *v5;
    struct s_145d23fd0_33 *v6, *v7;
    bool v8;

    if ((uint8_t)sub_141b75b80(a1->f0xaf8_32) == 0) {
        return;
    }
    v1 = (struct s_145d23fd0_32 *)sub_142f88750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xaf8_32;
    if (v3 - 1 <= 1) {
        v4 = (struct s_142f7b110_1 *)sub_140072980(v2, a1->f0xb10_32);
        v5 = (struct s_142f7b110_1 *)sub_1400729e0(v2, a1->f0xb10_32);
        v6 = (struct s_145d23fd0_33 *)a1->f0x10_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = v6->f0x30_8 == 3 ? v6 : NULL;
        }
        v8 = v3 == 1;
        sub_142f7b110(v1, v4, v8, a1->f0xb10_32, 0x3f800000, 0, v7);
        sub_142f7b110(v1, v5, v8, a1->f0xb10_32, 0x3f800000, 0, v7);
    }
    return;
}
