#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_140126e10(struct s_140126e10_0 *a1)
{
    uint32_t v1, v2, v4, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v5, v6, v9;
    struct s_140126e10_32 *v7;
    void *v8;
    int64_t v13, v15, v17, v18, v19;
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
            if (a1->f0x354_32 == 0) {
                v4 = 0;
            } else {
                v5 = 0;
                v4 = 0;
                do {
                    v6 = v5 << 3;
                    v7 = *(ptr_u *)(a1->f0x358_64 + v6);
                    if ((v7->f0x38c_32 & 0xfffffffb) == 0) goto continue_b22;
                    if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7)   > (int32_t)v4) {
                        v8 = *(ptr_u *)(a1->f0x358_64 + v6);
                        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8);
                    }
                continue_b22:
                    v5 = v5 + 1;
                } while (v5 < a1->f0x354_32);
            }
            sub_140323580((void *)a1 + 824);
            return v4;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x340_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x340_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x340_64;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 832, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}
