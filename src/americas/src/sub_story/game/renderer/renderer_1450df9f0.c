#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

uint64_t class_14646f810__vf4(uint64_t a1, struct s_1450df9f0_1 *a2)
{
    struct s_1450df9f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1450df9f0_33 *v4;

    v1 = (struct s_1450df9f0_32 *)a2->f0x20_64;
    v2 = v1->f0x99_8 & 7;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (v2 != 4) {
        return v3;
    }
    v4 = (struct s_1450df9f0_33 *)sub_1450dfa40(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_1450dfa60(v4->f0x14_32, v4->f0x18_64);
    }
    return class_146208480__vf4((struct class_146208480 *)__noarg, a2);
}

void *sub_1450dfa40(uint32_t a1)
{
    struct s_1450dfa40_32 *v1;
    void *v2;

    v1 = (struct s_1450dfa40_32 *)sub_144eaa5c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1fe8_64;
    }
    return v2;
}

void sub_1450dfa60(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v8;
    void *v3, *v9;
    uint32_t v4, v5, v6, v7;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 112;
    v2 = 0;
    do {
        v3 = a2 + v2;
        v4 = *(uint32_u *)(v3 + 104);
        if ((~v4 & 0x3fffff) != 0) {
            v5 = *(uint32_u *)(sub_144e929d0(v4) + 92);
            sub_144d9ed40(v5);
        }
        v6 = *(uint32_u *)v3;
        v7 = v6 & 0x3fffff;
        if (*(uint8_t *)(v3 + 23) != 1) {
            if (v7 != 0x3fffff) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v6);
            }
            v8 = *(uint32_u *)(v3 + 4);
            v9 = (void *)&g_14a92e7d8;
        } else {
            if (v7 != 0x3fffff) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e8a8, v6);
            }
            v8 = *(uint32_u *)(v3 + 4);
            v9 = (void *)&g_14a92e8a8;
        }
        if ((~(uint32_t)v8 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)v9, v8);
        }
        v2 = v2 + 112;
    } while (v1 != v2);
    return;
}
