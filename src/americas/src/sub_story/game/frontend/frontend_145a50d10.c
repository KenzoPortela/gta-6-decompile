#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50d10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14554dbb0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d30.h"
#include "americas/src/sub_story/game/peds/peds_145b76360.h"

struct s_145a50d10_0 *sub_145a50d10(struct s_145a50d10_0 *a1, struct s_145a50d10_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16), 0)) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_145b76360(a1->f0x0_64, v1);
        }
    }
    sub_145a50d60(a1, a2);
    return a1;
}

void sub_145a50d60(struct s_145a50d60_0 *a1, struct s_145a50d60_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5;
    struct s_14554dbb0_1 *v7;
    struct s_14554dbb0_0 *v8;

    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_145a50e00(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = ((uint32_t)v3 << 5) + (uint64_t)v5;
    v7 = v5 + 16;
    v8 = (struct s_14554dbb0_0 *)(v4 + 16);
    for (;;) {
        *(uint64_u *)((void *)v8 - 16) = *(uint64_u *)((void *)v7 - 16);
        *(uint32_u *)((void *)v8 - 8) = *(uint32_u *)((void *)v7 - 8);
        sub_14554dbb0(v8, v7);
        if ((uint64_t)v7 + 16 == v6) {
            return;
        }
        v7 = (void *)v7 + 32;
        v8 = (void *)v8 + 32;
    }
}

void *sub_145a50e00(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = v2;
        for (;;) {
            if (v3 != NULL) {
                sub_1457c2d30(v3 + 8);
            }
            if (v1 == 32) {
                return v2;
            }
            v3 = v3 + 32;
            v1 = v1 - 32;
        }
    }
    return NULL;
}
