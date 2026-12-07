#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f840.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/peds/peds_140e9d2a0.h"
#include "americas/src/sub_story/game/peds/peds_14398f570.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbe0.h"

void sub_14398f840(struct s_14398f840_0 *a1, void *a2, void *a3, struct s_14398f840_3 *a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v9, v11, v12, v15, v17, v18, v19, v20, v22;
    struct s_14398f840_32 *v5;
    struct s_140434cb0_1 *v7;
    void *v8, *v13, *v16;
    uint128_t v10, v14;
    struct s_140434eb0_0 *v21;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x588_8;
    if ((uint8_t)sub_1454bfbe0(a1->f0xfc_8, v3) == 0 || (v3 & 8) == 0) {
        return;
    }
    v4 = *(uint32_u *)a2;
    if (v4 == 0 || *(uint32_u *)a3 == 0) {
        return;
    }
    if (a4->f0x1c_8 == 0 && (int32_t)a1->f0xf0_32 > v1) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab73ae8;
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (void *)v5->f0x28_64;
        v9 = v6 - 1;
        v10 = (uint8_t)v4 & 0x7f;
        v11 = v4 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v8 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 4)) != v4) goto continue_14398f923;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) {
                        v7 = NULL;
                        goto break_b18;
                    }
                    v7 = (struct s_140434cb0_1 *)sub_1403854c0(v8 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 20, a3);
                    goto break_b18;
                continue_14398f923:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b18:
    v21 = (struct s_140434eb0_0 *)sub_1451dc340(a1->f0x8_64);
    sub_140434cb0(a1, v7, 0.0);
    if (v21 == NULL) {
        sub_14398f570(a1, a4, v7); return;
    }
    if (v7 == NULL) {
        if (v2 != 0) {
            v22 = (uint32_t)sub_140e9d2a0(a1->f0x8_64 & 0xfffffffffffffff0);
            sub_140e9d230((void *)v21 + 664, a4->f0x1c_8, *(uint32_u *)a2, *(uint32_u *)a3, a4->f0x8_32, v22);
        }
    } else if ((uint32_t)sub_140434eb0(v21, v7, a4, 0) != 0 && a4->f0x1c_8 == 0) {
        a1->f0xec_64 = ((uint64_t)(uint32_t)v1 << 32) | 0xd775d10b;
    }
    return;
}
