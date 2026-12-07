#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553ea00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/scene/scene_1405772b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/network/network_141a42420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14553ea00(struct s_14553ea00_0 *a1, struct s_14553ea00_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v25, v26, v32, v33, v34, v36, v37, v41, v43, v55, v57,
        v58, v65, v68;
    void *v3, *v16, *v17, *v19, *v27, *v28, *v29, *v59, *v69;
    uint64_t v7, v8, v9, v11, v20, v23, v24, v30, v31, v35, v38, v39, v42, v44, v45, v46, v47, v48, v50,
        v52, v53, v54, v60, v61, v63, v64, v67, v70, v71, v72;
    uint16_t v14, v15, v40, v49;
    int64_t v18;
    struct s_14553ea00_32 *v21;
    int32_t v22;
    float v51, v62;
    struct s_140fbb100_0 *v56;
    struct s_14553ea00_35 *v66;
    uint8_t local_1758[44];
    uint8_t local_172c[44];
    uint8_t local_1700[36];
    uint8_t local_16dc[264];
    uint8_t local_15d4[256];
    uint8_t local_14d4[8];
    uint8_t local_14cc[764];
    uint8_t local_11d0[2052];
    uint8_t local_9c8[16];
    uint8_t local_9b8[2400];

    __chkstk();
    *(uint32_u *)&local_1758[36] = a3;
    *(ptr_u *)&local_9c8[8] = local_9b8;
    *(uint64_u *)local_9c8 = 300;
    sub_1452578f0(local_9c8, &g_14a1eb9f8);
    sub_1404a4b10(local_9c8, 0x40000);
    v1 = a1->f0x4_32;
    *(uint64_u *)&local_1700[28] = 64;
    v2 = *(uint32_u *)&local_9c8[4];
    *(ptr_u *)&local_172c[20] = a1;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = 0;
        v11 = v8 + 16;
        do {
            v12 = v10 + 1;
            *(uint32_u *)&local_1700[32] = v12;
            *(uint32_u *)(local_1758 + ((uint64_t)v10 << 2) + 124) = *(uint32_u *)(v3 + v11);
            if (v5 == v4) {
                v13 = v4;
                goto continue_b12;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (v13 == v4) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b12:
            v11 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
            v10 = v12;
            v5 = v13;
        } while (v11 != v9);
    }
    *(uint32_u *)&local_14cc[760] = 0;
    if (v1 != 0) {
        memset(local_15d4, 0, (uint64_t)v1 << 2);
    }
    if (v1 <= a2->f0xa_16) {
        v14 = v1;
    } else {
        v15 = a2->f0x8_16;
        v16 = (void *)a2->f0x0_64;
        v17 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v1 << 2);
        if (v15 != 0) {
            memcpy(v17, v16, (uint32_t)v15 << 2);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v17;
        v14 = v1;
    }
    a2->f0x8_16 = v14;
    *(ptr_u *)&local_172c[4] = a2;
    memset(local_11d0, 0, 2052);
    *(uint64_u *)&local_172c[12] = v1;
    if (v2 == 0) {
        sub_141a42420(local_11d0, local_11d0, 0);
        v18 = v2;
    } else {
        v19 = *(ptr_u *)&local_9c8[8];
        v20 = 0;
        do {
            v21 = (struct s_14553ea00_32 *)sub_144e929d0(*(uint32_u *)(v19 + (v20 << 3)));
            v22 = *(uint32_u *)&local_11d0[2048];
            v23 = v21->f0x60_64;
            v20 = v20 + 1;
            *(uint32_u *)&local_11d0[2048] = v22 + 1;
            *(uint64_u *)(local_1758 + ((int64_t)v22 << 3) + 1416) = v23;
        } while (v2 != v20);
        v24 = *(int32_u *)&local_11d0[2048];
        sub_141a42420(local_11d0, local_1758 + (v24 << 3) + 1416, v24);
        v25 = *(uint32_u *)&local_1700[32];
        if (v25 == 0) {
            v18 = v2;
        } else {
            v26 = *(uint32_u *)&g_14a1e89e4;
            v27 = *(ptr_u *)&g_14a1e89e8;
            v28 = *(ptr_u *)&g_14a1e89f8;
            v29 = *(ptr_u *)&g_14a1e8a08;
            *(uint64_u *)&local_172c[36] = v2;
            *(uint32_u *)&local_1758[40] = v26;
            *(ptr_u *)&local_172c[28] = v27;
            v30 = (uint64_t)v25 << 2;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            do {
                v34 = *(uint32_u *)&local_1758[40];
                v35 = *(uint64_u *)(local_1758 + (v31 << 3) + 1416);
                v36 = v33 > v34 ? v33 : v34;
                v37 = v32;
                for (;;) {
                    if (v33 == v36) {
                        v33 = v36;
                    } else {
                        v38 = v33;
                        v39 = *(uint64_u *)(v27 + (v38 << 3));
                        v40 = *(uint16_u *)(v28 + (v38 << 1));
                        if (v39 < v35) {
                            v32 = v40 + v37;
                            goto continue_b28;
                        }
                        if (v39 == v35) {
                            v41 = v40 + v37;
                            if (v37 < v41) {
                                v42 = v37;
                                do {
                                    v43 = *(uint32_u *)(v29 + (v42 << 2));
                                    v44 = (uint64_t)local_16dc;
                                    v45 = v30;
                                    do {
                                        if (*(uint32_u *)v44 != v43) goto continue_14553ecf5;
                                        v46 = v44 - (uint64_t)local_16dc;
                                        if ((v46 >> 33) & 1) break;
                                        v47 = (uint64_t)local_1758 + (v46 & 0x1fffffffc) + 388;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                                        break;
                                    continue_14553ecf5:
                                        v44 = v44 + 4;
                                        v45 = v45 - 4;
                                    } while (v45 != 0);
                                    v42 = v42 + 1;
                                } while (v42 != v41);
                                v32 = v41;
                                v27 = *(ptr_u *)&local_172c[28];
                                goto continue_b28;
                            }
                            v33 = v33 + 1;
                        }
                    }
                    v32 = v37;
                    break;
                continue_b28:
                    v33 = v33 + 1;
                    if (v39 >= v35) break;
                    v37 = v32;
                }
                v18 = *(uint64_u *)&local_172c[36];
                v31 = v31 + 1;
            } while (v31 != (uint64_t)v18);
        }
    }
    v48 = *(uint64_u *)&local_172c[12];
    if (v48 != 0) {
        v49 = *(uint16_u *)&local_1758[36];
        v50 = (uint32_t)v48;
        v51 = 1.0f / f32_max_x86(1.0f, (float)v18);
        v52 = 0;
        v53 = (uint64_t)local_14cc;
        do {
            v54 = (uint64_t)local_1758 + (v52 << 2);
            v55 = *(uint32_u *)(v54 + 124);
            v56 = *(ptr_u *)&local_172c[20];
            v57 = *(uint32_u *)(v54 + 388);
            *(uint32_u *)local_172c = v55;
            sub_140fbb100(v56, local_1700, local_172c);
            v58 = *(uint32_u *)&local_1700[12];
            v59 = *(ptr_u *)local_1700;
            v60 = v58 & 0xf;
            v61 = v58 >> 4;
            if (*(uint8_t *)&local_1700[16] == 1) {
                *(uint32_u *)(v59 + v61 * 144 + (v60 << 3) + 16) = v55;
            }
            v52 = v52 + 1;
            v62 = f32_fma(-v51, (float)(int64_t)(uint64_t)v57, *(float_u *)(v59 + v61 * 144 + (v60 << 3) + 20));
            v63 = *(uint64_u *)&g_146df5b88;
            *(uint32_u *)&local_14cc[760] = v52;
            v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
            *(uint64_u *)&g_146df5b88 = v64;
            *(float_u *)v53 = v62;
            *(uint32_u *)(v53 - 8) = v55;
            *(uint32_u *)(v53 - 4) = (uint32_t)v64 & 0x7fff;
            v65 = *(uint32_u *)(sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v55) + 12);
            if (v57 < (v65 < 2 ? v65 : 2)) {
                *(uint32_u *)v53 = 0x42c80000;
            }
            if (v55 != v49) goto continue_b46;
            if (v57 >= (v65 < 3 ? v65 : 3)) {
                if (*(uint32_u *)&local_1758[36] > 0xfffeffff) goto continue_b46;
                v66 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(*(uint32_u *)&local_1758[36] >> 16) << 3));
                if (v66 == NULL) goto continue_b46;
                v67 = sub_1405772b0(v66);
                v68 = v66->f0x18_32;
                if ((uint32_t)v67 >= (uint16_t)((uint16_t)v68 < 2 ? v68 : 2)) goto continue_b46;
            }
            *(uint32_u *)v53 = 0x447a0000;
        continue_b46:
            v53 = v53 + 12;
        } while (v50 != v52);
        qsort(local_14d4, (uint32_t)v52, 12, sub_143109030);
        v69 = *(ptr_u *)*(uint64_u *)&local_172c[4];
        v70 = (uint64_t)local_14d4;
        v71 = 0;
        do {
            *(uint32_u *)(v69 + (v71 << 2)) = *(uint32_u *)v70;
            v71 = v71 + 1;
            v70 = v70 + 12;
        } while (v50 != v71);
    }
    *(uint32_u *)&local_9c8[4] = 0;
    v72 = *(uint64_u *)&local_9c8[8];
    if ((uint64_t)local_9b8 != v72 && v72 != 0) {
        sub_144d9c130(v72);
    }
    return;
}
