#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144223250.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"

void *sub_144223250(struct s_144223250_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    uint32_t local_34;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 4)(v7, &local_34);
            if (local_34 == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x14_32;
        v4 = v1;
        v1 = (void *)a1->f0x18_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

void sub_1442232d0(struct s_144223250_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144223250(a1, a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1); return;
}
