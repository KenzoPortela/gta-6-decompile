#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143796cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140be9720.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int32_t class_14650c760__vf5(uint64_t a1, struct s_143796cc0_1 *a2)
{
    uint8_t v1, v2, v3;
    struct s_140a22d30_0 *v4;
    uint64_t v5, v7, v9, v11, v12;
    uint32_t v6, v8;
    struct s_1418a65d0_0 *v10;

    v1 = *(uint8_t *)&g_14a4a010e;
    if (v1 != 1) {
        v2 = v1 ^ 1;
    } else {
        v3 = a2->f0x8_8;
        v4 = *(ptr_u *)a2->f0x0_64;
        v5 = sub_1411a1870(v4, v3);
        if (v5 == 0) {
            return (v5 & 0xffffffffffffff00) | 2;
        }
        v6 = *(uint32_u *)(sub_140a22d30(v4, v3) + 156);
        v7 = sub_144f47580(v6, v3, 0);
        if ((uint8_t)v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 2;
        }
        v8 = *(uint32_u *)(sub_140a22d30(v4, v3) + 156);
        v9 = sub_144e52860(v8);
        if ((uint8_t)v9 == 0) {
            a1 = (uint32_t)v9;
            v2 = 1;
        } else {
            v10 = (struct s_1418a65d0_0 *)sub_1450718b0(sub_140a22d30(v4, v3), 1);
            if (v10 == NULL) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 2;
            }
            v11 = sub_1418a65d0(v10);
            v12 = sub_143796d90(v10);
            a1 = __clobbered_rcx;
            v2 = (uint8_t)v12 | (uint8_t)v11;
        }
    }
    return (a1 & 0xffffffffffffff00) | (uint8_t)(2 - v2);
}

struct class_14659e650 *class_14650c760__vf9(void)
{
    return *(ptr_u *)&g_146bbf360;
}

uint64_t sub_143796d90(struct s_143796d90_0 *a1)
{
    uint32_t v1;
    uint64_t local_18;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2f3c_16, a1->f0x2f3e_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v1);
}
