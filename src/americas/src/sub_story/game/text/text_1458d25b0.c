#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d25b0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int8_t sub_1458d25b0(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_1458d25b0_33 *v2;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1458d25b0_33 *)sub_144dd7540(v1);
    v3 = a1->f0xd0_32 & 0x1fc0000;
    if (v3 == 0xac0000) {
        v4 = v2->f0x54c_32;
        if ((v4 & 0x10002001) != 0) {
            v5 = 1;
        } else {
            v6 = sub_140d761f0(a1->f0x140_32);
            v5 = (a1->f0xd4_f32 > 8.0f) | ((uint8_t)((v4 & 4) >> 2) & (v6 != 0));
        }
    } else {
        v7 = sub_144e52850(v1);
        if ((uint8_t)v7 != 0 || (a1->f0x1bc_8 & 1) != 0) {
            return 1;
        }
        v8 = v2->f0x4e0_32;
        if ((v8 == 0x6b1829b4 || v8 == 0x853024c8) && v3 != 0xcc0000) {
            return 0;
        }
        v7 = v8;
        v5 = 1;
    }
    return v5;
}
