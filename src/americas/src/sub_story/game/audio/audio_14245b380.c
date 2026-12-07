#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245b380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

void sub_14245b380(struct s_14245b380_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;
    struct s_14245b380_32 *v5;

    v1 = sub_1451d3c40(a1->f0x8_16);
    if (v1 != 0) {
        v2 = *(uint64_u *)v1;
        v3 = (a1->f0x64c_8 + 1) & 0xf;
        a1->f0x64c_8 = v3;
        v4 = (void *)a1 + ((uint32_t)v3 << 4);
        *(uint64_u *)(v4 + 1000) = v2;
        *(uint32_u *)(v4 + 1008) = a2;
        v5 = (struct s_14245b380_32 *)sub_144e7e0f0(sub_144ddb100(2), a2, 26);
        if (v5 != NULL) {
            if ((v5->f0x1_32 & 3) == 1) {
                sub_14245b410(a1, a2); return;
            }
        }
    }
    return;
}

void sub_14245b410(struct s_14245b410_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x338_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x354_32 != 0) {
                v4 = 0;
                do {
                    sub_14245b540(*(uint64_u *)(a1->f0x358_64 + (v4 << 3)), a2);
                    v4 = v4 + 1;
                } while (v4 < a1->f0x354_32);
            }
            sub_140465670((void *)a1 + 824); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x348_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x348_64;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x348_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x348_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 840, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_14245b540(void *a1, uint64_t a2)
{
    if ((uint32_t)a2 != 0x2ddbf3a1) {
        return;
    }
    VCALL(a1, 71)(a1, a2); return;
}
