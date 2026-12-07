#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433cd910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_1433cd910(struct s_1433cd910_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v13;
    struct s_1433cd910_34 *v2;
    struct s_1433cd910_33 *v3;
    struct s_1433cd910_35 *v7;
    void *v11, *v16, *v17;
    uint64_t v12, v15;
    struct s_1433cd910_37 *v14;
    struct s_1433cd910_36 *v18;
    uint8_t local_39;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1433cd910_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14ab7f648;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        return;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (((v11 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v12 = v8 * v7->f0x8_32;
    if (a1->f0x10_32 != 0x512a07bd) {
        v13 = a1->f0x8_32;
        if (v13 == 0) {
            return;
        }
        v14 = (struct s_1433cd910_37 *)sub_1451cada0(v2->f0x9c_32);
        if (v14 == NULL) {
            return;
        }
        v15 = sub_1425638d0(v14->f0x1488_64, v14->f0x1490_16, v13);
        if (v15 == 0) {
            return;
        }
        v16 = (void *)v14 + 5136;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = (void *)(v15 + 8);
        local_39 = 8;
        local_38 = 0;
        v18 = (struct s_1433cd910_36 *)sub_145bb2730(v16, v17, &local_39, &local_38, 2, 0, 0);
        if (v18 == NULL) {
            return;
        }
    } else {
        v18 = (struct s_1433cd910_36 *)sub_1404cdb40(v2, 0x512a07bd);
        if (v18 == NULL || v18->f0x30_8 != 4) {
            return;
        }
        sub_14176b3c0(v18, v2, 2);
    }
    sub_1433ee480(*(uint64_u *)&g_149df7ad8, v11 + v12, a1->f0xc_32, v18, 1);
    return;
}
