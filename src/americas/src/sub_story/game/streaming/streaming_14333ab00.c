#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ab00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

void sub_14333ab00(struct s_14333ab00_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_14333ab70(a1, 1);
    sub_145b93570(a1->f0x30_64, a1->f0x3a_16);
    if (a1->f0x2a_16 != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

uint64_t sub_14333ab70(struct s_14333ab70_0 *a1, uint8_t a2)
{
    sub_140004b40(&g_14856e248);
    if (a2 != 0) {
        a1->f0x38_16 = 0;
    }
    sub_14333abf0(a1);
    sub_14333abf0((void *)a1 + 16);
    sub_14333abf0((void *)a1 + 32);
    return sub_144d9dab0(&g_14856e248);
}

void sub_14333abc0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_14333abf0(struct s_14333abf0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14333abc0(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < a1->f0x8_16);
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
