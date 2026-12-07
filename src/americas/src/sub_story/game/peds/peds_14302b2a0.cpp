#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440524f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14581c920.h"
#include "americas/src/sub_story/game/audio/audio_145823b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da170.h"
#include "americas/src/sub_story/game/network/network_145917100.h"
#include "americas/src/sub_story/game/network/network_14597d180.h"
#include "americas/src/sub_story/game/network/network_14597d210.h"
#include "americas/src/sub_story/game/network/network_14597d240.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb360.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb760.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb930.h"

void sub_14302b2a0(void)
{
    sub_14302b690(); return;
}

void sub_14302b2b0(uint64_t a1, struct s_145beb680_0 *a2)
{
    sub_145beb680(a2); return;
}

void sub_14302b2c0(uint64_t a1, struct s_14597d1b0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14597d1b0(a2); return;
    }
    return;
}

void sub_14302b2d0(uint64_t a1, struct s_145beb760_0 *a2)
{
    sub_145beb760(a2); return;
}

void sub_14302b2e0(uint64_t a1, struct s_14581c920_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14581c920(a2); return;
    }
    return;
}

void sub_14302b2f0(uint64_t a1, struct s_145beb930_0 *a2)
{
    sub_145beb930(a2); return;
}

struct class_14659e650 *sub_14302b300(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d2a0));
}

struct s_14597d210_0 *sub_14302b310(void)
{
    struct s_14597d210_0 *v1;

    v1 = (struct s_14597d210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14597d210(v1);
    }
    return v1;
}

void sub_14302b340(uint64_t a1, struct s_14597d210_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14597d210(a2); return;
    }
    return;
}

void sub_14302b350(uint64_t a1, struct s_145823b70_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145823b70(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14302b360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9d060));
}

void *sub_14302b370(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14597d240(v1);
    }
    return v1;
}

void sub_14302b3a0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14597d240(a2); return;
    }
    return;
}

struct class_1463ba060 *sub_14302b3b0(void)
{
    struct class_1463ba060 *v1;

    v1 = (struct class_1463ba060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1463ba060_vtbl *)((void *)&g_1463ba060));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        sub_14302b440(((struct s_14007a7f0_2 *)(((char *)((void *)v1)) + 32)));
        v1->f0x50_64 = 0;
    }
    return v1;
}

void sub_14302b400(uint64_t a1, struct class_1463ba060 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463ba060_vtbl *)((void *)&g_1463ba060));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        sub_14302b440(((struct s_14007a7f0_2 *)(((char *)((void *)a2)) + 32)));
        a2->f0x50_64 = 0;
    }
    return;
}

struct s_14302b440_0 *sub_14302b440(struct s_14302b440_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

struct class_1463ba060 *class_1463ba060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ba060_vtbl *)((void *)&g_1463ba060));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14659e650 *class_1463ba060__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cf18));
}

struct class_14659e650 *sub_14302b4c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cd98));
}

struct s_14302b440_0 *sub_14302b4d0(void)
{
    struct s_14302b440_0 *v1;

    v1 = (struct s_14302b440_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_14302b440(v1);
    }
    return v1;
}

void sub_14302b500(uint64_t a1, struct s_14302b440_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14302b440(a2); return;
}

struct class_14659e650 *sub_14302b510(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cca0));
}

void *sub_14302b520(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_14302b560(v1);
    }
    return v1;
}

void sub_14302b550(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14302b560(a2); return;
}

void *sub_14302b560(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(v256_u *)(((char *)(a1)) + 16) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14302b580(uint64_t a1, struct class_1463ba050 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        v1 = ((char *)((void *)a2)) + 16;
        a2->vt = ((struct class_1463ba050_vtbl *)((void *)&g_1463ba050));
        v2 = 0;
        do {
            sub_145917100(((char *)(v1)) + v2);
            v2 = v2 + 8;
        } while (v2 != 24);
    }
    return;
}

struct class_14659e650 *sub_14302b5c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9cae8));
}

void *sub_14302b5d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145917100(v1);
    }
    return v1;
}

void sub_14302b600(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145917100(a2); return;
    }
    return;
}

void sub_14302b610(uint64_t a1, struct class_1463b9eb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b9eb8 *)(a2))->ctor(); return;
}

struct class_1463b9eb8 *class_1463b9eb8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463b9eb8::dtor()
{
    void *v1;

    this->vt = ((struct class_1463b9eb8_vtbl *)((void *)&g_1463b9eb8));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_14302b680(uint64_t a1, struct s_1458da1a0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458da1a0(a2); return;
    }
    return;
}

void sub_14302b690(void)
{
    uint32_t v1;
    struct s_14302b690_32 *v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;

    sub_145ac81a0();
    v1 = *(uint32_u *)&g_149e408cc;
    if (v1 != 0) {
        v2 = (struct s_14302b690_32 *)&g_149e408d0;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_1408cde90(v2);
            v4 = (struct s_1450cb0e0_0 *)v2->f0x0_64;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            v2->f0x0_64 = 0;
            v2 = ((struct s_1408cde90_0 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_149e408c8 = 16;
    sub_1408cde90(((struct s_1408cde90_0 *)(&g_149e408b0)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e408b0));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &g_149e408b0);
    }
    *(uint64_u *)&g_149e408b0 = 0;
    return;
}
