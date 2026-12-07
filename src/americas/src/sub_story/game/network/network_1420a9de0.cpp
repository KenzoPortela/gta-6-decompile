#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a9de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a1b0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420a9de0(struct s_1420a9de0_0 *a1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v3, v4;
    void *v6, *v10;
    uint128_t v7, v11;
    struct s_1420a9de0_32 *v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999e5a0)));
    v1 = *(uint32_u *)&g_14999e5c0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = *(ptr_u *)&g_14999e5c8;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == (uint64_t)a1) {
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) goto break_b4;
                        sub_140a9a1b0(v15);
                        goto break_b4;
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5a0)));
    a1->f0x18_16 = 0;
    a1->f0x28_16 = 0;
    a1->f0x4_32 = 0;
    v17 = (struct s_1420a9de0_32 *)a1->f0x38_64;
    if (v17 != NULL) {
        *(uint16_u *)(v17->f0x110_64 + 152) = 0;
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v17))->vf60(19, 0, 0); return;
    }
    return;
}
