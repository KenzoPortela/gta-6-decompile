#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649370.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143649460_0 *sub_143649370(void)
{
    struct s_143649460_0 *v1;

    v1 = (struct s_143649460_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_143649460(v1);
    }
    return v1;
}

void sub_1436493a0(uint64_t a1, struct s_143649460_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143649460(a2); return;
}

void sub_1436493b0(uint64_t a1, struct s_1436493c0_0 *a2)
{
    sub_1436493c0(a2); return;
}

void sub_1436493c0(struct s_1436493c0_0 *a1)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v7, v8;
    uint16_t v5;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    v3 = (void *)a1->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a1->f0x1a_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
    v8 = 0;
    do {
        sub_140164010(*(uint64_u *)(v6 + v8));
        v8 = v8 + 24;
    } while (v7 != v8);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}

struct s_143649460_0 *sub_143649460(struct s_143649460_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0xbf800000bf800000;
    a1->f0x50_8 = 0;
    return a1;
}
