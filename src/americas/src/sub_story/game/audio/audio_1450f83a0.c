#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f83a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_1450f83a0(struct s_1450f83a0_0 *a1, struct s_1450f83a0_1 *a2, uint64_t a3)
{
    struct s_1450f83a0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1450f83a0_1 *)a1->f0x6c0_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        a1->f0x6c0_64 = (uint64_t)a2;
        sub_1450f8530((void *)a1 + 80, a2, a3); return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_1450f83a0_1 *)a1->f0x6c0_64;
    }
    a3 = (uint32_t)a3;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x6c0_64 = (uint64_t)a2;
    sub_1450f8530((void *)a1 + 80, a2, a3); return;
}

void sub_1450f8430(struct s_1450f8430_0 *a1, struct s_1450f8430_1 *a2, uint64_t a3)
{
    struct s_1450f8430_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1450f8430_1 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        a1->f0x6b8_64 = (uint64_t)a2;
        sub_1450f84c0((void *)a1 + 80, a2, a3); return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_1450f8430_1 *)a1->f0x6b8_64;
    }
    a3 = (uint32_t)a3;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x6b8_64 = (uint64_t)a2;
    sub_1450f84c0((void *)a1 + 80, a2, a3); return;
}

void sub_1450f84c0(struct s_1450f84c0_0 *a1, struct s_1450f84c0_1 *a2, uint8_t a3)
{
    struct s_1450f84c0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1450f84c0_1 *)a1->f0x338_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a3 == 0) {
        a1->f0x338_64 = (uint64_t)a2;
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_1450f84c0_1 *)a1->f0x338_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x338_64 = (uint64_t)a2;
    return;
}

void sub_1450f8530(struct s_1450f8530_0 *a1, struct s_1450f8530_1 *a2, uint8_t a3)
{
    struct s_1450f8530_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1450f8530_1 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a3 == 0) {
        a1->f0x340_64 = (uint64_t)a2;
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_1450f8530_1 *)a1->f0x340_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x340_64 = (uint64_t)a2;
    return;
}
