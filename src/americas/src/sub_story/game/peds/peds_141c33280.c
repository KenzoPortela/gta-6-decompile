#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_145eda6a0.h"

void sub_141c33280(struct s_141c33280_0 *a1)
{
    struct s_141c33280_32 *v1;
    uint32_t v2, v4, v9, v11, v13, v15, v17;
    struct s_141c33280_36 *v3;
    void *v5, *v6;
    uint64_t v7, v8, v14;
    struct s_141c33280_37 *v10;
    struct s_141c33280_33 *v12;
    struct s_141c33280_34 *v16;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141c33280_32 *)sub_144db6340(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x140_32;
        if (v2 != 0) {
            v3 = (struct s_141c33280_36 *)sub_145eda6a0();
            v4 = v3->f0x4_32;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14ab83ec0;
                if (v5 != NULL) {
                    v6 = (void *)v3->f0x8_64;
                    v7 = (uint64_t)v4 << 2;
                    v8 = 0;
                    do {
                        v9 = *(uint32_u *)(v6 + v8);
                        if (v9 == 0) goto continue_b17;
                        v10 = *(ptr_u *)(v5 + v9 + 16);
                        if (v10 == NULL || v10->f0x8_32 != v2) goto continue_b17;
                        v11 = v10->f0xc_32;
                        if (v11 == 0) goto L_b3;
                        sub_14332fdd0(a1, v11);
                        goto L_b3;
                    continue_b17:
                        v8 = v8 + 4;
                    } while (v7 != v8);
                }
            }
        }
    }
L_b3:
    v12 = (struct s_141c33280_33 *)sub_144e68150(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x304_32;
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = *(ptr_u *)(v12->f0x308_64 + (v14 << 3));
        if (v16 == NULL) goto continue_b9;
        v17 = *(uint32_u *)(v16->f0x10_64 + 16);
        sub_140019da0(v17, &local_3c);
        if (local_3c != 0) {
            sub_140019da0(v17, &local_40);
            sub_14332fdd0(a1, local_40);
            v15 = v12->f0x304_32;
        }
    continue_b9:
        v14 = v14 + 1;
    } while (v14 < v15);
    return;
}
