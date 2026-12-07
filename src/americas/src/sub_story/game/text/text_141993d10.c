#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141993d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

uint64_t sub_141993d10(struct s_141993d10_0 *a1, struct s_141993d10_1 *a2)
{
    void *v1, *v5, *v10, *v14;
    struct s_141993d10_32 *v2;
    struct s_141993d10_33 *v3;
    uint32_t v4, v9;
    struct s_141993d10_34 *v6;
    uint64_t v7, v8, v11, v12, v13, v15, v16;
    uint8_t local_38;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (struct s_141993d10_32 *)a1->f0x8_64;
    v3 = (struct s_141993d10_33 *)sub_144d9dab0(v1);
    if (v2 == NULL || a2->f0xec_32 == 6) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141993d10_33 *)sub_14001cef0(a2);
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (void *)a1 - 16;
    v6 = (struct s_141993d10_34 *)v3->f0x10_64;
    v7 = (uint64_t)v4 * 216;
    do {
        v3 = (struct s_141993d10_33 *)sub_145416470(v2->f0x10_64, v6);
        if (v3 == NULL) goto continue_b12;
        v8 = v6->f0x88_64;
        v9 = v6->f0x34_32;
        if (v9 == 0x518e5c1c || v9 == 0x3fefc037 || v9 == 0x8c646009) {
            if (v6->f0x20_64 == 0) {
                v10 = *(ptr_u *)((void *)v3 + 56);
                v11 = *(uint32_u *)(v10 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v10 + 8);
                local_38 = 1;
                v12 = 0;
                v3 = (struct s_141993d10_33 *)sub_141993e20(v5, v11, v12, v9, local_38);
                goto continue_b12;
            }
            v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v13 = 0;
        }
        if (v8 != 0) goto continue_b12;
        v14 = *(ptr_u *)((void *)v3 + 56);
        v15 = *(uint32_u *)(v14 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v14 + 8);
        local_38 = v13;
        v16 = (v13 & 0xffffffffffffff00) | 1;
        v3 = (struct s_141993d10_33 *)sub_141993e20(v5, v15, v16, v9, local_38);
    continue_b12:
        v6 = (void *)v6 + 216;
        v7 = v7 - 216;
    } while (v7 != 0);
    return (uint64_t)v3;
}

struct s_140d2ff80_0 *sub_141993e20(struct s_141993e20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140d2ff80_0 *v2;

    v1 = a5;
    v2 = (struct s_140d2ff80_0 *)sub_145265e00(a1->f0x8_64);
    if (v2 == NULL) {
        return v2;
    }
    if (a2 == 0x2874ce7 || a2 == 0x8df44eb3) {
        if (a3 == 0) {
            return sub_140d2ff80(v2, v1, 0, 2);
        }
        sub_140d30540(v2, a4 == 0xbc9403c8, 0, a4 == 0xfebcc69b ? (uint32_t)8 : 2);
        return sub_140424c90(a1);
    }
    return v2;
}
