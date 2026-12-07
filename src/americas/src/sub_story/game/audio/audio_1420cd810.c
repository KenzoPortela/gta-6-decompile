#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdd00.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/network/network_14589e990.h"

void sub_1420cd810(struct s_1420cd810_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v14, v15, v16;
    uint64_t v5, v11, v12, v13, v17;
    bool v10;

    a1->f0x20_32 = a2;
    sub_141bcdd00(a1, a2);
    v1 = 0;
    while (v1 != a2) {
        v2 = a1->f0x0_32;
        if (a1->f0x8_32 - a1->f0x4_32 >= v2) goto continue_b7;
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = a1->f0x8_32;
            for (;;) {
                v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
                if (v6 != (uint32_t)v5) {
                    v7 = a1->f0x8_32;
                    if (v6 < (uint32_t)v5) break;
                    v5 = v7;
                } else {
                    v8 = v5 + 1;
                    v9 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v5, v8);
                    v10 = (uint32_t)v5 == v9;
                    v11 = v10 ? v5 : (uint64_t)v9;
                    if ((uint32_t)v5 == v9) {
                        v12 = (uint64_t)((uint32_t)v11 & v4) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v12) = v1;
                        v13 = a1->f0x10_64 + v12;
                        (void)(atomic_xchg32(v13, v8));
                        goto continue_b7;
                    }
                    v5 = v11;
                }
            }
            v14 = a1->f0x0_32;
            v3 = v14;
        } while (v7 - a1->f0x4_32 < v3);
    continue_b7:
        v15 = v1 + 1;
        v1 = v15;
    }
    v16 = a2 << 8;
    v17 = sub_14589e990(64, v16);
    a1->f0x28_64 = v17;
    if (v16 == 0) {
        return;
    }
    sub_14512e470(v17, (uint64_t)v16 << 2); return;
}
