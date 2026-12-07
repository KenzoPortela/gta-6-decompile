#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edae0.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"

void sub_1429edae0(struct s_1429edae0_0 *a1, struct s_1429edae0_1 *a2)
{
    void *v1, *v9;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v2 * 152 + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        a2->f0x0_32 = *(uint32_u *)v3;
        v4 = a2->f0x40_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
        }
        v5 = *(uint64_u *)(v3 + 56);
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, (v3 + 23) & 0xfffffffffffffff0);
        }
        a2->f0x30_64 = *(uint64_u *)(v3 + 48);
        a2->f0x38_64 = v5;
        a2->f0x40_64 = *(uint64_u *)(v3 + 64);
        v6 = a2->f0x80_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a2 + 87) & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)(v3 + 120);
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)a2 + 87) & 0xfffffffffffffff0, (v3 + 87) & 0xfffffffffffffff0);
        }
        a2->f0x70_64 = *(uint64_u *)(v3 + 112);
        a2->f0x78_64 = v7;
        a2->f0x80_64 = *(uint64_u *)(v3 + 128);
        a2->f0x90_8 = *(uint8_t *)(v3 + 144);
        a2->f0x88_64 = *(uint64_u *)(v3 + 136);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = v2 * 152;
    a1->f0x4_32 = v2;
    v9 = v1 + v8;
    v10 = *(uint64_u *)(v9 + 128);
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)v9 + 87) & 0xfffffffffffffff0, v8);
    }
    v11 = *(uint64_u *)(v9 + 64);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        ((fn_t)v11)(((uint64_t)v9 + 23) & 0xfffffffffffffff0);
    }
    return;
}
