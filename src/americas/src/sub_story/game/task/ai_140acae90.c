#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_140acae90(struct s_140acae90_0 *a1, struct s_140acae90_1 *a2)
{
    struct s_140acae90_32 *v1;
    struct s_1450bc1b0_1 *v2;
    struct s_140acae90_34 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_140acae90_33 *v6;
    struct s_1450bc1b0_1 *v7;
    struct s_140acae90_35 *v8;
    uint8_t v9;

    v1 = (struct s_140acae90_32 *)a2->f0x268_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1450bc1b0(a1, 0);
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = v1->f0x9c_32;
        v5 = sub_1450bd950(v4);
        v6 = (struct s_140acae90_33 *)sub_144da6540(v4);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140acae90_34 *)v6->f0x1080_64;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1450bc1b0_1 *)sub_140acafb0(v5 + 672);
        }
        sub_1450bc1b0(a1, v7);
        v2 = (struct s_1450bc1b0_1 *)sub_144fe8850(v1->f0x9c_32);
    }
    sub_1450bc1b0((void *)a1 + 16, v2);
    sub_1450bc1b0((void *)a1 + 32, sub_140acaf90(a2->f0x350_64));
    a1->f0x30_64 = v3->f0x100_64;
    v8 = (struct s_140acae90_35 *)a2->f0x258_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x1cd_8;
    } else {
        v9 = 0;
    }
    a1->f0x38_8 = (a1->f0x38_8 & 0xfe) | v9;
    return;
}

void *sub_140acaf90(struct s_140acaf90_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        a1 = NULL;
    }
    return (void *)a1;
}

void *sub_140acafb0(struct s_140acafb0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140acafb0_32 *v3;
    void *v6;

    if (__builtin_expect(!!(sub_145491cc0(a1->f0x90_32, a1->f0x94_8) != 0), 0)) {
        v1 = *(uint32_u *)sub_145491cc0(a1->f0x90_32, a1->f0x94_8);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
        v6 = NULL;
    } else {
        v6 = (void *)a1->f0x28_64;
    }
    return v6;
}
