#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549240.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/audio/audio_1413c8f30.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142409d20.h"
#include "americas/src/sub_story/game/audio/audio_1456db2e0.h"

void class_14662ba70::vf17()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_144549310(((struct s_140835770_34 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void class_14662ba70::vf28()
{
    int32_t v1;
    uint64_t v2, v3;

    sub_142409d20(this);
    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_1445492c0(((struct s_140835770_34 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_1445492c0(struct s_1445492c0_0 *a1)
{
    a1->f0x4c0_32 = 0;
    a1->f0x4d0_32 = 0;
    sub_14169d380(a1);
    sub_1413c90b0(a1); return;
}

int8_t class_14662f948::vf1(uint32_t a2, uint64_t a3)
{
    bool v1;

    v1 = a2 == 21;
    if (__builtin_expect(!!(v1), 0)) {
        this->f0x8_64 = a3;
    }
    return v1;
}

void sub_144549310(struct s_144549310_0 *a1)
{
    struct s_1456db2e0_0 *v1;
    struct s_1456db2e0_0 *v2, *v4;
    uint64_t v3, v5;

    v1 = (struct s_1456db2e0_0 *)a1->f0xe0_64;
    v2 = (struct s_1456db2e0_0 *)a1->f0x118_64;
    if (((v2 != NULL) | ((a1->f0xe8_64 != 0) & (v1 != NULL))) != 1) {
        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + 30) & 8) == 0 || a1->f0x18_32 == 1), 0)) {
            return;
        }
        sub_1413c90b0(a1); return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) == 0) {
        sub_141391670(((char *)((void *)a1)) + 456);
        sub_141391670(((char *)((void *)a1)) + 464);
    } else {
        v3 = a1->f0x1c8_64;
        if (v2 == NULL) {
            if (v3 == 0) {
                a1->f0x1c8_64 = ((uint64_t)(sub_1456db2e0(v1, 0)));
            }
            if (a1->f0x1d0_64 != 0) {
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + 30) & 8) == 0 || a1->f0x18_32 == 1) {
                    return;
                }
                sub_1413c90b0(a1); return;
            }
            v4 = (struct s_1456db2e0_0 *)a1->f0xe8_64;
            v5 = 0;
        } else {
            if (v3 == 0) {
                a1->f0x1c8_64 = ((uint64_t)(sub_1456db2e0(v2, 0)));
                v3 = __clobbered_rdx;
            }
            if (a1->f0x1d0_64 != 0) {
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + 30) & 8) == 0 || a1->f0x18_32 == 1) {
                    return;
                }
                sub_1413c90b0(a1); return;
            }
            v4 = (struct s_1456db2e0_0 *)a1->f0x118_64;
            v5 = (v3 & 0xffffffffffffff00) | 1;
        }
        a1->f0x1d0_64 = ((uint64_t)(sub_1456db2e0(v4, v5)));
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + 30) & 8) == 0 || a1->f0x18_32 == 1) {
        return;
    }
    sub_1413c90b0(a1); return;
}
