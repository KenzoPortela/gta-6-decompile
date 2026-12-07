#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/system/system_140b60f10.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/script/script_143101dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433ea8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1404a0060(struct s_1404a0060_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v12, v14, v16, v20, v23, v25, v28;
    void *v2, *v4, *v10, *v11, *v17, *v19;
    struct s_1404a0060_32 *v6;
    uint64_t v13, v18, v21, v22, v24, v26, v27;
    struct s_1404a0060_33 *v15;
    struct s_1410f8f10_0 *v29;
    struct s_1410f8f10_0 *v30;
    uint8_t local_fd;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint8_t local_b8[112];

    v1 = a1->f0x2b0_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    *(uint64_u *)&local_b8[88] = 0;
    v2 = (void *)a1 + 328;
    *(uint128_u *)&local_b8[72] = 0;
    *(uint8_t *)local_b8 = 1;
    *(uint32_u *)&local_b8[4] = v1;
    *(uint32_u *)&local_b8[8] = a1->f0x1d0_32;
    v3 = a1->f0x1c8_32;
    *(uint32_u *)&local_b8[12] = (uint16_t)v3;
    *(uint32_u *)&local_b8[16] = v3 < 0xffff0000 ? v3 >> 16 : 0xffffffff;
    *(uint32_u *)&local_b8[20] = a1->f0x1cc_32;
    *(uint32_u *)&local_b8[24] = a1->f0x40_32;
    *(ptr_u *)&local_b8[56] = (void *)a1 + 608;
    *(ptr_u *)&local_b8[64] = (void *)a1 + 448;
    *(uint16_u *)&local_b8[48] = 0;
    *(uint8_t *)&local_b8[50] = 0;
    *(uint128_t *)&local_b8[32] = *(uint128_t *)((void *)a1 + 1424);
    *(uint128_t *)&local_b8[96] = *(uint128_t *)((void *)a1 + 1744);
    *(uint16_u *)&local_b8[49] = 257;
    if (a1->f0x20_32 == 0) {
        v4 = (void *)sub_144d9c140(4, 4);
        *(ptr_u *)&local_b8[88] = v4;
        *(uint64_u *)&local_b8[80] = 0x100000001;
        *(uint32_u *)v4 = 0x6b6cdc5d;
    } else {
        v4 = NULL;
    }
    sub_140b381e0(local_b8, v2, 0, 1);
    v5 = a1->f0x8_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14ab7f648;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) <= 0x1ffff) {
            v9 = v6->f0x30_32;
            if ((v8 & v9) == v9) {
                v10 = (void *)v6->f0x0_64;
                if (v10 != NULL) {
                    v11 = v10 + v7 * v6->f0x8_32;
                    v12 = *(uint32_u *)(v11 + 72);
                    if (v12 != 0) {
                        v13 = 0;
                        do {
                            v14 = *(uint32_u *)(v11 + (v13 << 2) + 40);
                            if ((v14 & 0x3f8000) != 0x158000) goto continue_1404a0222;
                            v15 = *(ptr_u *)&g_14ab7f7e8;
                            v16 = v14 & 0x7fff;
                            v17 = (void *)v15->f0x0_64;
                            if (((v17 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0)) != 0) break;
                            v18 = v16 * v15->f0x8_32;
                            *(uint128_t *)local_e8 = 0;
                            *(uint128_t *)local_f8 = 0;
                            *(uint64_u *)&local_e8[24] = sub_144e929d0(a1->f0x2b0_32);
                            v19 = v17 + v18;
                            v20 = *(uint32_u *)(v19 + 4);
                            if (v20 != 0) {
                                v21 = *(uint64_u *)(v19 + 8);
                                *(ptr_u *)&local_e8[16] = v17;
                                *(uint64_u *)&local_e8[32] = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                                *(uint64_u *)&local_e8[40] = v21;
                                v22 = 0;
                                do {
                                    v23 = *(uint32_u *)(*(uint64_u *)&local_e8[40] + v22);
                                    if (v23 > 8) goto continue_b32;
                                    *(uint32_u *)&local_e8[4] = 0;
                                    *(uint32_u *)&local_f8[4] = 0;
                                    local_fd = 0;
                                    if (v23 != 1) {
                                        v24 = *(uint64_u *)&local_e8[16] + v18;
                                        sub_1433ea8e0(*(uint32_u *)(v24 + 4), *(uint64_u *)(v24 + 8), v23, local_e8, local_f8, &local_fd);
                                        if (*(uint32_u *)&local_e8[4] == 0) goto continue_b32;
                                        if (local_fd == 0) {
                                            sub_140b60f10(&local_fc, local_b8, v2, local_e8, 0, v23, 0, local_f8, 0);
                                            v25 = local_fc;
                                            if (((v25 != 0) | (*(uint32_u *)&local_f8[4] == 0)) == 1) {
                                                *(uint32_u *)(v2 + ((uint64_t)v23 << 3)) = v25;
                                            }
                                        } else {
                                            *(uint32_u *)(v2 + ((uint64_t)v23 << 3)) = 0;
                                        }
                                    } else {
                                        ((void (*)(FD_ANYARGS))sub_143101dc0)(&local_fc, *(uint64_u *)&local_e8[24], (uint8_t)a1->f0x40_32);
                                        a1->f0x150_32 = local_fc;
                                    }
                                continue_b32:
                                    v22 = v22 + 24;
                                } while (*(uint64_u *)&local_e8[32] != v22);
                                v26 = *(uint64_u *)&local_f8[8];
                                *(uint32_u *)&local_f8[4] = 0;
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                            }
                            *(uint32_u *)&local_e8[4] = 0;
                            v27 = *(uint64_u *)&local_e8[8];
                            if (v27 == 0) break;
                            sub_144d9c130(v27);
                            break;
                        continue_1404a0222:
                            v13 = v13 + 1;
                        } while (v12 != v13);
                    }
                }
            }
        }
    }
    v28 = a1->f0x10_64;
    if ((v28 >> 27) & 1) {
        v29 = (struct s_1410f8f10_0 *)sub_1404a0870(v1);
        if (v29 != NULL) {
            sub_1410f8e90(v29, v2, a1->f0x40_32, (void *)a1 + 600);
            v28 = a1->f0x10_64;
        }
    }
    if ((v28 >> 9) & 1) {
        v30 = (struct s_1410f8f10_0 *)sub_140f69c70(v1);
        if (v30 != NULL) {
            sub_1410f8e90(v30, v2, a1->f0x40_32, (void *)a1 + 664);
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    return;
}
