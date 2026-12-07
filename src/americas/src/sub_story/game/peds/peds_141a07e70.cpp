#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_141a080b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t class_14652df90::vf8(struct s_14003d350_38 *a2)
{
    uint8_t v1, v4;
    struct s_141a07e70_32 *v2;
    uint64_t v3, v6, v7;
    uint32_t v5;
    void *v8;

    v1 = 1;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return v1;
    }
    v2 = (struct s_141a07e70_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a2);
    if (v2 == NULL) {
        v3 = this->vt->vf7(this, a2);
        return (uint8_t)v3 ^ 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_141a08000(((void *)(this->f0x6140_64)), v2) == 0), 1)) {
        v3 = this->vt->vf7(this, a2);
        return (uint8_t)v3 ^ 1;
    }
    if ((int8_t)v2->f0x188_8 > -1) {
        return 0;
    }
    v4 = this->f0x6165_8;
    if (v2->f0xd8_32 < v4) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141a080b0(this, a2) != 0), 0)) {
        if (v2->f0x1b8_32 >= v4) {
            v3 = this->vt->vf7(this, a2);
            return (uint8_t)v3 ^ 1;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1416e9df0(((struct s_14113da50_34 *)(this->f0x6120_64))) != 0), 0)) {
            if (v4 == 0) {
                v3 = this->vt->vf7(this, a2);
                return (uint8_t)v3 ^ 1;
            }
            v5 = this->f0x74_32;
            v6 = (uint64_t)v4 * 352;
            v7 = 0;
            do {
                v8 = ((char *)((void *)this)) + v7;
                if (*(int32_u *)(((char *)(v8)) + 8924) >= 1 && *(uint32_u *)(((char *)(v8)) + 8912) >= v5) {
                    return 0;
                }
                v7 = v7 + 352;
            } while (v6 != v7);
            v3 = this->vt->vf7(this, a2);
            return (uint8_t)v3 ^ 1;
        }
        if ((uint8_t)sub_1405514e0(this->f0x1f10_16) == 0) {
            v3 = this->vt->vf7(this, a2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

void *sub_141a07f60(struct s_141a07f60_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    struct s_141a07f60_32 *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b58)));
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
        return v2;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((char *)((void *)a1)) + 128;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + 96);
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v3->f0x30_32) != 0) goto continue_b6;
        if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            if (v6 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
                return v2;
            }
        }
    continue_b6:
        v2 = ((char *)(v2)) + 464;
        v4 = v4 - 1;
    } while (v4 != 0);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
    return v2;
}

int32_t sub_141a08000(void *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141a08000_32 *v2;

    if (__builtin_expect(!!((~*(uint8_t *)(((char *)(a2)) + 392) & 0x30) != 0), 1)) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 != NULL) {
            v2 = (struct s_141a08000_32 *)VCALL(a1, 40)(a1);
            if (v2 != NULL && (*(uint8_t *)(((char *)(a2)) + 368) & 1) == 0) {
                v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((v2->f0x15b0_8 & 6) != 0);
            }
        }
    }
    return v1;
}
