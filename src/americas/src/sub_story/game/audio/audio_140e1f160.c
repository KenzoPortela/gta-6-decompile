#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e1f160.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"

void sub_140e1f160(struct s_140e1f1c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_140b3f3a0(&local_1c, a2);
    sub_140e1f1c0(a1, 0xd161e912, local_1c, 1);
    sub_140b3f3a0(&local_20, a3);
    sub_140e1f1c0(a1, 0x611d7f44, local_20, 1); return;
}

void sub_140e1f1c0(struct s_140e1f1c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    void *v6;
    uint8_t v8;

    v1 = a1->f0x12c_32;
    if (v1 != a2) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0x130_32;
            if (v3 == a2) {
                v4 = 1;
                goto L_b6;
            }
            if (v3 == 0) {
                v2 = 1;
            } else {
                v5 = a1->f0x134_32;
                if (v5 == a2) {
                    v4 = 2;
                    goto L_b6;
                }
                if (v5 != 0) {
                    return;
                }
                v2 = 2;
            }
        }
        v6 = (void *)a1 + (v2 << 2);
        *(uint32_u *)(v6 + 192) = a3;
        *(uint32_u *)(v6 + 300) = a2;
        v7 = ((uint32_t)0x1000000 << ((uint8_t)v2 & 0x1f)) & 0x7000000;
        a1->f0x138_32 = a1->f0x138_32 | v7;
        if (__builtin_expect(!!(a4 == 0), 1)) {
            return;
        }
        a1->f0x13c_32 = a1->f0x13c_32 | v7;
        return;
    }
    v4 = 0;
L_b6:
    *(uint32_u *)((void *)a1 + (v4 << 2) + 192) = a3;
    v8 = (uint8_t)v4 & 0x1f;
    v9 = shl32(0x1000000, v8) & 0x7000000;
    a1->f0x138_32 = a1->f0x138_32 | v9;
    if (a4 == 0) {
        a1->f0x13c_32 = a1->f0x13c_32 & ((rol32(0xfffffffe, v8) << 24) | 0xf8ffffff);
        return;
    }
    a1->f0x13c_32 = a1->f0x13c_32 | v9;
    return;
}
