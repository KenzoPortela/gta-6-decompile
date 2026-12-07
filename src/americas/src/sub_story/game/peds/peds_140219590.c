#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140219590.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_140219590(struct s_140219590_0 *a1)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v4, v6, v8;
    void *v5;
    uint8_t v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = a1->f0x338_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x354_32 != 0) {
                v4 = 0;
                do {
                    v5 = *(ptr_u *)(a1->f0x358_64 + (v4 << 3));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5)   == 0) {
                        sub_140323580((void *)a1 + 824);
                        v6 = sub_140127200(*(uint64_u *)&g_14ab5cdf8);
                        v7 = v6 == (uint64_t)a1;
                        a1->f0x64e_8 = v7;
                        return;
                    }
                    v4 = v4 + 1;
                } while (v4 < a1->f0x354_32);
            }
            sub_140323580((void *)a1 + 824);
            v7 = 1;
            a1->f0x64e_8 = v7;
            return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x340_64;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = a1->f0x340_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x340_64;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 832, 1, &local_40) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
