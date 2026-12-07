#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8520.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_141fb8520(struct s_141fb8520_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    struct s_141fb8520_32 *v5;
    float v6, v7;
    uint8_t local_130[258];

    *(uint32_u *)a3 = a1->f0xc_32;
    *(uint32_u *)a4 = a1->f0x10_32;
    if (a1->f0x5c_32 == 0) {
        return;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 5;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v4, local_130) == 0) goto continue_b5;
        v5 = *(ptr_u *)(v2 + 8);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
        v6 = v5->f0x0_f32;
        if (v6 >= 0.0f) {
            *(float_u *)a3 = v6;
        }
        v7 = v5->f0x4_f32;
        if (!(v7 >= 0.0f)) {
            return;
        }
        *(float_u *)a4 = v7;
        return;
    continue_b5:
        v2 = v2 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    return;
}
