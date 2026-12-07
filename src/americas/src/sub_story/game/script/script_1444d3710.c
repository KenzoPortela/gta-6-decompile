#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444d3710.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_1444d3710(struct s_1444d3710_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_1444d3710_32 *v1;
    uint32_t v2, v3, v9, v19, v20, v28;
    uint64_t v4, v5, v7, v16, v18, v21, v22, v24, v27;
    void *v6, *v8, *v10, *v14, *v15, *v23, *v26, *v29;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    uint16_t v13;
    struct s_1444d3710_33 *v17;
    uint8_t v25;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint64_u *)&local_70[8] = a2;
    sub_144f61f00(&local_74);
    v1 = (struct s_1444d3710_32 *)sub_144f61f30(local_74);
    *(uint64_u *)local_70 = 0x354d1a8540b1a21e;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x40b1a21e;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x354d1a8540b1a21e) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x354d1a8540b1a21e && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1444d37da;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_1444d37da:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x354d1a8540b1a21e);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_60, local_70);
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, a1->f0x8_16, v11);
    *(ptr_u *)*(uint64_u *)&local_70[8] = v12;
    v13 = a1->f0x8_16;
    if (v13 == 0) {
        return 1;
    }
    v14 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_60[24] = v14 + ((uint64_t)v13 << 3);
    do {
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) {
            return 0;
        }
        v16 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15)   << 4;
        sub_144f61f00(&local_74);
        v17 = (struct s_1444d3710_33 *)sub_144f61f30(local_74);
        v18 = *(uint64_u *)(g_1466238b0 + v16);
        *(uint64_u *)local_70 = v18;
        if (v18 == 0) {
            return 0;
        }
        v19 = v17->f0x248_32;
        if (v19 != 0) {
            v20 = v19 - 1;
            v21 = v17->f0x250_64;
            v22 = v20 & (uint32_t)v18;
            v23 = (void *)(v21 + (v22 << 4));
            v24 = *(uint64_u *)v23;
            v25 = v24 != 0;
            if (v24 != 0 && v24 != v18) {
                v26 = (void *)(v21 + 16);
                do {
                    v22 = (uint32_t)(((v22 << 4) + (uint64_t)v26 - v21) >> 4) & v20;
                    v23 = (void *)(v21 + (v22 << 4));
                    v27 = *(uint64_u *)v23;
                    v25 = v27 != 0;
                } while (v27 != 0 && v27 != v18);
            }
            if (v25 != 0) {
                v28 = ((uint64_t)v23 - v21) >> 4;
                for (;;) {
                    if (v19 == v28) break;
                    v29 = (void *)(v21 + ((uint64_t)v28 << 4));
                    if (*(uint64_u *)v29 == 0) goto continue_1444d394a;
                    if (v28 == v19) break;
                    rbp = *(uint64_u *)(v29 + 8);
                    if (rbp != 0) goto L_b35;
                    return 0;
                continue_1444d394a:
                    v28 = v28 + 1;
                }
            }
        }
        rbp = sub_140c275f0(v17->f0x270_64, v18);
        if (rbp == 0) {
            return 0;
        }
        sub_140c27880((void *)v17 + 584, local_60, local_70);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = rbp;
        }
    L_b35:
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_1466238b8 + v16)))(rbp, v15, local_60)   == 0) {
            return 0;
        }
        sub_140e5eee0(*(uint64_u *)*(uint64_u *)&local_70[8], local_60);
        v14 = v14 + 8;
    } while ((uint64_t)v14 != *(uint64_u *)&local_60[24]);
    return 1;
}
