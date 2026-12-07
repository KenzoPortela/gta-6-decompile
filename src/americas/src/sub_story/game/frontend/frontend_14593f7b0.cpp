#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14593f7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/network/network_14593f940.h"

uint64_t class_14652eac0::vf15(struct s_14593f7b0_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    struct s_14593f940_0 *v1;
    struct s_14593f7b0_32 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14593f940_0 *)((struct class_14652e780 *)((struct class_14652e780 *)this))->vf15(((struct s_14593f860_1 *)(a2)), a3, a4);
    if (a2 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14593f7b0_32 *)a2->f0x6140_64;
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14593f940_0 *)VCALL(v2, 40)(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = sub_14593f940(v1, 1, 0);
    v1 = (struct s_14593f940_0 *)sub_141460980(a3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    } else {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return (uint64_t)v1;
        }
        if ((v2->f0xb242_8 & 0x20) == 0) {
            if ((v2->f0xb274_8 & 4) != 0) {
                v4 = 103;
                return sub_14195f600(*(uint32_u *)(((char *)((void *)v1)) + 20), v4, 0);
            }
        }
    }
    if ((v2->f0xb274_8 & 2) != 0) {
        v4 = 104;
        return sub_14195f600(*(uint32_u *)(((char *)((void *)v1)) + 20), v4, 0);
    }
    return (uint64_t)v1;
}

uint64_t class_14652e780::vf15(struct s_14593f860_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    struct s_14593f860_32 *v1;

    ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf15(((struct s_143b91190_1 *)(a2)), a3, a4);
    if (a2 != NULL) {
        v1 = (struct s_14593f860_32 *)a2->f0x6120_64;
        if (v1 != NULL && (v1->f0x60_8 & 4) != 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_14593f860_32 *)this->vt->vf21(this);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14593f860_32 *)sub_14168ba10(this->f0xd0_32);
    if ((*(uint8_t *)v1 & 1) == 0) {
        return (uint64_t)v1;
    }
    return this->vt->vf25(this, a2);
}

void class_14652e5e0::vf15(struct s_143b91190_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    this->f0xe4_8 = this->f0xe4_8 | 2;
    if (__builtin_expect(!!(((a3 != NULL) & (a2 != NULL) & a4) == 1), 0)) {
        if (this->vt->vf22(this)   != 0) {
            this->sub_143b91190(a2, a3, 0x665ae5d); return;
        }
    }
    return;
}
