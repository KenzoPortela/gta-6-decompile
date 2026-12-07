#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf220.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int8_t sub_1455bf220(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1455bf220_32 *v1;
    uint8_t v2;
    struct s_1455bf220_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6;
    struct s_1455bf220_34 *v7;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 224);
    if (__builtin_expect(!!((((void *)v1 == sub_140004870) | ((void *)v1 == sub_144f6f700)) == 0), 0)) {
        if ((void *)v1 == sub_14503f490) {
        L_b14:
            if ((uint32_t)a3 == 64) {
                return 1;
            }
            a4 = 0;
            return ((uint32_t)a3 == 32) & (uint8_t)a4;
        }
        v1 = (struct s_1455bf220_32 *)((fn_t)v1)(a1);
        a3 = (uint32_t)a3;
        if ((uint8_t)(uint64_t)v1 == 0) {
            if ((uint32_t)a3 == 64) {
                return 1;
            }
            a4 = 0;
            return ((uint32_t)a3 == 32) & (uint8_t)a4;
        }
        a4 = (uint32_t)a4;
    }
    v1 = *(ptr_u *)(a2 + 80);
    if (v1 == NULL) {
        if ((uint32_t)a3 == 64) {
            return 1;
        }
        a4 = 0;
        return ((uint32_t)a3 == 32) & (uint8_t)a4;
    }
    v1 = *(ptr_u *)v1->f0x0_64;
    if (v1 == NULL) {
        if ((uint32_t)a3 == 64) {
            return 1;
        }
        a4 = 0;
        return ((uint32_t)a3 == 32) & (uint8_t)a4;
    }
    if ((uint32_t)a4 > 3) goto L_b14;
    v2 = v1->f0x31_8 & 1;
    if (v2 == 0) {
        v1 = (struct s_1455bf220_32 *)(uint64_t)v2;
        goto L_b14;
    }
    v1 = (struct s_1455bf220_32 *)(uint64_t)(uint32_t)a4;
    v3 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 80);
    if (v3 == NULL) goto L_b14;
    v4 = v3->f0x8_16;
    if (v4 == 0) {
        v1 = (struct s_1455bf220_32 *)(uint64_t)v4;
        goto L_b14;
    }
    v5 = (void *)v3->f0x0_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 == NULL) goto continue_b16;
        a4 = (a4 & 0xffffffffffffff00) | 1;
        if (v7->f0x14_16 != 0 || (v7->f0x35_8 & 1) != 0) {
            v1 = (struct s_1455bf220_32 *)(uint64_t)v4;
            return ((uint32_t)a3 == 32) & (uint8_t)a4;
        }
    continue_b16:
        v6 = v6 + 1;
    } while (v4 != v6);
    v1 = (struct s_1455bf220_32 *)(uint64_t)v4;
    goto L_b14;
}
