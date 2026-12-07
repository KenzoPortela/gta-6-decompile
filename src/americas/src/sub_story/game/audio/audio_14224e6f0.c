#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224e6f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4f7a0.h"
#include "americas/src/sub_story/game/control/control_142a4f800.h"
#include "americas/src/sub_story/game/animation/animation_142a4f940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146199d10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e760(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199d10__vf1(uint64_t a1, void *a2)
{
    sub_14224e760(a2);
    return a2;
}

void *sub_14224e740(uint64_t a1, void *a2)
{
    sub_142a4f7a0(a2);
    return a2;
}

void sub_14224e760(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b750;
    return;
}

struct class_146199cc0 *sub_14224e770(void)
{
    struct class_146199cc0 *v1;

    v1 = (struct class_146199cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199cc0;
    }
    return v1;
}

void sub_14224e7a0(uint64_t a1, struct class_146199cc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199cc0;
    }
    return;
}

int8_t class_146199cc0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e810(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199cc0__vf1(uint64_t a1, void *a2)
{
    sub_14224e810(a2);
    return a2;
}

struct class_14659e650 *class_146199cc0__vf8(void)
{
    return *(ptr_u *)&g_14684b720;
}

void sub_14224e810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b730;
    return;
}

struct class_146199c70 *sub_14224e820(void)
{
    struct class_146199c70 *v1;

    v1 = (struct class_146199c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146199c70;
    }
    return v1;
}

void sub_14224e850(uint64_t a1, struct class_146199c70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146199c70;
    }
    return;
}

int8_t class_146199c70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e8f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146199c70__vf1(uint64_t a1, void *a2)
{
    sub_14224e8f0(a2);
    return a2;
}

void *sub_14224e8c0(uint64_t a1, void *a2)
{
    sub_142a4f920(a2);
    return a2;
}

struct class_14659e650 *class_146199c70__vf8(void)
{
    return *(ptr_u *)&g_14684b700;
}

void sub_14224e8f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b710;
    return;
}

void sub_14224e900(uint64_t a1, struct class_146199c20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199c20;
    }
    return;
}

int8_t class_146199c20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e960(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199c20__vf1(uint64_t a1, void *a2)
{
    sub_14224e960(a2);
    return a2;
}

void sub_14224e960(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b6f0;
    return;
}

void sub_14224e970(uint64_t a1, struct class_146199bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199bd0;
    }
    return;
}

int8_t class_146199bd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e9d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199bd0__vf1(uint64_t a1, void *a2)
{
    sub_14224e9d0(a2);
    return a2;
}

void sub_14224e9d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b6d0;
    return;
}

void sub_14224e9e0(uint64_t a1, struct class_146199b80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199b80;
    }
    return;
}

int8_t class_146199b80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ea40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199b80__vf1(uint64_t a1, void *a2)
{
    sub_14224ea40(a2);
    return a2;
}

void sub_14224ea40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b6b0;
    return;
}

void sub_14224ea50(uint64_t a1, struct class_146199b30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199b30;
    }
    return;
}

int8_t class_146199b30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224eab0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199b30__vf1(uint64_t a1, void *a2)
{
    sub_14224eab0(a2);
    return a2;
}

void sub_14224eab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b690;
    return;
}

void sub_14224eac0(uint64_t a1, struct class_146199ae0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199ae0;
    }
    return;
}

int8_t class_146199ae0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224eb20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199ae0__vf1(uint64_t a1, void *a2)
{
    sub_14224eb20(a2);
    return a2;
}

void sub_14224eb20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b670;
    return;
}

void sub_14224eb30(uint64_t a1, struct class_146199a90 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199a90;
    }
    return;
}

int8_t class_146199a90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224eb90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199a90__vf1(uint64_t a1, void *a2)
{
    sub_14224eb90(a2);
    return a2;
}

void sub_14224eb90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b650;
    return;
}

void sub_14224eba0(uint64_t a1, struct class_146199a40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199a40;
    }
    return;
}

int8_t class_146199a40__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ec00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199a40__vf1(uint64_t a1, void *a2)
{
    sub_14224ec00(a2);
    return a2;
}

void sub_14224ec00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b630;
    return;
}

void sub_14224ec10(uint64_t a1, struct class_1461999f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461999f0;
    }
    return;
}

int8_t class_1461999f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ec70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461999f0__vf1(uint64_t a1, void *a2)
{
    sub_14224ec70(a2);
    return a2;
}

void sub_14224ec70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b610;
    return;
}

void sub_14224ec80(uint64_t a1, struct class_1461999a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461999a0;
    }
    return;
}

int8_t class_1461999a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ece0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461999a0__vf1(uint64_t a1, void *a2)
{
    sub_14224ece0(a2);
    return a2;
}

void sub_14224ece0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b5f0;
    return;
}

void sub_14224ecf0(uint64_t a1, struct class_146199950 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146199950;
    }
    return;
}

int8_t class_146199950__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ed60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146199950__vf1(uint64_t a1, void *a2)
{
    sub_14224ed60(a2);
    return a2;
}

void sub_14224ed60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b5d0;
    return;
}

void sub_14224ed70(uint64_t a1, struct class_146199900 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199900;
    }
    return;
}

int8_t class_146199900__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224edd0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199900__vf1(uint64_t a1, void *a2)
{
    sub_14224edd0(a2);
    return a2;
}

void sub_14224edd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b5b0;
    return;
}

struct class_1461998b0 *sub_14224ede0(void)
{
    struct class_1461998b0 *v1;

    v1 = (struct class_1461998b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_1461998b0;
    }
    return v1;
}

void sub_14224ee10(uint64_t a1, struct class_1461998b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_1461998b0;
    }
    return;
}

int8_t class_1461998b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ee90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_1461998b0__vf1(uint64_t a1, void *a2)
{
    sub_14224ee90(a2);
    return a2;
}

struct class_14659e650 *class_1461998b0__vf8(void)
{
    return *(ptr_u *)&g_14684b580;
}

void sub_14224ee90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b590;
    return;
}

struct class_146199860 *sub_14224eea0(void)
{
    struct class_146199860 *v1;

    v1 = (struct class_146199860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146199860;
    }
    return v1;
}

void sub_14224eed0(uint64_t a1, struct class_146199860 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146199860;
    }
    return;
}

int8_t class_146199860__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ef50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146199860__vf1(uint64_t a1, void *a2)
{
    sub_14224ef50(a2);
    return a2;
}

struct class_14659e650 *class_146199860__vf8(void)
{
    return *(ptr_u *)&g_14684b560;
}

void sub_14224ef50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b570;
    return;
}

struct class_146199810 *sub_14224ef60(void)
{
    struct class_146199810 *v1;

    v1 = (struct class_146199810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146199810;
    }
    return v1;
}

void sub_14224ef90(uint64_t a1, struct class_146199810 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146199810;
    }
    return;
}

int8_t class_146199810__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f010(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146199810__vf1(uint64_t a1, void *a2)
{
    sub_14224f010(a2);
    return a2;
}

struct class_14659e650 *class_146199810__vf8(void)
{
    return *(ptr_u *)&g_14684b540;
}

void sub_14224f010(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b550;
    return;
}

struct class_1461997c0 *sub_14224f020(void)
{
    struct class_1461997c0 *v1;

    v1 = (struct class_1461997c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_1461997c0;
    }
    return v1;
}

void sub_14224f050(uint64_t a1, struct class_1461997c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_1461997c0;
    }
    return;
}

int8_t class_1461997c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f0d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_1461997c0__vf1(uint64_t a1, void *a2)
{
    sub_14224f0d0(a2);
    return a2;
}

struct class_14659e650 *class_1461997c0__vf8(void)
{
    return *(ptr_u *)&g_14684b520;
}

void sub_14224f0d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b530;
    return;
}

struct class_146199770 *sub_14224f0e0(void)
{
    struct class_146199770 *v1;

    v1 = (struct class_146199770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199770;
    }
    return v1;
}

void sub_14224f110(uint64_t a1, struct class_146199770 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199770;
    }
    return;
}

int8_t class_146199770__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f180(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199770__vf1(uint64_t a1, void *a2)
{
    sub_14224f180(a2);
    return a2;
}

struct class_14659e650 *class_146199770__vf8(void)
{
    return *(ptr_u *)&g_14684b500;
}

void sub_14224f180(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b510;
    return;
}

void sub_14224f190(uint64_t a1, struct class_146199720 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199720;
    }
    return;
}

int8_t class_146199720__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f1f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199720__vf1(uint64_t a1, void *a2)
{
    sub_14224f1f0(a2);
    return a2;
}

void sub_14224f1f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b4f0;
    return;
}

void sub_14224f200(uint64_t a1, struct class_1461996d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461996d0;
    }
    return;
}

int8_t class_1461996d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f260(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461996d0__vf1(uint64_t a1, void *a2)
{
    sub_14224f260(a2);
    return a2;
}

void sub_14224f260(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b4d0;
    return;
}

void sub_14224f270(uint64_t a1, struct class_146199680 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199680;
    }
    return;
}

int8_t class_146199680__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f2d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199680__vf1(uint64_t a1, void *a2)
{
    sub_14224f2d0(a2);
    return a2;
}

void sub_14224f2d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b4b0;
    return;
}

struct class_146199630 *sub_14224f2e0(void)
{
    struct class_146199630 *v1;

    v1 = (struct class_146199630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199630;
    }
    return v1;
}

void sub_14224f310(uint64_t a1, struct class_146199630 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199630;
    }
    return;
}

int8_t class_146199630__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f380(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199630__vf1(uint64_t a1, void *a2)
{
    sub_14224f380(a2);
    return a2;
}

struct class_14659e650 *class_146199630__vf8(void)
{
    return *(ptr_u *)&g_14684b480;
}

void sub_14224f380(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b490;
    return;
}

void sub_14224f390(uint64_t a1, struct class_1461995e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461995e0;
    }
    return;
}

int8_t class_1461995e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f3f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461995e0__vf1(uint64_t a1, void *a2)
{
    sub_14224f3f0(a2);
    return a2;
}

void sub_14224f3f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b470;
    return;
}

void sub_14224f400(uint64_t a1, struct class_146199590 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199590;
    }
    return;
}

int8_t class_146199590__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f460(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199590__vf1(uint64_t a1, void *a2)
{
    sub_14224f460(a2);
    return a2;
}

void sub_14224f460(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b450;
    return;
}

void sub_14224f470(uint64_t a1, struct class_146199540 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199540;
    }
    return;
}

int8_t class_146199540__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f4d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199540__vf1(uint64_t a1, void *a2)
{
    sub_14224f4d0(a2);
    return a2;
}

void sub_14224f4d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b430;
    return;
}

void sub_14224f4e0(uint64_t a1, struct class_1461994f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461994f0;
    }
    return;
}

int8_t class_1461994f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f540(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461994f0__vf1(uint64_t a1, void *a2)
{
    sub_14224f540(a2);
    return a2;
}

void sub_14224f540(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b410;
    return;
}

struct class_1461994a0 *sub_14224f550(void)
{
    struct class_1461994a0 *v1;

    v1 = (struct class_1461994a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461994a0;
    }
    return v1;
}

void sub_14224f580(uint64_t a1, struct class_1461994a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461994a0;
    }
    return;
}

int8_t class_1461994a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f5f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461994a0__vf1(uint64_t a1, void *a2)
{
    sub_14224f5f0(a2);
    return a2;
}

struct class_14659e650 *class_1461994a0__vf8(void)
{
    return *(ptr_u *)&g_14684b3e0;
}

void sub_14224f5f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b3f0;
    return;
}

struct class_146199450 *sub_14224f600(void)
{
    struct class_146199450 *v1;

    v1 = (struct class_146199450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199450;
    }
    return v1;
}

void sub_14224f630(uint64_t a1, struct class_146199450 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199450;
    }
    return;
}

int8_t class_146199450__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f6a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199450__vf1(uint64_t a1, void *a2)
{
    sub_14224f6a0(a2);
    return a2;
}

struct class_14659e650 *class_146199450__vf8(void)
{
    return *(ptr_u *)&g_14684b3c0;
}

void sub_14224f6a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b3d0;
    return;
}

struct class_146199400 *sub_14224f6b0(void)
{
    struct class_146199400 *v1;

    v1 = (struct class_146199400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199400;
    }
    return v1;
}

void sub_14224f6e0(uint64_t a1, struct class_146199400 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199400;
    }
    return;
}

int8_t class_146199400__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f750(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199400__vf1(uint64_t a1, void *a2)
{
    sub_14224f750(a2);
    return a2;
}

struct class_14659e650 *class_146199400__vf8(void)
{
    return *(ptr_u *)&g_14684b3a0;
}

void sub_14224f750(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b3b0;
    return;
}

struct class_14659e650 *sub_14224f760(void)
{
    return *(ptr_u *)&g_14684b380;
}

void sub_14224f770(uint64_t a1, struct class_1461993b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461993b0;
    }
    return;
}

int8_t class_1461993b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f7d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461993b0__vf1(uint64_t a1, void *a2)
{
    sub_14224f7d0(a2);
    return a2;
}

void sub_14224f7d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b390;
    return;
}

struct class_14659e650 *sub_14224f7e0(void)
{
    return *(ptr_u *)&g_14684b360;
}

void sub_14224f7f0(uint64_t a1, struct class_146199360 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199360;
    }
    return;
}

int8_t class_146199360__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f850(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199360__vf1(uint64_t a1, void *a2)
{
    sub_14224f850(a2);
    return a2;
}

void sub_14224f850(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b370;
    return;
}

struct class_14659e650 *sub_14224f860(void)
{
    return *(ptr_u *)&g_14684b340;
}

void sub_14224f870(uint64_t a1, struct class_146199310 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199310;
    }
    return;
}

int8_t class_146199310__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f8d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199310__vf1(uint64_t a1, void *a2)
{
    sub_14224f8d0(a2);
    return a2;
}

void sub_14224f8d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b350;
    return;
}

struct class_14659e650 *sub_14224f8e0(void)
{
    return *(ptr_u *)&g_14684b320;
}

void sub_14224f8f0(uint64_t a1, struct class_1461992c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461992c0;
    }
    return;
}

int8_t class_1461992c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f950(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461992c0__vf1(uint64_t a1, void *a2)
{
    sub_14224f950(a2);
    return a2;
}

void sub_14224f950(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b330;
    return;
}

struct class_14659e650 *sub_14224f960(void)
{
    return *(ptr_u *)&g_14684b300;
}

void sub_14224f970(uint64_t a1, struct class_146199270 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199270;
    }
    return;
}

int8_t class_146199270__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224f9d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199270__vf1(uint64_t a1, void *a2)
{
    sub_14224f9d0(a2);
    return a2;
}

void sub_14224f9d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b310;
    return;
}

struct class_14659e650 *sub_14224f9e0(void)
{
    return *(ptr_u *)&g_14684b2e0;
}

void sub_14224f9f0(uint64_t a1, struct class_146199220 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199220;
    }
    return;
}

int8_t class_146199220__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fa50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199220__vf1(uint64_t a1, void *a2)
{
    sub_14224fa50(a2);
    return a2;
}

void sub_14224fa50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b2f0;
    return;
}

struct class_14659e650 *sub_14224fa60(void)
{
    return *(ptr_u *)&g_14684b2c0;
}

void sub_14224fa70(uint64_t a1, struct class_1461991d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461991d0;
    }
    return;
}

int8_t class_1461991d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fad0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461991d0__vf1(uint64_t a1, void *a2)
{
    sub_14224fad0(a2);
    return a2;
}

void sub_14224fad0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b2d0;
    return;
}

struct class_14659e650 *class_146199180__vf8(void)
{
    return *(ptr_u *)&g_14684b2a0;
}

struct class_146199180 *sub_14224faf0(void)
{
    struct class_146199180 *v1;

    v1 = (struct class_146199180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146199180;
    }
    return v1;
}

void sub_14224fb20(uint64_t a1, struct class_146199180 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffffffff;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146199180;
    }
    return;
}

int8_t class_146199180__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fb90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}

void *class_146199180__vf1(uint64_t a1, void *a2)
{
    sub_14224fb90(a2);
    return a2;
}

void sub_14224fb90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b2b0;
    return;
}

struct class_14659e650 *class_146199130__vf8(void)
{
    return *(ptr_u *)&g_14684b280;
}

struct class_146199130 *sub_14224fbb0(void)
{
    struct class_146199130 *v1;

    v1 = (struct class_146199130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199130;
    }
    return v1;
}

void sub_14224fbe0(uint64_t a1, struct class_146199130 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146199130;
    }
    return;
}

int8_t class_146199130__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fc40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146199130__vf1(uint64_t a1, void *a2)
{
    sub_14224fc40(a2);
    return a2;
}

void sub_14224fc40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b290;
    return;
}

struct class_14659e650 *class_1461990e0__vf8(void)
{
    return *(ptr_u *)&g_14684b260;
}

struct class_1461990e0 *sub_14224fc60(void)
{
    struct class_1461990e0 *v1;

    v1 = (struct class_1461990e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461990e0;
    }
    return v1;
}

void sub_14224fc90(uint64_t a1, struct class_1461990e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461990e0;
    }
    return;
}

int8_t class_1461990e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fcf0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461990e0__vf1(uint64_t a1, void *a2)
{
    sub_14224fcf0(a2);
    return a2;
}

void sub_14224fcf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b270;
    return;
}
