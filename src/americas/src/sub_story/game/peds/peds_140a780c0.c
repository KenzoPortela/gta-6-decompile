#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a780c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140a781a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_140a780c0(struct s_144f40710_0 *a1, void *a2)
{
    sub_140a780e0((void *)a1 + 24, a2);
    sub_144f40710(a1); return;
}

void sub_140a780e0(struct s_140a780e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v7, v11, v13;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v6, v8;
    void *v9, *v10, *v12;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        sub_140a781a0(a1); return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = v3 << 3;
        v6 = a1->f0x8_64 + v5 - 8;
        v7 = *(uint32_u *)(*(uint64_u *)v6 + 16);
        if ((*(uint32_u *)a2 & (uint32_t)((uint64_t)1 << ((uint8_t)v7 & 0x3f))) != 0) goto continue_b3;
        v8 = a1->f0x10_64;
        a1->f0x10_64 = (v8 & 0x800000007fffffff) | ((uint64_t)((uint32_t)(v8 >> 31) & ~((uint32_t)1 << (v7 & 0x1f))) << 31);
        v9 = *(ptr_u *)v6;
        if (v9 != NULL) {
            v10 = *(ptr_u *)v9;
            VTCALL(v10, 0)(v9, 1, v10, v7);
            v4 = a1->f0x4_32;
        }
        if ((uint32_t)v3 == v4) {
            v11 = v3;
        } else {
            v12 = (void *)a1->f0x8_64;
            *(uint64_u *)(v12 + v5 - 8) = *(uint64_u *)(v12 + ((uint64_t)(v4 - 1) << 3));
            v11 = a1->f0x4_32;
        }
        v13 = v11 - 1;
        a1->f0x4_32 = v13;
        v4 = v13;
    continue_b3:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_140a781a0(a1); return;
}
