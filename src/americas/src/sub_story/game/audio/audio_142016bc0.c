#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142016bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451a6530.h"

int32_t sub_142016bc0(void *a1, struct s_142016bc0_1 *a2, struct s_142016bc0_2 *a3, struct class_14651ccc0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t r15;
    uint64_t rdi;
    uint64_t rax;
    struct class_14651ccc0 *v1;
    uint8_t v2, v8, v9, v10, v11;
    uint64_t v3, v6;
    bool v4, v5, v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct class_14651ccc0 *)a5;
    v2 = a8 != 9;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a9 != 9;
    v5 = a2 == NULL;
    if (v5 || a2->f0x30_8 != 4 || (a4->f0x18_8 & 0x20) != 0) {
        v6 = (rax & 0xffffffffffffff00) | (v2 & v4);
        if (a3 == NULL) {
            r15 = 0;
            goto L_b7;
        }
        if (a3->f0x30_8 == 4) {
            if ((v1->f0x18_8 & 0x20) == 0) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v6 = (v3 & 0xffffffffffffff00) | 1;
    }
    v7 = a3 == NULL;
    if ((v7 | v5) == 0) {
        v8 = a2->f0x30_8;
        if (v8 == 3) {
            v9 = a3->f0x30_8;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (v9 != 2) {
                v6 = v9 != 3 ? (uint32_t)(uint8_t)v6 : 1;
                goto L_b9;
            }
            rdi = (rdi & 0xffffffffffffff00) | 1;
            goto L_b10;
        }
        if (v8 == 2) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (a3->f0x30_8 == 3) goto L_b10;
        }
    } else if (v7) {
        r15 = 0;
        goto L_b7;
    }
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if (a3->f0x30_8 == 2) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        goto L_b10;
    }
L_b7:
    if (!v5 && a2->f0x30_8 == 2) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        goto L_b10;
    }
L_b9:
    if ((uint8_t)v6 == 0) {
        rdi = 0;
        return rdi;
    }
    rdi = (uint32_t)v6;
L_b10:
    v10 = a7;
    v11 = a6;
    local_58 = (uint64_t)a3;
    sub_144f20ec0(a1, &local_48, 0, a4);
    sub_144f20ec0(a1, &local_50, 1, v1);
    if ((v5 & ((v11 | v10 | (uint8_t)r15) ^ 1)) != 0) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)r15 != 0) {
        if ((uint8_t)sub_1451a6620(local_48) != 0 && *(uint8_t *)(local_58 + 48) == 2) {
            rdi = 0;
            return rdi;
        }
    }
    if (v5) {
        return rdi;
    }
    if ((uint8_t)sub_1451a6620(local_50) != 0 && a2->f0x30_8 == 2) {
        rdi = 0;
    }
    return rdi;
}
