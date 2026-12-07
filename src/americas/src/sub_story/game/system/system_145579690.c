#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145579690.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"

int32_t sub_145579690(uint32_t a1)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v4, v5, v9, v12, v13;
    struct s_145579690_32 *v3;
    bool v6, v10, v15, v19;
    int64_t v11, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_145579690_32 *)sub_144e6e9f0(v1);
        v4 = v3->f0x4088_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) {
                    v7 = sub_1454e8800(v3->f0x13d0_32, v3->f0x13e0_64, 0xab0af1f3, 0);
                    sub_140323580((void *)v3 + 0x4088);
                    v2 = v7;
                    break;
                }
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v8 = v4;
                v9 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 256);
                v10 = v4 == v9;
                if (v4 != v9) {
                    v4 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = v3->f0x4090_64;
                v12 = ((uint32_t)v3->f0x4090_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v3->f0x4090_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) goto L_b17;
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = v3->f0x4090_64;
                do {
                    local_40 = v17;
                    for (; v17 <= 4294967295; v17 = local_40) {
                        if ((uint8_t)sub_140006180((void *)v3 + 0x4090, 1, &local_40) != 0) goto L_b17;
                    }
                    v18 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_40 != (uint64_t)v17);
            L_b17:
                v4 = v8;
            }
        }
    }
    return v2;
}
