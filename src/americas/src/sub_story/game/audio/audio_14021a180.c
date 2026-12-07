#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021a180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140263900.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14245c0a0.h"

float sub_14021a180(struct s_14021a180_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint64_t v6, v10;
    struct s_14245c0a0_0 *v8;
    uint128_t v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_50;

    v1 = a1->f0x338_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x354_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580((void *)a1 + 824);
                return as_f32(v5);
            }
            v6 = 0;
            v5 = 0;
            v7 = v4;
            do {
                v8 = *(ptr_u *)(a1->f0x358_64 + (v6 << 3));
                if (v8 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_14245c0a0)(v8,   &v9);
                    v7 = a1->f0x354_32;
                    v5 = as_u32(as_f32((uint32_t)v9) + as_f32(v5));
                }
                v6 = v6 + 1;
            } while (v6 < v7);
            sub_140323580((void *)a1 + 824);
            return as_f32(v5);
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x340_64;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = a1->f0x340_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x340_64;
        do {
            local_50 = v19;
            for (; v19 <= 4294967295; v19 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 832, 1, &local_50) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_50 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
