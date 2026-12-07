#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142396110.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142396110(struct s_142396110_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x188_8 != a2) {
        a1->f0x188_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x18_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396150(struct s_142396150_0 *a1, float a2)
{
    float v1, v2;
    struct s_140787a70_0 *v3;
    uint64_t local_10;

    v1 = a1->f0x158_f32;
    v2 = v1 - a2;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        a1->f0x158_f32 = a2;
        sub_144ec8b40();
        v3 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x0_64;
        sub_140787a70(v3, &local_10);
    }
    return;
}

void sub_1423961d0(struct s_1423961d0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x189_8 != a2) {
        a1->f0x189_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x20_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396210(struct s_142396210_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x15c_32 != a2) {
        a1->f0x15c_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396250(struct s_142396250_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x160_32 != a2) {
        a1->f0x160_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x10_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396290(struct s_142396290_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint8_t v2;
    struct s_140787a70_0 *v3;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0x180_32 != a2) {
        a1->f0x180_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_18 = a1->f0x28_64;
        sub_140787a70(v1, &local_18);
        v2 = a2 != 0;
        if (a1->f0x18c_8 != v2) {
            a1->f0x18c_8 = v2;
            sub_144ec8b40();
            v3 = (struct s_140787a70_0 *)sub_140787a40();
            local_20 = a1->f0x30_64;
            sub_140787a70(v3, &local_20);
        }
    }
    return;
}

void sub_142396300(struct s_142396300_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x144_32 != a2) {
        a1->f0x144_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x58_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396340(struct s_142396340_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x18a_8 != a2) {
        a1->f0x18a_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x38_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396380(struct s_142396380_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x164_32 != a2) {
        a1->f0x164_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x40_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423963c0(struct s_1423963c0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x18b_8 != a2) {
        a1->f0x18b_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x48_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396400(struct s_142396400_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x168_32 != a2) {
        a1->f0x168_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x50_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396440(struct s_142396440_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x192_8 != a2) {
        a1->f0x192_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x60_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396480(struct s_142396480_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x193_8 != a2) {
        a1->f0x193_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x68_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423964c0(struct s_1423964c0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x18d_8 != a2) {
        a1->f0x18d_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x70_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396500(struct s_142396500_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x16c_32 != a2) {
        a1->f0x16c_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x78_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396540(struct s_142396540_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x18e_8 != a2) {
        a1->f0x18e_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x80_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396580(struct s_142396580_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x170_32 != a2) {
        a1->f0x170_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x88_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423965c0(struct s_1423965c0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x194_8 != a2) {
        a1->f0x194_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x90_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396600(struct s_142396600_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x18f_8 != a2) {
        a1->f0x18f_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x98_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396640(struct s_142396640_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x17c_32 != a2) {
        a1->f0x17c_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xa0_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396680(struct s_142396680_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x140_32 != a2) {
        a1->f0x140_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xa8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423966c0(struct s_1423966c0_0 *a1, void *a2)
{
    void *v1, *v2;
    struct s_140787a70_0 *v3;
    uint64_t local_20;

    v1 = (void *)a1->f0x150_64;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            if ((uint32_t)strcmp(v1, v2) == 0) {
                sub_144fb0750(v2); return;
            }
        }
        sub_140c1b970((void *)a1 + 336, v2);
        sub_144ec8b40();
        v3 = (struct s_140787a70_0 *)sub_140787a40();
        local_20 = a1->f0xb0_64;
        sub_140787a70(v3, &local_20);
        v2 = *(ptr_u *)a2;
    }
    sub_144fb0750(v2); return;
}

void sub_142396740(struct s_142396740_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x190_8 != a2) {
        a1->f0x190_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xb8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396780(struct s_142396780_0 *a1, uint64_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x138_64 != a2) {
        a1->f0x138_64 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xc0_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423967c0(struct s_1423967c0_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x184_32 != a2) {
        a1->f0x184_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xc8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396800(struct s_142396800_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x191_8 != a2) {
        a1->f0x191_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xd0_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396840(struct s_142396840_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x148_32 != 0) {
        a1->f0x148_32 = 0;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xd8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396890(struct s_142396890_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x174_32 != a2) {
        a1->f0x174_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xe0_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423968d0(struct s_1423968d0_0 *a1, uint32_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x178_32 != a2) {
        a1->f0x178_32 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xe8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396910(struct s_142396910_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x195_8 != a2) {
        a1->f0x195_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xf0_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396950(struct s_142396950_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x196_8 != a2) {
        a1->f0x196_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xf8_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396990(struct s_142396990_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x197_8 != a2) {
        a1->f0x197_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x100_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_1423969d0(struct s_1423969d0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x198_8 != a2) {
        a1->f0x198_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x108_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396a10(struct s_142396a10_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x199_8 != a2) {
        a1->f0x199_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x110_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396a50(struct s_142396a50_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x19a_8 != a2) {
        a1->f0x19a_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x118_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396a90(struct s_142396a90_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x19b_8 != a2) {
        a1->f0x19b_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x120_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396ad0(struct s_142396ad0_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x19c_8 != a2) {
        a1->f0x19c_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x128_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396b10(struct s_142396b10_0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x19d_8 != a2) {
        a1->f0x19d_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0x130_64;
        sub_140787a70(v1, &local_10);
    }
    return;
}

void sub_142396b50(struct s_142396110_0 *a1)
{
    uint64_t local_10;

    sub_142396110(a1, 0);
    sub_142396150(a1, 0.0f);
    sub_1423961d0(a1, 0);
    sub_142396210(a1, 1);
    sub_142396250(a1, 0);
    sub_142396290(a1, 0);
    sub_142396300(a1, 0);
    sub_142396340(a1, 0);
    sub_142396380(a1, 0);
    sub_1423963c0(a1, 0);
    sub_142396400(a1, 0);
    sub_142396440(a1, 0);
    sub_142396480(a1, 0);
    sub_1423964c0(a1, 0);
    sub_142396500(a1, 0);
    sub_142396540(a1, 0);
    sub_142396580(a1, 0);
    sub_1423965c0(a1, 0);
    sub_142396600(a1, 0);
    sub_142396640(a1, 0);
    sub_142396680(a1, 0);
    local_10 = 0;
    sub_1423966c0(a1, &local_10);
    sub_142396740(a1, 0);
    sub_142396780(a1, 0);
    sub_1423967c0(a1, 2);
    sub_142396800(a1, 0);
    sub_142396840(a1);
    sub_142396890(a1, 0);
    sub_1423968d0(a1, 0);
    sub_142396910(a1, 0);
    sub_142396950(a1, 0);
    sub_142396990(a1, 0);
    sub_1423969d0(a1, 0);
    sub_142396a10(a1, 0);
    sub_142396a50(a1, 0);
    sub_142396a90(a1, 0);
    sub_142396ad0(a1, 0);
    sub_142396b10(a1, 0); return;
}
