#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"

void *sub_140216ca0(struct s_140216ca0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140216ca0_32 *v2;
    uint32_t v3, v5, v7, v9, v11, v13;
    struct s_140216ca0_33 *v4;
    struct s_140216ca0_34 *v6;
    struct s_140216ca0_35 *v8;
    struct s_140216ca0_36 *v10;
    struct s_140216ca0_37 *v12;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return (void *)&g_14ab6c948;
    }
    if (a3 == 0) {
        if (a1->f0x40_32 == a2) {
            v1 = 0;
            return (void *)a1 + 48 + v1 * 40;
        }
        if (__builtin_expect(!!(a1->f0x68_32 == a2), 1)) {
            v1 = 1;
            return (void *)a1 + 48 + v1 * 40;
        }
        if (a1->f0x90_32 == a2) {
            v1 = 2;
            return (void *)a1 + 48 + v1 * 40;
        }
        if (a1->f0xb8_32 == a2) {
            v1 = 3;
            return (void *)a1 + 48 + v1 * 40;
        }
        if (a1->f0xe0_32 == a2) {
            v1 = 4;
            return (void *)a1 + 48 + v1 * 40;
        }
        if (__builtin_expect(!!(a1->f0x108_32 == a2), 0)) {
            v1 = 5;
            return (void *)a1 + 48 + v1 * 40;
        }
        return (void *)&g_14ab6c948;
    }
    v2 = (struct s_140216ca0_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x30_32;
    }
    if (v3 == a2) {
        v1 = 0;
        return (void *)a1 + 48 + v1 * 40;
    }
    v4 = (struct s_140216ca0_33 *)a1->f0x58_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x30_32;
    }
    if (v5 == a2) {
        v1 = 1;
        return (void *)a1 + 48 + v1 * 40;
    }
    v6 = (struct s_140216ca0_34 *)a1->f0x80_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x30_32;
    }
    if (v7 == a2) {
        v1 = 2;
        return (void *)a1 + 48 + v1 * 40;
    }
    v8 = (struct s_140216ca0_35 *)a1->f0xa8_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x30_32;
    }
    if (v9 == a2) {
        v1 = 3;
        return (void *)a1 + 48 + v1 * 40;
    }
    v10 = (struct s_140216ca0_36 *)a1->f0xd0_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x30_32;
    }
    if (v11 == a2) {
        v1 = 4;
        return (void *)a1 + 48 + v1 * 40;
    }
    v12 = (struct s_140216ca0_37 *)a1->f0xf8_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x30_32;
    }
    if (__builtin_expect(!!(v13 != a2), 1)) {
        return (void *)&g_14ab6c948;
    }
    v1 = 5;
    return (void *)a1 + 48 + v1 * 40;
}
