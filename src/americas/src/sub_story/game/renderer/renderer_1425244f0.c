#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425244f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/audio/audio_145cafbd0.h"

void sub_1425244f0(void *a1, struct s_1425244f0_1 *a2, struct s_1425244f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    struct s_1425244f0_32 *v6;
    struct s_1425244f0_33 *v7;
    struct s_1425244f0_34 *v8;
    uint128_t local_48;

    if (a3->f0x0_64 == 0 || a3->f0x8_64 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = a5;
    v3 = sub_140b19220(v1);
    if (*(uint128_u *)v3 == *(uint128_u *)a3) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v4 = sub_1450e1520(v1);
    if (v4 != 0) {
        sub_1405344a0(v4 + 16, a3, (uint8_t)a4);
        sub_145cafbd0(v4 + 88, a3, 0);
        v5 = a2->f0x9c_32;
    } else {
        v5 = v1;
    }
    v6 = (struct s_1425244f0_32 *)sub_1404dd470(v5);
    if (v6 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if (sub_145416470(v6->f0x10_64, a3) == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v7 = (struct s_1425244f0_33 *)v6->f0x10_64;
    v8 = (struct s_1425244f0_34 *)sub_140c59a70(v7->f0x60_32, v7->f0x68_64, a3);
    if (v8 != NULL) {
        if ((uint8_t)sub_142ec0fc0(v8->f0x40_32) == 0) {
            sub_142ec0d10((void *)v6 + 400, a1, v8, v2); return;
        }
        local_48 = *(uint128_u *)a3;
        sub_14114a4c0(v6, a1, &local_48, 1, v2);
        return;
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    return;
}
