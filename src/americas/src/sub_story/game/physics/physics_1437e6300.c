#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437e6300.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_140291940.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a40.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_1437e6300(struct s_1437e6300_0 *a1, struct s_1437e6300_1 *a2, struct s_1437e6300_2 *a3)
{
    uint8_t v1, v6, v7;
    void *v2;
    int32_t v3;
    uint16_t v4;
    uint64_t v5;

    if ((a2->f0x98_8 & 4) != 0) {
        return;
    }
    v1 = a2->f0x96_8;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (void *)&g_14a92e7dc;
        break;
    case 1:
        v2 = (void *)&g_14a92e8ac;
        break;
    case 2: case 3:
        v2 = (void *)&g_14ab5d128;
        break;
    case 4:
        v2 = (void *)&g_14ab42e94;
        break;
    case 5:
        a1->f0xe2_8 = 1;
        a3->f0x1c_8 = (a3->f0x1c_8 & 0xf0) | 2;
        goto L_b16;
    case 6:
        v2 = (void *)&g_149251184;
        break;
    default:
        __unreachable();
    }
    v3 = *(uint32_u *)v2;
    if (v3 >= 0) {
        v4 = a1->f0xb8_16;
        if (v1 != 3) {
            sub_140291940(a3, a3->f0x18_32, (uint32_t)v3, v4);
            a3->f0x1c_8 = (a3->f0x1c_8 & 0xf0) | 2;
        } else {
            v5 = sub_1437e6420(a3, a2->f0x88_64, v4);
            v6 = a3->f0x1c_8 & 0xf0;
            if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
                v7 = v6;
            } else {
                v7 = v6 | 2;
            }
            a3->f0x1c_8 = v7;
        }
    }
L_b16:
    a3->f0x1d_8 = a3->f0x1d_8 | 0xf0;
    a3->f0x1e_8 = a3->f0x1e_8 & 0xfe;
    a1->f0xd9_8 = 0;
    return;
}

void sub_1437e63e0(void *a1, struct s_1437e63e0_1 *a2)
{
    *(uint8_t *)(a1 + 226) = 1;
    a2->f0xc_8 = 47;
    *(uint8_t *)(a1 + 217) = 0;
    return;
}

int32_t sub_1437e6400(uint32_t a1)
{
    return a1 != 0 ? (uint32_t)((uint64_t)(a1 != 1) * 5 + 4) : 3;
}

int8_t sub_1437e6420(struct s_1408f6a40_0 *a1, uint64_t a2, uint16_t a3)
{
    uint8_t local_38[16];

    *(uint8_t *)&local_38[8] = 1;
    *(uint128_t *)local_38 = 0;
    sub_1408f6a40(a1, local_38);
    sub_14501e9e0(local_38);
    return sub_140c528f0(a1, a2, a3, 1);
}
