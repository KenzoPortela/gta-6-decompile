#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_14652e780::vf14(struct s_14168b940_1 *a2)
{
    struct s_14168b940_32 *v1;

    ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf14();
    if (a2 != NULL) {
        v1 = (struct s_14168b940_32 *)a2->f0x6120_64;
        if (v1 != NULL && (v1->f0x60_8 & 4) != 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_14168b940_32 *)this->vt->vf21(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14168b940_32 *)sub_14168ba10(this->f0xd0_32);
    if (__builtin_expect(!!((*(uint8_t *)v1 & 1) == 0), 0)) {
        return this->vt->vf25(this, a2);
    }
    return (uint64_t)v1;
}

int8_t class_14652e5e0::vf21()
{
    uint8_t v1;

    v1 = (*(uint8_t *)sub_14168ba10(this->f0xd0_32) & 8) >> 3;
    return v1;
}

uint64_t class_14652e5e0::vf14()
{
    uint64_t v1;

    v1 = this->vt->vf20(this);
    if ((uint8_t)v1 != 0) {
        v1 = ((uint64_t)(sub_14168ba10(this->f0xd0_32)));
        if ((*(uint8_t *)v1 & 1) != 0) {
            return v1;
        }
    }
    this->f0xe4_8 = this->f0xe4_8 | 2;
    return v1;
}

void *sub_14168ba10(uint32_t a1)
{
    struct s_14168ba10_32 *v1;
    uint16_t v2;
    void *v3, *v4;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_149298170));
    v3 = (void *)v1->f0x10_64;
    v2 = v1->f0x18_16;
    if (a1 != 0) {
        v4 = (void *)sub_14168ba60(v3, v2, a1);
        if (v4 != NULL) {
            return v4;
        }
    }
    return sub_14168ba60(v3, v2, 0x3d6addac);
}

void *sub_14168ba60(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v5;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = ((char *)(v3)) + v2 * 88;
        if (*(uint32_u *)v5 < a3) {
            v2 = ~v2 + v4;
            v3 = ((char *)(v5)) + 88;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 88 && *(uint32_u *)v3 == a3), 0)) {
        return ((char *)(v3)) + 8;
    }
    return NULL;
}

int32_t class_14652eac0::vf21()
{
    struct s_14168bab0_32 *v1;
    struct s_14168bab0_33 *v2;

    v1 = (struct s_14168bab0_32 *)this->f0xf8_64;
    if (v1 == NULL) {
        return ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf21();
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) >= 3) {
        v2 = (struct s_14168bab0_33 *)sub_144eb34d0(v1->f0x9c_32);
        if (v2 == NULL || (v2->f0x10_8 & 2) == 0) {
            return ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf21();
        }
    }
    return 0;
}
