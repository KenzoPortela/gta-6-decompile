#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/animation/animation_142a4f940.h"
#include "americas/src/sub_story/game/animation/animation_142a4fa10.h"
#include "americas/src/sub_story/game/animation/animation_142a4fe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146198ea0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422502f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142250300(v1);
    }
    return 1;
}

void *class_146198ea0__vf1(uint64_t a1, void *a2)
{
    sub_1422502f0(a2);
    return a2;
}

void *sub_1422502a0(uint64_t a1, void *a2)
{
    sub_1422502d0(a2);
    return a2;
}

void *sub_1422502c0(struct s_1422502c0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x8_64;
    return a2;
}

void sub_1422502d0(void *a1)
{
    sub_1422502e0(a1); return;
}

void sub_1422502e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b150;
    return;
}

void sub_1422502f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b190;
    return;
}

int8_t sub_142250300(uint32_t a1)
{
    uint32_t local_14;

    sub_1422502e0(&local_14);
    if (local_14 != a1) {
        return sub_142a4fe60(a1);
    }
    return 1;
}

struct class_14659e650 *sub_142250330(void)
{
    return *(ptr_u *)&g_14684b160;
}

void sub_142250340(uint64_t a1, struct class_146198e40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198e40;
        a2->f0x8_64 = 0;
    }
    return;
}

int8_t class_146198e40__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422503b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142250300(v1);
    }
    return 1;
}

void *class_146198e40__vf1(uint64_t a1, void *a2)
{
    sub_1422503b0(a2);
    return a2;
}

void sub_1422503b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b170;
    return;
}

struct class_14659e650 *class_146198df0__vf8(void)
{
    return *(ptr_u *)&g_14684b120;
}

struct class_146198df0 *sub_1422503d0(void)
{
    struct class_146198df0 *v1;

    v1 = (struct class_146198df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198df0;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_142250400(uint64_t a1, struct class_146198df0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198df0;
        a2->f0x8_8 = 0;
    }
    return;
}

int8_t class_146198df0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422504a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146198df0__vf1(uint64_t a1, void *a2)
{
    sub_1422504a0(a2);
    return a2;
}

void *sub_142250480(uint64_t a1, void *a2)
{
    class_146318730__vf1((struct class_146318730 *)__noarg, a2);
    return a2;
}

void sub_1422504a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b130;
    return;
}

struct class_14659e650 *class_146198da0__vf8(void)
{
    return *(ptr_u *)&g_14684b100;
}

struct class_146198da0 *sub_1422504c0(void)
{
    struct class_146198da0 *v1;

    v1 = (struct class_146198da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198da0;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_1422504f0(uint64_t a1, struct class_146198da0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198da0;
        a2->f0x8_8 = 0;
    }
    return;
}

int8_t class_146198da0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142250570)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146198da0__vf1(uint64_t a1, void *a2)
{
    sub_142250570(a2);
    return a2;
}

void sub_142250570(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b110;
    return;
}

struct class_14659e650 *class_146198d50__vf8(void)
{
    return *(ptr_u *)&g_14684b0e0;
}

struct class_146198d50 *sub_142250590(void)
{
    struct class_146198d50 *v1;

    v1 = (struct class_146198d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198d50;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_1422505c0(uint64_t a1, struct class_146198d50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198d50;
        a2->f0x8_8 = 0;
    }
    return;
}

int8_t class_146198d50__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142250640)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146198d50__vf1(uint64_t a1, void *a2)
{
    sub_142250640(a2);
    return a2;
}

void sub_142250640(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b0f0;
    return;
}

struct class_14659e650 *class_146198d00__vf8(void)
{
    return *(ptr_u *)&g_14684b0c0;
}

struct class_146198d00 *sub_142250660(void)
{
    struct class_146198d00 *v1;

    v1 = (struct class_146198d00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198d00;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_142250690(uint64_t a1, struct class_146198d00 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198d00;
        a2->f0x8_8 = 0;
    }
    return;
}

int8_t class_146198d00__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142250710)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146318730__vf0((struct class_146318730 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146198d00__vf1(uint64_t a1, void *a2)
{
    sub_142250710(a2);
    return a2;
}

void sub_142250710(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b0d0;
    return;
}

struct class_146198cb0 *sub_142250720(void)
{
    struct class_146198cb0 *v1;

    v1 = (struct class_146198cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198cb0;
    }
    return v1;
}

void sub_142250750(uint64_t a1, struct class_146198cb0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198cb0;
    }
    return;
}

int8_t class_146198cb0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422507c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198cb0__vf1(uint64_t a1, void *a2)
{
    sub_1422507c0(a2);
    return a2;
}

struct class_14659e650 *class_146198cb0__vf8(void)
{
    return *(ptr_u *)&g_14684b0a0;
}

void sub_1422507c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b0b0;
    return;
}

struct class_146198c60 *sub_1422507d0(void)
{
    struct class_146198c60 *v1;

    v1 = (struct class_146198c60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198c60;
    }
    return v1;
}

void sub_142250800(uint64_t a1, struct class_146198c60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198c60;
    }
    return;
}

int8_t class_146198c60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250870(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198c60__vf1(uint64_t a1, void *a2)
{
    sub_142250870(a2);
    return a2;
}

struct class_14659e650 *class_146198c60__vf8(void)
{
    return *(ptr_u *)&g_14684b080;
}

void sub_142250870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b090;
    return;
}

struct class_146198c10 *sub_142250880(void)
{
    struct class_146198c10 *v1;

    v1 = (struct class_146198c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198c10;
    }
    return v1;
}

void sub_1422508b0(uint64_t a1, struct class_146198c10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198c10;
    }
    return;
}

int8_t class_146198c10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250920(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198c10__vf1(uint64_t a1, void *a2)
{
    sub_142250920(a2);
    return a2;
}

struct class_14659e650 *class_146198c10__vf8(void)
{
    return *(ptr_u *)&g_14684b060;
}

void sub_142250920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b070;
    return;
}

struct class_146198bc0 *sub_142250930(void)
{
    struct class_146198bc0 *v1;

    v1 = (struct class_146198bc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198bc0;
    }
    return v1;
}

void sub_142250960(uint64_t a1, struct class_146198bc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198bc0;
    }
    return;
}

int8_t class_146198bc0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422509d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198bc0__vf1(uint64_t a1, void *a2)
{
    sub_1422509d0(a2);
    return a2;
}

struct class_14659e650 *class_146198bc0__vf8(void)
{
    return *(ptr_u *)&g_14684b040;
}

void sub_1422509d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b050;
    return;
}

struct class_146198b70 *sub_1422509e0(void)
{
    struct class_146198b70 *v1;

    v1 = (struct class_146198b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146198b70;
    }
    return v1;
}

void sub_142250a10(uint64_t a1, struct class_146198b70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198b70;
    }
    return;
}

int8_t class_146198b70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250a80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198b70__vf1(uint64_t a1, void *a2)
{
    sub_142250a80(a2);
    return a2;
}

struct class_14659e650 *class_146198b70__vf8(void)
{
    return *(ptr_u *)&g_14684b020;
}

void sub_142250a80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b030;
    return;
}

struct class_14659e650 *sub_142250a90(void)
{
    return *(ptr_u *)&g_14684b000;
}

void sub_142250aa0(uint64_t a1, struct class_146198b20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198b20;
    }
    return;
}

int8_t class_146198b20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250b00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198b20__vf1(uint64_t a1, void *a2)
{
    sub_142250b00(a2);
    return a2;
}

void sub_142250b00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b010;
    return;
}

struct class_14659e650 *sub_142250b10(void)
{
    return *(ptr_u *)&g_14684afe0;
}

void sub_142250b20(uint64_t a1, struct class_146198ad0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198ad0;
    }
    return;
}

int8_t class_146198ad0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250b80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198ad0__vf1(uint64_t a1, void *a2)
{
    sub_142250b80(a2);
    return a2;
}

void sub_142250b80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684aff0;
    return;
}

struct class_14659e650 *sub_142250b90(void)
{
    return *(ptr_u *)&g_14684afc0;
}

void sub_142250ba0(uint64_t a1, struct class_146198a80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198a80;
    }
    return;
}

int8_t class_146198a80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250c00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198a80__vf1(uint64_t a1, void *a2)
{
    sub_142250c00(a2);
    return a2;
}

void sub_142250c00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684afd0;
    return;
}

struct class_14659e650 *sub_142250c10(void)
{
    return *(ptr_u *)&g_14684afa0;
}

void sub_142250c20(uint64_t a1, struct class_146198a30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198a30;
    }
    return;
}

int8_t class_146198a30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250c80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198a30__vf1(uint64_t a1, void *a2)
{
    sub_142250c80(a2);
    return a2;
}

void sub_142250c80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684afb0;
    return;
}

struct class_14659e650 *sub_142250c90(void)
{
    return *(ptr_u *)&g_14684af80;
}

void sub_142250ca0(uint64_t a1, struct class_1461989e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461989e0;
    }
    return;
}

int8_t class_1461989e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250d00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461989e0__vf1(uint64_t a1, void *a2)
{
    sub_142250d00(a2);
    return a2;
}

void sub_142250d00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684af90;
    return;
}

struct class_14659e650 *sub_142250d10(void)
{
    return *(ptr_u *)&g_14684af60;
}

void sub_142250d20(uint64_t a1, struct class_146198990 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198990;
    }
    return;
}

int8_t class_146198990__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250d80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198990__vf1(uint64_t a1, void *a2)
{
    sub_142250d80(a2);
    return a2;
}

void sub_142250d80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684af70;
    return;
}

void sub_142250d90(uint64_t a1, struct class_146198940 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198940;
    }
    return;
}

int8_t class_146198940__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250df0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198940__vf1(uint64_t a1, void *a2)
{
    sub_142250df0(a2);
    return a2;
}

void sub_142250df0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684af50;
    return;
}

void sub_142250e00(uint64_t a1, struct class_1461988f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461988f0;
    }
    return;
}

int8_t class_1461988f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250e60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461988f0__vf1(uint64_t a1, void *a2)
{
    sub_142250e60(a2);
    return a2;
}

void sub_142250e60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684af30;
    return;
}

struct class_1461988a0 *sub_142250e70(void)
{
    struct class_1461988a0 *v1;

    v1 = (struct class_1461988a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461988a0;
    }
    return v1;
}

void sub_142250ea0(uint64_t a1, struct class_1461988a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461988a0;
    }
    return;
}

int8_t class_1461988a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250f10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461988a0__vf1(uint64_t a1, void *a2)
{
    sub_142250f10(a2);
    return a2;
}

struct class_14659e650 *class_1461988a0__vf8(void)
{
    return *(ptr_u *)&g_14684af00;
}

void sub_142250f10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684af10;
    return;
}

struct class_14659e650 *sub_142250f20(void)
{
    return *(ptr_u *)&g_14684aee0;
}

void sub_142250f30(uint64_t a1, struct class_146198850 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146198850;
    }
    return;
}

int8_t class_146198850__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142250fa0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146198850__vf1(uint64_t a1, void *a2)
{
    sub_142250fa0(a2);
    return a2;
}

void sub_142250fa0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684aef0;
    return;
}

struct class_14659e650 *sub_142250fb0(void)
{
    return *(ptr_u *)&g_14684aec0;
}

void sub_142250fc0(uint64_t a1, struct class_146198800 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198800;
    }
    return;
}

int8_t class_146198800__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251020(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198800__vf1(uint64_t a1, void *a2)
{
    sub_142251020(a2);
    return a2;
}

void sub_142251020(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684aed0;
    return;
}

struct class_14659e650 *sub_142251030(void)
{
    return *(ptr_u *)&g_14684aea0;
}

void sub_142251040(uint64_t a1, struct class_1461987b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_1461987b0;
    }
    return;
}

int8_t class_1461987b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422510b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_1461987b0__vf1(uint64_t a1, void *a2)
{
    sub_1422510b0(a2);
    return a2;
}

void sub_1422510b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684aeb0;
    return;
}

struct class_14659e650 *sub_1422510c0(void)
{
    return *(ptr_u *)&g_14684ae80;
}

void sub_1422510d0(uint64_t a1, struct class_146198760 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198760;
    }
    return;
}

int8_t class_146198760__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251130(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198760__vf1(uint64_t a1, void *a2)
{
    sub_142251130(a2);
    return a2;
}

void sub_142251130(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ae90;
    return;
}

struct class_14659e650 *sub_142251140(void)
{
    return *(ptr_u *)&g_14684ae60;
}

void sub_142251150(uint64_t a1, struct class_146198710 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146198710;
    }
    return;
}

int8_t class_146198710__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422511c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146198710__vf1(uint64_t a1, void *a2)
{
    sub_1422511c0(a2);
    return a2;
}

void sub_1422511c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ae70;
    return;
}

struct class_14659e650 *sub_1422511d0(void)
{
    return *(ptr_u *)&g_14684ae40;
}

void sub_1422511e0(uint64_t a1, struct class_1461986c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461986c0;
    }
    return;
}

int8_t class_1461986c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251240(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461986c0__vf1(uint64_t a1, void *a2)
{
    sub_142251240(a2);
    return a2;
}

void sub_142251240(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ae50;
    return;
}

struct class_14659e650 *sub_142251250(void)
{
    return *(ptr_u *)&g_14684ae20;
}

void sub_142251260(uint64_t a1, struct class_146198670 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146198670;
    }
    return;
}

int8_t class_146198670__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422512d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146198670__vf1(uint64_t a1, void *a2)
{
    sub_1422512d0(a2);
    return a2;
}

void sub_1422512d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ae30;
    return;
}

struct class_14659e650 *sub_1422512e0(void)
{
    return *(ptr_u *)&g_14684ae00;
}

void sub_1422512f0(uint64_t a1, struct class_146198620 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198620;
    }
    return;
}

int8_t class_146198620__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198620__vf1(uint64_t a1, void *a2)
{
    sub_142251350(a2);
    return a2;
}

void sub_142251350(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ae10;
    return;
}

struct class_14659e650 *sub_142251360(void)
{
    return *(ptr_u *)&g_14684ade0;
}

void sub_142251370(uint64_t a1, struct class_1461985d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_1461985d0;
    }
    return;
}

int8_t class_1461985d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422513e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_1461985d0__vf1(uint64_t a1, void *a2)
{
    sub_1422513e0(a2);
    return a2;
}

void sub_1422513e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684adf0;
    return;
}

struct class_14659e650 *sub_1422513f0(void)
{
    return *(ptr_u *)&g_14684adc0;
}

void sub_142251400(uint64_t a1, struct class_146198580 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198580;
    }
    return;
}

int8_t class_146198580__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251460(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198580__vf1(uint64_t a1, void *a2)
{
    sub_142251460(a2);
    return a2;
}

void sub_142251460(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684add0;
    return;
}

struct class_14659e650 *sub_142251470(void)
{
    return *(ptr_u *)&g_14684ada0;
}

void sub_142251480(uint64_t a1, struct class_146198530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146198530;
    }
    return;
}

int8_t class_146198530__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422514f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146198530__vf1(uint64_t a1, void *a2)
{
    sub_1422514f0(a2);
    return a2;
}

void sub_1422514f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684adb0;
    return;
}

void sub_142251500(uint64_t a1, struct class_1461984e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461984e0;
    }
    return;
}

int8_t class_1461984e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251560(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461984e0__vf1(uint64_t a1, void *a2)
{
    sub_142251560(a2);
    return a2;
}

void sub_142251560(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ad90;
    return;
}

void sub_142251570(uint64_t a1, struct class_146198490 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198490;
    }
    return;
}

int8_t class_146198490__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422515d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198490__vf1(uint64_t a1, void *a2)
{
    sub_1422515d0(a2);
    return a2;
}

void sub_1422515d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ad70;
    return;
}

void sub_1422515e0(uint64_t a1, struct class_146198440 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198440;
    }
    return;
}

int8_t class_146198440__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251640(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198440__vf1(uint64_t a1, void *a2)
{
    sub_142251640(a2);
    return a2;
}

void sub_142251640(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ad50;
    return;
}

void sub_142251650(uint64_t a1, struct class_1461983f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461983f0;
    }
    return;
}

int8_t class_1461983f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422516b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461983f0__vf1(uint64_t a1, void *a2)
{
    sub_1422516b0(a2);
    return a2;
}

void sub_1422516b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ad30;
    return;
}

void sub_1422516c0(uint64_t a1, struct class_1461983a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461983a0;
    }
    return;
}

int8_t class_1461983a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251720(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461983a0__vf1(uint64_t a1, void *a2)
{
    sub_142251720(a2);
    return a2;
}

void sub_142251720(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ad10;
    return;
}

void sub_142251730(uint64_t a1, struct class_146198350 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146198350;
    }
    return;
}

int8_t class_146198350__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142251790(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146198350__vf1(uint64_t a1, void *a2)
{
    sub_142251790(a2);
    return a2;
}

void sub_142251790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684acf0;
    return;
}
