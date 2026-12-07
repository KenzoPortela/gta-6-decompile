#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

void sub_141163fa0(struct s_141163fa0_0 *a1, uint16_t a2, struct s_141163fa0_2 *a3)
{
    struct s_141163fa0_35 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v7;
    struct s_141163fa0_34 *v6;
    void *v8;
    struct s_141163fa0_32 *v9;
    struct s_141163fa0_33 *v10;

    if (__builtin_expect(!!(a2 != 4), 0)) {
        if (__builtin_expect(!!(a2 != 128), 0)) {
            if (a2 == 512) {
                v1 = (struct s_141163fa0_35 *)sub_144e23bb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v1 != NULL) {
                    if ((v1->f0x10_8 & 1) != 0) {
                        sub_1411640b0(a1, sub_144f91750(a3->f0x10_32)); return;
                    }
                }
            }
        } else {
            a1->f0xe41_8 = a1->f0xe41_8 & 0x7f;
            v2 = sub_144f91750(a3->f0x10_32);
            if (v2 == 0) {
                return;
            }
            v3 = *(uint32_u *)(v2 + 72);
            if (v3 == 0) {
                return;
            }
            v4 = 0;
            for (;;) {
                v5 = *(uint32_u *)(v2 + (v4 << 2) + 40);
                if ((v5 & 0x3f8000) == 0x70000) break;
                v4 = v4 + 1;
                if (__builtin_expect(!!(v3 == v4), 1)) {
                    return;
                }
            }
            v6 = *(ptr_u *)&g_14ab7f700;
            v7 = v5 & 0x7fff;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) == 0) {
                v8 = (void *)v6->f0x0_64;
                if (v8 != NULL) {
                    sub_1411641e0(a1, *(uint32_u *)(v8 + v7 * v6->f0x8_32)); return;
                }
            }
        }
        return;
    }
    v9 = *(ptr_u *)&g_14ab83d78;
    v10 = (struct s_141163fa0_33 *)sub_144f1ba00(v9->f0xc_32, v9->f0x10_64, a3->f0x0_16);
    if (v10 != NULL && ((uint32_t)v10->f0x38_16 & 0x75c) != 0) {
        a1->f0xe41_8 = a1->f0xe41_8 | 0x80;
    }
    sub_1411640b0(a1, sub_144f91750(a3->f0x10_32)); return;
}

void sub_1411640b0(struct s_1411640b0_0 *a1, struct s_1411640b0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    struct s_1411640b0_34 *v4;
    void *v6;
    struct s_1411640b0_32 *v8;
    struct s_1411640b0_33 *v9;
    struct s_1411640b0_35 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x48_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a2 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x70000) goto continue_1411640e4;
            v4 = *(ptr_u *)&g_14ab7f700;
            v5 = v3 & 0x7fff;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) break;
            v6 = (void *)v4->f0x0_64;
            if (v6 == NULL) break;
            sub_1411641b0(a1, *(uint32_u *)(v6 + v5 * v4->f0x8_32));
            break;
        continue_1411640e4:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if ((a2->f0x5e_8 & 0x20) != 0) {
        v7 = 0x2000000000000000;
        a1->f0xe48_64 = (a1->f0xe48_64 & 0xdfffffffffffffff) | v7;
        return;
    }
    v8 = (struct s_1411640b0_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v8 != NULL) {
        v9 = (struct s_1411640b0_33 *)sub_14023ca10(v8->f0x650_64);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = (struct s_1411640b0_35 *)v9->f0x7f8_64;
            if (v10 != NULL) {
                v7 = v10->f0x5_8 == 0 ? (uint64_t)0 : 0x2000000000000000;
                a1->f0xe48_64 = (a1->f0xe48_64 & 0xdfffffffffffffff) | v7;
                return;
            }
        }
    }
    v7 = 0;
    a1->f0xe48_64 = (a1->f0xe48_64 & 0xdfffffffffffffff) | v7;
    return;
}
