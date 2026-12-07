#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_141091720(struct s_141091720_0 *a1, int32_t a2, uint32_t a3, struct s_141091720_3 *a4)
{
    struct s_141091720_32 *v1;
    int32_t v2, v6, v8;
    uint32_t v3, v10;
    uint64_t v4, v5, v7;
    struct s_141091720_33 *v9;
    uint8_t local_c8[32];
    uint8_t local_a8[60];
    uint8_t local_68[60];

    if (a1 == NULL) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    *(uint32_u *)&local_68[56] = 0;
    *(uint32_u *)&local_a8[56] = 0;
    v1 = (struct s_141091720_32 *)sub_14518cf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141091800((void *)v1 + 24, a3, local_68, local_a8);
    if (*(int32_u *)&local_68[56] <= a2) {
        return;
    }
    v2 = v1->f0xc4_32;
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)(local_c8 + ((uint64_t)(uint32_t)a2 << 3) + 96);
        v5 = 0;
        do {
            if (*(uint64_u *)((void *)v1 + (v5 << 3) + 88) == v4) {
                v3 = v5;
                goto L_b8;
            }
            v5 = v5 + 1;
        } while ((uint32_t)v2 != v5);
        v3 = 0xffffffff;
    }
L_b8:
    v6 = *(uint32_u *)&local_a8[56];
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    v8 = a4->f0x38_32;
    do {
        v9 = *(ptr_u *)(local_c8 + (v7 << 3) + 32);
        if (v9 != NULL && v9->f0xa0_32 == v3) {
            v10 = v8 + 1;
            a4->f0x38_32 = v10;
            *(ptr_u *)((void *)a4 + ((int64_t)v8 << 3)) = v9;
            v8 = v10;
        }
        v7 = v7 + 1;
    } while ((uint64_t)v6 != v7);
    return;
}

void sub_141091800(struct s_141091800_0 *a1, uint32_t a2, struct s_140b26b50_2 *a3, struct s_141091800_3 *a4)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v8;
    uint32_t v6, v9;
    void *v7;

    sub_140b26b50(a1, a2, a3);
    v1 = a1->f0xa8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = a4->f0x38_32;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 8);
        if (v4 == 0) goto continue_b7;
        v5 = a1->f0xa0_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b7;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        do {
            if (*(uint8_t *)(v7 + v8) == a2) {
                v9 = v3 + 1;
                a4->f0x38_32 = v9;
                *(uint64_u *)((void *)a4 + ((int64_t)v3 << 3)) = v4;
                v3 = v9;
                goto continue_b7;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return;
}
