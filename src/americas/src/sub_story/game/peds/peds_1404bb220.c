#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

int32_t sub_1404bb220(struct s_1404bb220_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1431d7f00(a1->f0x3840_32, a1->f0x3850_64, a2, *(uint64_u *)&local_50[8]);
                sub_140323580((void *)a1 + 0x4070);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
            v9 = a1->f0x4078_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x4078_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x4078_64;
            do {
                *(uint64_u *)local_50 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, local_50) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_50 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}
