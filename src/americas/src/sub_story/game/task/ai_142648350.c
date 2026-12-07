#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142648350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140433590.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_14142f1f0.h"
#include "americas/src/sub_story/game/system/system_1416f7d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142648780_0 *sub_142648350(void)
{
    struct s_142648780_0 *v1;

    v1 = (struct s_142648780_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        sub_1426485e0(v1);
    }
    return v1;
}

void sub_142648380(uint64_t a1, struct s_142648780_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426485e0(a2); return;
}

void sub_142648390(uint64_t a1, struct s_142648390_1 *a2)
{
    sub_142648410(a2->f0x168_64);
    sub_142648410(a2->f0x160_64);
    sub_14142f1f0(a2->f0x150_64);
    sub_14142f1f0(a2->f0x140_64);
    sub_142648420((void *)a2 + 288);
    sub_142648460((void *)a2 + 256);
    sub_1426484b0((void *)a2 + 224);
    sub_142648500((void *)a2 + 192);
    sub_142648560((void *)a2 + 112);
    sub_1426485a0(a2); return;
}

void sub_142648410(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 28); return;
}

void sub_142648420(struct s_142648420_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28); return;
}

void sub_142648460(struct s_142648460_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28);
    }
    v3 = a1->f0x18_64;
    if (v3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 28); return;
}

void sub_1426484b0(struct s_1426484b0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28);
    }
    v3 = a1->f0x10_64;
    if (v3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 28); return;
}

void sub_142648500(struct s_142648500_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28);
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 28);
    }
    v4 = a1->f0x18_64;
    if (v4 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 28); return;
}

void sub_142648560(struct s_142648560_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x38_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28); return;
}

void sub_1426485a0(struct s_1426485a0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x60_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    v2 = a1->f0x68_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 28); return;
}

struct s_142648780_0 *sub_1426485e0(struct s_142648780_0 *a1)
{
    sub_142648660(a1);
    sub_142648690((void *)a1 + 112);
    sub_14002fc10((void *)a1 + 192);
    sub_1426486c0((void *)a1 + 224);
    sub_1426486e0((void *)a1 + 256);
    sub_140438820((void *)a1 + 288);
    sub_142648710((void *)a1 + 304);
    sub_142648740((void *)a1 + 328);
    sub_142648760((void *)a1 + 344);
    sub_1407cc710((void *)a1 + 360);
    return a1;
}

struct s_142648780_0 *sub_142648660(struct s_142648780_0 *a1)
{
    sub_142648780(a1);
    sub_142648780((void *)a1 + 48);
    *(uint128_t *)((void *)a1 + 96) = 0;
    return a1;
}

struct s_142648690_0 *sub_142648690(struct s_142648690_0 *a1)
{
    sub_142648780(a1);
    a1->f0x40_8 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    return a1;
}

void *sub_1426486c0(void *a1)
{
    *(uint128_u *)(a1 + 10) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct s_1426486e0_0 *sub_1426486e0(struct s_1426486e0_0 *a1)
{
    sub_1416f7d00(a1);
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}

struct s_142648710_0 *sub_142648710(struct s_142648710_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_64 = 0x3f47ae1441f00000;
    a1->f0xc_32 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

struct s_142648740_0 *sub_142648740(struct s_142648740_0 *a1)
{
    a1->f0x0_16 = 257;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0x40000000;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_142648760_0 *sub_142648760(struct s_142648760_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_142648780_0 *sub_142648780(struct s_142648780_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_64 = 0x3c23d70a3e4ccccd;
    a1->f0x28_16 = 0;
    return a1;
}

struct class_14659e650 *sub_1426487c0(void)
{
    return *(ptr_u *)&g_1468bfdb8;
}

void sub_1426487d0(uint64_t a1, void *a2)
{
    sub_142648410(*(uint64_u *)a2); return;
}

struct class_14659e650 *sub_1426487e0(void)
{
    return *(ptr_u *)&g_1468bfd28;
}

struct s_142648760_0 *sub_1426487f0(void)
{
    struct s_142648760_0 *v1;

    v1 = (struct s_142648760_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_142648760(v1);
    }
    return v1;
}

void sub_142648820(uint64_t a1, struct s_142648760_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142648760(a2); return;
}

void sub_142648830(uint64_t a1, struct s_142648830_1 *a2)
{
    sub_142648410(a2->f0x8_64); return;
}

struct class_14659e650 *sub_142648840(void)
{
    return *(ptr_u *)&g_1468bfc18;
}

struct s_142648740_0 *sub_142648850(void)
{
    struct s_142648740_0 *v1;

    v1 = (struct s_142648740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_142648740(v1);
    }
    return v1;
}

void sub_142648880(uint64_t a1, struct s_142648740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142648740(a2); return;
}

void sub_142648890(uint64_t a1, struct s_142648890_1 *a2)
{
    sub_14142f1f0(a2->f0x8_64); return;
}

struct class_14659e650 *sub_1426488a0(void)
{
    return *(ptr_u *)&g_1468bfb80;
}

struct s_142648710_0 *sub_1426488b0(void)
{
    struct s_142648710_0 *v1;

    v1 = (struct s_142648710_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_142648710(v1);
    }
    return v1;
}

void sub_1426488e0(uint64_t a1, struct s_142648710_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142648710(a2); return;
}

void sub_1426488f0(uint64_t a1, struct s_1426488f0_1 *a2)
{
    sub_14142f1f0(a2->f0x10_64); return;
}

struct class_14659e650 *sub_142648900(void)
{
    return *(ptr_u *)&g_1468bf9e0;
}

struct s_1426486e0_0 *sub_142648910(void)
{
    struct s_1426486e0_0 *v1;

    v1 = (struct s_1426486e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1426486e0(v1);
    }
    return v1;
}

void sub_142648940(uint64_t a1, struct s_1426486e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426486e0(a2); return;
}

void sub_142648950(uint64_t a1, struct s_142648460_0 *a2)
{
    sub_142648460(a2); return;
}

struct class_14659e650 *sub_142648960(void)
{
    return *(ptr_u *)&g_1468bf840;
}

void sub_142648970(uint64_t a1, struct s_142648420_0 *a2)
{
    sub_142648420(a2); return;
}

struct class_14659e650 *sub_142648980(void)
{
    return *(ptr_u *)&g_1468bf750;
}

void sub_142648990(uint64_t a1, struct s_142648500_0 *a2)
{
    sub_142648500(a2); return;
}

struct class_14659e650 *sub_1426489a0(void)
{
    return *(ptr_u *)&g_1468bf5a0;
}

void *sub_1426489b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1426486c0(v1);
    }
    return v1;
}

void sub_1426489e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426486c0(a2); return;
}

void sub_1426489f0(uint64_t a1, struct s_1426484b0_0 *a2)
{
    sub_1426484b0(a2); return;
}

struct class_14659e650 *sub_142648a00(void)
{
    return *(ptr_u *)&g_1468bf3f8;
}

struct s_1416f7d00_0 *sub_142648a10(void)
{
    struct s_1416f7d00_0 *v1;

    v1 = (struct s_1416f7d00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(5, 1);
    if (v1 != NULL) {
        sub_1416f7d00(v1);
    }
    return v1;
}

void sub_142648a40(uint64_t a1, struct s_1416f7d00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416f7d00(a2); return;
}

struct class_14659e650 *sub_142648a50(void)
{
    return *(ptr_u *)&g_1468bf2e0;
}

struct s_142648690_0 *sub_142648a60(void)
{
    struct s_142648690_0 *v1;

    v1 = (struct s_142648690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_142648690(v1);
    }
    return v1;
}

void sub_142648a90(uint64_t a1, struct s_142648690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142648690(a2); return;
}

void sub_142648aa0(uint64_t a1, struct s_142648560_0 *a2)
{
    sub_142648560(a2); return;
}

struct class_14659e650 *sub_142648ab0(void)
{
    return *(ptr_u *)&g_1468bf168;
}

struct s_142648780_0 *sub_142648ac0(void)
{
    struct s_142648780_0 *v1;

    v1 = (struct s_142648780_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_142648660(v1);
    }
    return v1;
}

void sub_142648af0(uint64_t a1, struct s_142648780_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142648660(a2); return;
}

void sub_142648b00(uint64_t a1, struct s_1426485a0_0 *a2)
{
    sub_1426485a0(a2); return;
}
