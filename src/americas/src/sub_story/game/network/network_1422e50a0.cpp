#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422e50a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/peds/peds_140ba5050.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/network/network_141925550.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f330.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5340.h"

int8_t class_1461ab4b0__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e5330(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab020__vf2(((uint64_t)((struct class_1461ab020 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ab4b0__vf3(uint64_t a1, void *a2)
{
    sub_1422e5330(a2);
    return a2;
}

void *sub_1422e5100(uint64_t a1, void *a2)
{
    class_1461ab020__vf3(((uint64_t)((struct class_1461ab020 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422e5120(void)
{
    return 264;
}

int8_t sub_1422e5130(void *a1)
{
    struct s_1422e5260_0 *v1;
    uint8_t v2;
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    VCALL(a1, 14)(a1, &local_18);
    v1 = (struct s_1422e5260_0 *)sub_141925550(VCALL(a1, 20)(a1));
    local_19 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_10 = local_18;
        sub_1422e5260(v1, ((struct s_140005030_32 *)(&local_10)), &local_19);
        v2 = local_19;
    }
    return v2 & 1;
}

uint64_t class_1461ab4b0::vf10()
{
    return this->f0xe8_64;
}

int8_t sub_1422e51a0(struct s_1422e51a0_0 *a1)
{
    return a1->f0xfc_8;
}

struct s_140063cc0_0 *class_1461ab4b0::vf13(struct s_140063cc0_0 *a2)
{
    a2->f0x0_32 = this->f0x100_32;
    a2->f0x4_8 = this->f0x104_8;
    a2->f0x5_8 = this->f0x105_8;
    return a2;
}

void *class_1461ab4b0::vf15(void *a2)
{
    *(uint32_u *)a2 = this->f0xf8_32;
    return a2;
}

int32_t class_1461ab020::vf23(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return this->sub_14100b0c0(a2, a3, 0, 0, a6);
}

uint64_t class_1461ab020::vf24(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)a5;
    local_8 = *(uint64_u *)a6;
    local_10 = *(uint64_u *)v1;
    local_28 = 0;
    return sub_141b0f330(this, a2, a3, a4, ((uint64_t)(&local_10)), ((uint64_t)(&local_8)), __unset(stack_38), __unset(stack_40));
}

void sub_1422e5260(struct s_1422e5260_0 *a1, struct s_1422e5260_1 *a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
        *(uint8_t *)a3 = (uint8_t)sub_1422e52a0(((struct s_1400f7770_33 *)(a1)), a2->f0x0_32, a2->f0x4_32);
    }
    return;
}

int8_t sub_1422e52a0(struct s_1422e52a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint128_t v3;
    uint64_t v4;
    bool v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = insert128((uint128_t)a2, a3, 32, 32);
    local_38 = v3;
    v4 = sub_140ba50d0(v1, v2, ((struct s_140005030_32 *)(&local_38)));
    v5 = a1->f0x30_32;
    v6 = (void *)a1->f0x38_64;
    local_48 = v3;
    v7 = (sub_140ba50d0(v5, v6, ((struct s_140005030_32 *)(&local_48))) | v4) != 0;
    return v7;
}

void *class_1461ab020__vf3(uint64_t a1, void *a2)
{
    sub_1422e5320(a2);
    return a2;
}

void sub_1422e5320(void *a1)
{
    *(uint32_u *)a1 = 0xcb057775;
    return;
}

void sub_1422e5330(void *a1)
{
    *(uint32_u *)a1 = 0x37b0e850;
    return;
}
