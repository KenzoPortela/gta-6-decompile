#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_146711e40::vf41(struct s_14023f840_40 *a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    struct s_140a1abb0_32 *v3;
    void *v5;
    uint128_t v6, v8, v9, v10;
    struct s_140a1abb0_34 *v7;
    uint64_t local_40;

    v1 = a2->f0x497_8 & 0x40;
    if ((uint32_t)(v1 == 0) + 1 != a3) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v3 = (struct s_140a1abb0_32 *)local_40;
    if (v3 == NULL) {
        return v2;
    }
    v4 = VCALL(v3, 6)(v3);
    if ((this->f0x88_8 & 0x20) != 0) {
        v2 = sub_140a1aea0();
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        if (((uint32_t)v4 & 0xfffffffe) == 20) {
            v2 = sub_140a1aeb0(((struct s_14023f840_40 *)(v3->f0x48_64)), v3->f0x1b8_32);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    }
    v2 = VCALL(v3, 6)(v3);
    if ((uint32_t)v2 != 20) {
        if ((uint32_t)v2 == 21) {
            v2 = sub_1448931a0(((struct s_1448931a0_0 *)(v3)));
        }
    } else {
        v5 = ((char *)((void *)v3)) + 448;
        v2 = sub_140a1ad40(((struct s_140a1ad40_0 *)(v3)), 1);
        if (a3 == 2) {
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v3->f0x1c8_64 + 328),   &v6);
            v7 = (struct s_140a1abb0_34 *)sub_140c5d260(v5);
            v7->f0x138_32 = v6;
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v3->f0x1c8_64 + 548),   &v8);
            v7->f0x214_32 = v8;
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v3->f0x1c8_64 + 556),   &v9);
            v7->f0x21c_32 = v9;
            v2 = ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v3->f0x1c8_64 + 560),   &v10);
            v7->f0x220_32 = v10;
        }
        sub_140a1ad60(((struct s_140a1ad60_0 *)(v5)), this->f0x40_32);
    }
    return v2;
}

int32_t sub_140a1ad30(void)
{
    return 20;
}

int8_t sub_140a1ad40(struct s_140a1ad40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x4d8_8 & 0xfe) | a2;
    a1->f0x4d8_8 = v1;
    return v1;
}

void sub_140a1ad60(struct s_140a1ad60_0 *a1, float a2)
{
    if ((a1->f0x318_8 & 4) == 0) {
        a1->f0x380_32 = as_u32(a2);
    }
    return;
}

uint64_t sub_140a1ad80(struct class_146711e40 *a1, float a2)
{
    struct s_140a1ad80_32 *v1, *v11;
    float v2, v3, v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14;
    int64_t v13;
    uint32_t local_58;
    uint32_t local_50;

    v1 = (struct s_140a1ad80_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x38_f32;
    if (!(v3 > 1e-6f) || !(v3 > v2)) {
        if (v1->f0x3c_f32 > 1e-6f) {
            v4 = sub_145100b40(((struct class_146707380 *)(a1)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
            v1 = (struct s_140a1ad80_32 *)a1->f0x8_64;
            if (v2 > as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + v1->f0x3c_f32)) {
                v6 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
                v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
                v9 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v10);
                v11 = (struct s_140a1ad80_32 *)a1->f0x8_64;
                v12 = as_f32((uint32_t)v10) + v11->f0x3c_f32;
                v13 = v11->f0x44_32;
                local_58 = as_u32(a2);
                local_50 = 0;
                v14 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v12), 0, 32);
                ((float (*)(FD_ANYARGS))sub_145210d50)(v13, v2, v14, v8, local_58, local_50,   &v1);
                return (uint64_t)v1;
            }
        }
        return (uint64_t)v1;
    }
    v13 = v1->f0x40_32;
    local_50 = as_u32(a2);
    local_58 = 0;
    v14 = 0;
    v8 = (uint128_t)as_u32(v3);
    ((float (*)(FD_ANYARGS))sub_145210d50)(v13, v2, v14, v8, local_58, local_50,   &v1);
    return (uint64_t)v1;
}

int8_t sub_140a1aea0(void)
{
    return *(uint8_t *)&g_148002ee8;
}

int8_t sub_140a1aeb0(struct s_140a1aeb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_145228e90(a1->f0x497_8);
        v1 = (uint32_t)v2 == a2;
    }
    return v1;
}
