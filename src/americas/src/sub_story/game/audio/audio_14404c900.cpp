#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404c900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/system/system_141a0d120.h"
#include "americas/src/sub_story/game/network/network_1420aa9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_1440481c0.h"
#include "americas/src/sub_story/game/network/network_144048200.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

void class_1462e68f0::sub_14404c900()
{
    uint64_t v1, v14, v16, v24;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v17, v18, v20, v22, v23;
    void *v3, *v8, *v19, *v21;
    uint128_t v5, v9;
    struct s_14404c900_32 *v15;
    struct s_1420aa9f0_0 *v25;
    uint8_t local_20[8];

    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(this)), ((struct s_140001830_35 *)(&g_14999b340))) == 0) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(this)), ((struct s_140001830_35 *)(&g_14999b360))) == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   == 0) {
            sub_140769af0(local_20, this->f0xcc_32);
            v1 = *(uint64_u *)local_20;
            if (v1 == 0) {
                return;
            }
            v2 = *(uint32_u *)&g_14999b318;
            if (v2 == 0) {
                return;
            }
            v3 = *(ptr_u *)&g_14999b320;
            v4 = v2 - 1;
            v5 = (uint8_t)v1 & 0x7f;
            v6 = (uint32_t)v1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == v1) {
                            if ((v12 | (v7 << 4)) != -1) goto break_b1;
                            return;
                        }
                        v13 = (v11 - 1) & v11;
                        v11 = v13;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    return;
                }
                v6 = v7 + 1;
            }
        } else {
            this->vt->vf13(this, local_20);
            if (*(uint32_u *)local_20 == 0) {
                return;
            }
            v14 = ((uint64_t)(sub_144ee58e0(this->f0xd0_16)));
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e576c8));
            v16 = v15->f0x8_32;
            v17 = (v14 - v15->f0x0_64) / v16;
            v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7f000000;
            this->vt->vf13(this, local_20, v16);
            v19 = *(ptr_u *)&g_14999b330;
            v20 = *(uint32_u *)&g_14999b32c;
            if (v20 == 0) {
                v21 = v19;
            } else {
                v22 = *(uint32_u *)local_20;
                v23 = ror32(v18 | v17, 24);
                v21 = v19;
                v24 = (uint64_t)v20 << 3;
                while (*(uint32_u *)v21 != v23 || *(uint32_u *)(((char *)(v21)) + 4) != v22) {
                    if (v24 == 8) {
                        return;
                    }
                    v21 = ((char *)(v21)) + 8;
                    v24 = v24 - 8;
                }
            }
            if ((uint64_t)v21 == (uint64_t)v19 + ((uint64_t)v20 << 3)) {
                return;
            }
        }
    }
break_b1:
    v25 = (struct s_1420aa9f0_0 *)sub_141a0d120(this);
    if (v25 == NULL) {
        return;
    }
    sub_1420aa9f0(v25, ((struct s_1400016d0_33 *)(this)));
    return;
}
