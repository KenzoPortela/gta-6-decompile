#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1431019b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_141e48d80.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/system/system_1452b0ec0.h"

void sub_1431019b0(struct s_1431019b0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2, v6;
    struct s_1431019b0_32 *v5;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    if ((~(uint32_t)a3 & 0x3fffff) == 0 || (a1->f0x13_8 & 8) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
    } else {
        *(uint32_u *)a2 = 0x3fffff;
        v1 = a5;
        v2 = a1->f0x2c_32;
        if (v2 == -1) {
            v3 = (uint32_t)a3;
            local_40 = 0xffffffff;
            v4 = sub_143101ad0((uint32_t)a3, &local_40);
            v5 = (struct s_1431019b0_32 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, (uint32_t)v4);
            if (v5 != NULL) {
                sub_1452b0ec0(a1, &local_3c, v3, (uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)(v5->f0x10_64 + (uint64_t)local_40 * 56)), (uint32_t)v4, a4, v1);
                v6 = local_3c;
                *(uint32_u *)a2 = v6;
                if ((~v6 & 0x3fffff) != 0) {
                    return;
                }
            }
            local_48 = v1;
            local_50 = (uint64_t)a4;
            local_58 = 0x4000;
            a3 = v3;
            v7 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a4;
            local_48 = v1;
            local_58 = 0x4000;
            v7 = v2;
        }
        sub_1452b0ec0(a1, a2, a3, v7, local_58, local_50, local_48);
    }
    return;
}

int32_t sub_143101ad0(uint32_t a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_14a1e8a20;
    if (v1 != 256) {
        v2 = sub_143101b10(v1, *(uint32_u *)&g_14a1e8a24, *(uint32_u *)&g_14a1e8a28, a1, a2);
    } else {
        v2 = 0x4000;
    }
    return v2;
}

int32_t sub_143101b10(uint16_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v11, *v14, *v23, *v29, *v32, *v39;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v15, v16, v17, v18, v20, v21, v22, v24, v25, v27, v28, v31,
        v33, v34, v35, v38, v41, v44, v45, v48, v49;
    bool v5, v47;
    uint128_t v8, v12, v26, v30;
    uint64_t v19, v36, v37, v42;
    struct s_14522ef30_0 *v40;
    uint8_t v43, v46;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_14a1efc18;
    if (v2 == 0) {
        return 0x4000;
    }
    v3 = *(ptr_u *)&g_14a1efc20;
    local_50 = a2;
    local_48 = a3;
    v4 = a4 & 0x3fffff;
    v5 = v4 != 0x3fffff;
    v6 = v5 ? v4 : 0xffffffff;
    v7 = v2 - 1;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v14 + (uint64_t)v16 * 24) & 0x3fffff;
                if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v4 == v17) & v5) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_143101bdb;
                v18 = (v10 << 4) | v16;
                if (v18 == -1) {
                    return 0x4000;
                }
                v19 = (uint64_t)v3 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v20 = *(uint32_u *)(v19 + 24);
                if (v20 == 0) {
                    return 0x4000;
                }
                v21 = v20 - 1;
                v22 = (uint32_t)a1 * 0x85ebca6b;
                v23 = *(ptr_u *)(v19 + 32);
                v24 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & v21;
                    v29 = v23 + (uint64_t)v28 * 528;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint16_u *)(v32 + (v34 << 5)) != a1) goto continue_143101ca7;
                            v35 = (v28 << 4) | v34;
                            v36 = ((v34 & 0xf) << 5) + ((uint64_t)v23 + (uint64_t)(v35 >> 4) * 528);
                            v37 = v35 != -1 ? v36 + 16 : 0;
                            if (v35 == -1) {
                                return 0x4000;
                            }
                            v38 = *(uint32_u *)(v36 + 28);
                            if (v38 == 0) {
                                return 0x4000;
                            }
                            local_54 = a4;
                            if (v38 != 1) {
                                v39 = *(ptr_u *)(v37 + 16);
                                v40 = *(ptr_u *)&g_14a1e89d8;
                                v41 = a3 + ((uint64_t)(uint32_t)(a2 * 3) << 2);
                                v42 = 0;
                                v43 = 255;
                                v44 = 0x4000;
                                do {
                                    v45 = *(uint32_u *)(v39 + (v42 << 2));
                                    v46 = (uint8_t)sub_1452afec0(sub_14522eee0(v40, v45), v41);
                                    v47 = ((v46 != 0) & (v46 < v43)) != 0;
                                    v44 = v47 ? v45 : v44;
                                    v42 = v42 + 1;
                                    v43 = v47 ? (uint32_t)v46 : (uint32_t)v43;
                                } while (v38 != v42);
                            } else {
                                v44 = *(uint32_u *)*(uint64_u *)(v36 + 32);
                            }
                            if (v44 == 0x4000) {
                                return 0x4000;
                            }
                            sub_14522ef70(sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v44), a4, v1);
                            return v44;
                        continue_143101ca7:
                            v48 = (v33 - 1) & v33;
                            v33 = v48;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return 0x4000;
                    }
                    v27 = v28 + 1;
                }
            continue_143101bdb:
                v49 = (v15 - 1) & v15;
                v15 = v49;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0x4000;
}
