#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14050caf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void *class_1463fc780::vf67(void *a2)
{
    struct s_14050c730_0 *v1;
    uint32_t v2, v5, v8, v9, v10;
    struct class_1463fba30 *v3;
    struct class_1463fcbc0 *v4;
    void *v6;
    struct s_14050c660_32 *v7;

    v1 = (struct s_14050c730_0 *)this->f0x20_64;
    v2 = this->f0x68_32;
    v3 = (struct class_1463fba30 *)sub_14050c730(v1, v2);
    if (v3 != NULL) {
        return ((struct class_1463fba30 *)(v3))->vf67(a2);
    }
    v4 = (struct class_1463fcbc0 *)sub_14050c960(v1, v2);
    if (v4 != NULL) {
        return ((struct class_1463fcbc0 *)(v4))->vf67(a2);
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint16_u *)a2 = this->f0x168_16;
    }
    v5 = this->f0x138_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v5 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
            v6 = NULL;
        } else {
            v6 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    return v6;
}

void *sub_14050c730(struct s_14050c730_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 113), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void *class_1463fba30::vf67(void *a2)
{
    struct s_14050c810_0 *v1;
    uint32_t v2, v4, v6, v7, v8;
    struct class_1463fbe50 *v3;
    struct s_14050c760_32 *v5;
    void *v9;

    v1 = (struct s_14050c810_0 *)this->f0x20_64;
    v2 = this->f0x68_32;
    v3 = (struct class_1463fbe50 *)sub_14050c810(v1, v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return ((struct class_1463fbe50 *)(v3))->vf67(a2);
    }
    v3 = (struct class_1463fbe50 *)sub_141803050(v1, v2);
    if (v3 != NULL) {
        return ((struct class_1463fbe50 *)(v3))->vf67(a2);
    }
    if (a2 != NULL) {
        *(uint16_u *)a2 = this->f0x258_16;
    }
    v4 = this->f0x228_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
            v9 = NULL;
        } else {
            v9 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    } else {
        v9 = NULL;
    }
    return v9;
}
