#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140048ba0.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"

int32_t sub_140048780(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v21, v22, v27, v31, v33;
    void *v7, *v11, *v14, *v18, *v23, *v28;
    uint128_t v8, v12;
    uint64_t v19, v20, v24, v25, v26, v29, v30;
    struct s_140048780_32 *v32;
    uint32_t local_12c;
    uint8_t local_128[17];

    if (a1 > 0xfffffffd) {
        return 0;
    }
    v1 = (uint32_t)sub_140048a30(a1);
    local_12c = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149ab7d80;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_149ab7d88;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) == v1) {
                        if ((v16 | (v10 << 4)) == -1) goto break_b9;
                        if (a3 != 0) {
                            sub_140048f30(local_128, &local_12c);
                            v17 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v18 = *(ptr_u *)local_128;
                                v19 = v17 & 0xf;
                                v20 = v17 >> 4;
                                *(uint32_u *)(v18 + v20 * 400 + v19 * 24 + 16) = v1;
                            } else {
                                v20 = v17 >> 4;
                                v19 = v17 & 0xf;
                                v18 = *(ptr_u *)local_128;
                            }
                            v21 = *(uint32_u *)(v18 + v20 * 400 + v19 * 24 + 32);
                        } else {
                            v21 = 0;
                        }
                        if (a2 != 0 || *(uint8_t *)&g_149e2fec9 == 1) {
                            sub_140048f30(local_128, &local_12c);
                            v22 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v23 = *(ptr_u *)local_128;
                                v24 = v22 & 0xf;
                                v25 = v22 >> 4;
                                *(uint32_u *)(v23 + v25 * 400 + v24 * 24 + 16) = v1;
                            } else {
                                v25 = v22 >> 4;
                                v24 = v22 & 0xf;
                                v23 = *(ptr_u *)local_128;
                            }
                            v26 = v25 * 400 + (uint64_t)v23 + v24 * 24 + 24;
                        } else {
                            sub_140048f30(local_128, &local_12c);
                            v27 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v28 = *(ptr_u *)local_128;
                                v29 = v27 & 0xf;
                                v30 = v27 >> 4;
                                *(uint32_u *)(v28 + v30 * 400 + v29 * 24 + 16) = v1;
                            } else {
                                v30 = v27 >> 4;
                                v29 = v27 & 0xf;
                                v28 = *(ptr_u *)local_128;
                            }
                            v26 = v30 * 400 + (uint64_t)v28 + v29 * 24 + 20;
                        }
                        return v21 + *(uint32_u *)v26;
                    }
                    v31 = (v15 - 1) & v15;
                    if (v31 == 0) break;
                    v15 = v31;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    sub_140048ba0(local_128, 256, sub_140048a40(a1));
    v32 = (struct s_140048780_32 *)sub_140048c90(sub_140643cd0(), local_128, &g_14678d1bb, 1);
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v33 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v32->f0x0_64, v32->f0x8_64);
        sub_140048b50(v32);
    }
    return v33;
}
