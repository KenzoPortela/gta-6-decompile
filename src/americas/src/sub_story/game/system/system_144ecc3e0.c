#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_144ecc3e0(struct s_144e2ac90_0 *a1, void *a2, struct s_144ecc3e0_2 *a3, struct s_144ecc3e0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_144ecc480_2 *v3;
    void *v5;
    uint8_t local_48[32];

    v1 = a3->f0x28_64;
    v2 = a4->f0x28_64;
    if (v1 == v2) {
        return;
    }
    v3 = (struct s_144ecc480_2 *)a5;
    v4 = sub_144ecc480(v1, v2, v3);
    v5 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)v5;
    }
    if (__builtin_expect(!!(v4 != v6), 0)) {
        v7 = a6;
        *(ptr_u *)local_48 = a3;
        *(ptr_u *)&local_48[8] = a4;
        *(ptr_u *)&local_48[16] = v3;
        *(uint64_u *)&local_48[24] = v7;
        sub_144e2ac90(a1, v4, (__clobbered_r8 & 0xffffffffffff0000) | 1, sub_1447ad310, sub_1400906e0, local_48, a2);
    }
    return;
}

uint64_t sub_144ecc480(uint64_t a1, uint64_t a2, struct s_144ecc480_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0xc_32;
        v2 = ((a2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
        a2 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    }
    v4 = ((a1 + 0x651e95c4d06fbfb1) ^ a2) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (a2 ^ v4)) * 0x9ddfea08eb382d69;
    return ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
}
