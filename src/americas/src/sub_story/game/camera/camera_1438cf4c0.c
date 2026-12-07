#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

int32_t sub_1438cf4c0(struct s_1438cf4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    struct s_1438cf4c0_32 *v1;
    uint32_t v2, v3;
    struct s_1438cf4c0_33 *v4;
    struct s_1438cf4c0_35 *v5;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1438cf4c0_32 *)a1->f0x20_64;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 1) {
        return v2;
    }
    if (v3 == 5) {
        v4 = (struct s_1438cf4c0_33 *)a1->f0x10_64;
        if ((uint8_t)sub_14089e730(*(uint64_u *)(sub_144da6540(v4->f0x9c_32) + 4264), 1, (a3 & 0xffffffffffffff00) | 1, 1, 0, 1) != 0) {
            v5 = (struct s_1438cf4c0_35 *)sub_144ef65c0(v4->f0x20_64, v4->f0x9c_32, 0, 0, 1);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v2 = (*(uint8_t *)(v5->f0x10_64 + 864) & 2) >> 1;
            }
        }
    } else if (v3 != 18 || (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 114)) {
        v2 = 0;
    }
    return v2;
}
