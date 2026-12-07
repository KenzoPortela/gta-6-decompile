#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3b40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_1457f3b40(struct class_1463c9130 *a1)
{
    uint64_t v1;
    struct s_1457f3b40_35 *v2;
    struct s_1457f3b40_33 *v3;

    v1 = a1->f0x4f8_64;
    if ((v1 >> 53) & 1) {
        return;
    }
    if (!((v1 >> 13) & 1) && a1->f0x452_16 != 0) {
        v2 = (struct s_1457f3b40_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x450_32);
        if (v2 != NULL) {
            v2->f0x34_64 = 0x3dcccccd3f800000;
            v2->f0x44_8 = 1;
        }
    }
    if (a1->f0x44a_16 != 0) {
        if (((uint32_t)v1 & 0x1000) == 0) {
            v3 = (struct s_1457f3b40_33 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x448_32);
            if (v3 != NULL) {
                v3->f0x34_64 = 0x3dcccccd3f800000;
                v3->f0x44_8 = 1;
            }
        }
    }
    a1->f0x4f8_64 = v1 | 0x20000000000000;
    return;
}
