#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249ecc0(uint64_t a1, struct s_14249ecd0_0 *a2)
{
    sub_14249ecd0(a2); return;
}

void sub_14249ecd0(struct s_14249ecd0_0 *a1)
{
    uint64_t v1, v4, v6, v9, v11, v14;
    void *v2, *v5, *v7, *v8, *v10;
    uint32_t v3, v13;
    struct s_14249ee20_0 *v12;

    sub_140cb9ac0((void *)a1 + 32);
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 784 + (uint64_t)v2;
        v5 = v2 + 56;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = v2 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b11;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v7 - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 - 8) = 0;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 - 28) = 0;
                v10 = v7 - 24;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v7 - 32) = 0;
                *(uint64_u *)v10 = 0;
            continue_b11:
                v6 = v6 + 1;
                v7 = v7 + 48;
            } while (v6 != 16);
            v2 = v2 + 784;
            v5 = v5 + 784;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v12 = (struct s_14249ee20_0 *)a1->f0x8_64;
    v13 = a1->f0x4_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 344;
        do {
            sub_14249ee20(v12);
            v12 = (void *)v12 + 344;
            v14 = v14 - 344;
        } while (v14 != 0);
        v12 = (struct s_14249ee20_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
