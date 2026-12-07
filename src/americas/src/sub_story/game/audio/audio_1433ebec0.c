#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ebec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_1433ebec0(struct s_1433ebec0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v10, v11, v12, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v6, *v13;
    struct s_1433ebec0_32 *v7;
    uint64_t v8, v15;
    struct s_1433ebec0_33 *v9;
    struct s_1433ebec0_34 *v14;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;

    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x54_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580((void *)a1 + 120);
                return v5;
            }
            v6 = (void *)a1->f0x58_64;
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + (v8 << 3));
                v10 = v9->f0x8_32;
                if (v10 == 0x1ffff) goto continue_1433ebfff;
                v11 = v10 & 0x1ffff;
                v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v7->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_1433ebfff;
                v13 = (void *)v7->f0x0_64;
                if (v13 == NULL || v9->f0x0_64 != a2) goto continue_1433ebfff;
                v14 = (struct s_1433ebec0_34 *)sub_144fc0920(*(uint32_u *)(v13 + v11 * v7->f0x8_32 + 156));
                if (v14 == NULL) break;
                v5 = (a2 & 0xffffffffffffff00) | (uint8_t)(sub_140113b30(v14->f0x14_32, v14->f0x18_64) != 0);
                sub_140323580((void *)a1 + 120);
                return v5;
            continue_1433ebfff:
                v8 = v8 + 1;
            } while (v4 != v8);
            v5 = 0;
            sub_140323580((void *)a1 + 120);
            return v5;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = a1->f0x80_64;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = a1->f0x80_64;
                } else {
                    v21 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = a1->f0x80_64;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, &local_48) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
