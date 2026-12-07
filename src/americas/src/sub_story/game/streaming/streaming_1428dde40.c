#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14096a420.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dde80_0 *sub_1428dde40(void)
{
    struct s_1428dde80_0 *v1;

    v1 = (struct s_1428dde80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2848, 16);
    if (v1 != NULL) {
        sub_1428dde80(v1);
    }
    return v1;
}

void sub_1428dde70(uint64_t a1, struct s_1428dde80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428dde80(a2); return;
}

struct s_1428dde80_0 *sub_1428dde80(struct s_1428dde80_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1428ddf00((void *)a1 + 16);
    sub_1428ddf00((void *)a1 + 480);
    sub_1428ddf00((void *)a1 + 944);
    sub_1428ddf00((void *)a1 + 1408);
    sub_1428ddf00((void *)a1 + 1872);
    sub_1428ddf00((void *)a1 + 2336);
    a1->f0xaf0_32 = 0;
    a1->f0xb10_32 = 0;
    *(uint128_t *)((void *)a1 + 2816) = 0;
    sub_1428ddfe0(a1);
    return a1;
}

struct s_1428ddf00_0 *sub_1428ddf00(struct s_1428ddf00_0 *a1)
{
    void *v1, *v2;

    sub_1428de000(a1);
    sub_1428de020((void *)a1 + 28);
    sub_1428de050((void *)a1 + 56);
    v1 = (void *)a1 + 80;
    sub_1428de070((void *)a1 + 112);
    a1->f0x9c_32 = 0xffffffff;
    sub_1428de090((void *)a1 + 176);
    sub_1428de0d0(v1);
    a1->f0xf0_32 = 0;
    sub_14012e600((void *)a1 + 240);
    a1->f0x134_32 = 0xffffffff;
    sub_1428de140((void *)a1 + 256);
    a1->f0x140_32 = 0;
    sub_1428de190((void *)a1 + 320);
    v2 = (void *)a1 + 400;
    sub_1428de1e0((void *)a1 + 404);
    sub_1428de1e0((void *)a1 + 424);
    sub_1428de200(v2);
    a1->f0x1c4_32 = 0xffffffff;
    sub_1428de230((void *)a1 + 448);
    sub_1428de240(a1);
    return a1;
}

void sub_1428ddfe0(struct s_1428ddfe0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0xaf0_32 = 6;
    a1->f0xb10_64 = 4;
    return;
}

uint64_t sub_1428de000(struct s_1428de000_0 *a1)
{
    a1->f0x0_16 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    a1->f0x14_64 = 0x900000008;
    return 0x900000008;
}

uint64_t sub_1428de020(struct s_1428de020_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0x3f800000;
    a1->f0x14_64 = 0x900000008;
    return 0x900000008;
}

float sub_1428de050(struct s_1428de050_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_64 = 0x3f800000;
    return 1.0f;
}

uint128_t sub_1428de070(struct s_1428de070_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    a1->f0x10_8 = 0;
    return u128(0x3f0000003f000000, 0x3f0000003f000000);
}

uint128_t sub_1428de090(struct s_1428de090_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_64 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    return u128(0x3f0000003f000000, 0x3f0000003f000000);
}

void sub_1428de0d0(struct s_1428de0d0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_32 = 2;
    a1->f0x18_8 = 0;
    sub_1428de070((void *)a1 + 32);
    a1->f0x40_16 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_32 = 0xff0000ff;
    a1->f0x50_16 = 0;
    sub_1428de090((void *)a1 + 96);
    a1->f0x90_8 = 0;
    a1->f0x94_32 = 0x3f800000;
    return;
}

uint64_t sub_1428de140(struct s_1428de140_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_64 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0xff00000000000000;
    a1->f0x38_8 = 0;
    return 0xff00000000000000;
}

int32_t sub_1428de190(struct s_1428de190_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0xd_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1b_32 = 0;
    a1->f0x20_64 = 0x3f0000003f000000;
    a1->f0x28_32 = 0x3e4ccccd;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    return 0;
}

void sub_1428de1e0(struct s_1428de1e0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_1428de200(struct s_1428de200_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_1428de1e0((void *)a1 + 4);
    sub_1428de1e0((void *)a1 + 24);
    a1->f0x2c_32 = 0x3f800000;
    return;
}

void sub_1428de230(struct s_1428de230_0 *a1)
{
    a1->f0x0_16 = 256;
    a1->f0x4_32 = 0xff000000;
    return;
}

uint64_t sub_1428de240(struct s_1428de000_0 *a1)
{
    sub_1428de000(a1);
    sub_1428de020((void *)a1 + 28);
    sub_1428de050((void *)a1 + 56);
    sub_1428de0d0((void *)a1 + 80);
    sub_14012e600((void *)a1 + 240);
    sub_1428de140((void *)a1 + 256);
    sub_1428de190((void *)a1 + 320);
    sub_1428de200((void *)a1 + 400);
    return ((uint64_t (*)(FD_ANYARGS))sub_1428de230)((void *)a1 + 448);
}
