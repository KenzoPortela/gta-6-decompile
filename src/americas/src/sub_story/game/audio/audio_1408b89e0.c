#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

__regs_t sub_1408b89e0(struct s_144781ee0_0 *a1, struct s_1408b89e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1408b8ae0_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_1408b8ae0_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 == NULL) {
        v3 = a3;
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1408b8a30)(a1, a3, v1, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return __tailcall(sub_1408b8ae0(v2, local_c));
        }
    }
    return __regs(  v3,   xmm0);
}

int8_t sub_1408b8a30(struct s_144781ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144781ee0(a1, a2, a3, a4);
}

void sub_1408b8a40(struct s_144f1f360_0 *a1, struct s_1408b8a40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1408b8af0(v1, &local_18);
        }
    }
    return;
}

void sub_1408b8a90(struct s_144f1f360_0 *a1, struct s_1408b8a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1408b8b00(v1, &local_18);
        }
    }
    return;
}

void sub_1408b8ae0(struct s_1408b8ae0_0 *a1, uint32_t a2)
{
    a1->f0xd90_32 = a2;
    return;
}

void sub_1408b8af0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 3440) = *(uint128_t *)a2;
    return;
}

void sub_1408b8b00(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 3456) = *(uint128_t *)a2;
    return;
}
