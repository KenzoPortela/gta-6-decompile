#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fce7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/peds/peds_142006fd0.h"
#include "americas/src/sub_story/game/peds/peds_143202490.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/script/script_1451728c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145574d00.h"

void sub_140fce7d0(struct s_140fce7d0_0 *a1)
{
    struct s_140c69450_0 *v1;
    uint64_t v2, v9, v13, v28, v33;
    struct s_140fce7d0_32 *v3;
    int64_t v4, v47, v49, v51, v52, v53;
    struct s_140fce7d0_33 *v5;
    float v6, v7;
    uint32_t v8, v10, v12, v14, v18, v43, v44, v46, v48;
    bool v11, v45, v50, v54;
    uint16_t v15, v25, v34, v41, v42;
    void *v16, *v17, *v21, *v22, *v23, *v24, *v26, *v27, *v29, *v30, *v31, *v32, *v35, *v36, *v37, *v38,
        *v39, *v40;
    struct s_140fce7d0_34 *v19;
    struct s_140fce7d0_35 *v20;
    uint8_t local_98[48];

    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_149975380);
    *(uint64_u *)local_98 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, local_98);
    }
    *(ptr_u *)&local_98[24] = (void *)a1 + 64;
    *(ptr_u *)&local_98[32] = (void *)a1 + 96;
    a1->f0x40_16 = 0;
    a1->f0x50_16 = 0;
    a1->f0x60_16 = 0;
    v3 = *(ptr_u *)&g_148012740;
    v4 = v3->f0xc_32;
    *(uint32_u *)&local_98[8] = v3->f0x10_32;
    v5 = *(ptr_u *)&g_148012738;
    v6 = (float)v4;
    v7 = (float)(int64_t)(uint64_t)v5->f0xc_32 * 0.75f;
    *(uint32_u *)&local_98[16] = v5->f0x10_32;
    v8 = a1->f0x20_32;
    for (;;) {
        v9 = v8;
        if ((v8 & 0x1ff0000) == 0) {
            v10 = atomic_cas32((uint64_t)&a1->f0x20_32, v8, v8 + 1);
            v11 = v8 == v10;
            if (v8 != v10) {
                v8 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = a1->f0x14_32;
            if (v12 != 0) {
                if (((*(uint32_u *)&local_98[8] > (uint32_t)f32_to_i64_trunc(v6 * 0.75f)) | (*(uint32_u *)&local_98[16] > (uint32_t)f32_to_i64_trunc(v7))) == 0) {
                    *(ptr_u *)&local_98[16] = (void *)a1 + 56;
                    *(ptr_u *)&local_98[40] = (void *)a1 + 88;
                    *(ptr_u *)&local_98[8] = (void *)a1 + 72;
                    v13 = (v9 & 0xffffffffffff0000) | 1;
                    v14 = 0;
                    for (;;) {
                        v15 = v13 - 1;
                        v16 = (void *)(a1->f0x18_64 + ((uint32_t)v15 << 5));
                        if (*(uint64_u *)v16 == 0) goto continue_b46;
                        if (*(uint32_u *)(v16 + 8) == 0) goto continue_b46;
                        v17 = v16 + 24;
                        v18 = *(uint32_u *)v17;
                        if (*(uint16_u *)(v16 + 28) == 0) {
                            if (v18 == 0) {
                                sub_143202490(v16);
                                if ((uint8_t)sub_145574d00(*(uint32_u *)v17) == 0) {
                                    if ((*(uint8_t *)(v16 + 30) & 4) == 0) goto continue_b46;
                                    v19 = *(ptr_u *)&g_148012738;
                                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v15 << 2)) & v19->f0x30_32) == 0) {
                                        v20 = (struct s_140fce7d0_35 *)(v14 * v19->f0x8_32 + v19->f0x0_64);
                                    } else {
                                        v20 = NULL;
                                    }
                                    if ((uint8_t)sub_142006fd0(v20->f0x1c_32, v20->f0x20_64) == 0) {
                                        v21 = *(ptr_u *)&local_98[8];
                                        v22 = (void *)a1 + 80;
                                    } else {
                                        if ((uint32_t)sub_1451728c0(v20) == 0) goto continue_b46;
                                        v21 = *(ptr_u *)&local_98[16];
                                        v22 = *(ptr_u *)&local_98[24];
                                    }
                                } else {
                                    v21 = *(ptr_u *)&local_98[8];
                                    v22 = (void *)a1 + 80;
                                }
                            } else {
                                if ((uint8_t)sub_145574d00(v18) == 0) goto continue_b46;
                                v21 = *(ptr_u *)&local_98[8];
                                v22 = (void *)a1 + 80;
                            }
                        } else {
                            if (v18 != 0) {
                                *(uint32_u *)v17 = 0;
                            }
                            v23 = v16 + 30;
                            if ((*(uint8_t *)v23 & 1) == 0) goto continue_b46;
                            v24 = *(ptr_u *)&local_98[24];
                            v25 = *(uint16_u *)v24;
                            v26 = *(ptr_u *)*(uint64_u *)&local_98[16];
                            *(uint16_u *)v24 = v25 + 1;
                            *(uint16_u *)(v26 + ((uint64_t)v25 << 1)) = v15;
                            if ((*(uint8_t *)v23 & 2) != 0) goto continue_b46;
                            v21 = *(ptr_u *)&local_98[40];
                            v22 = *(ptr_u *)&local_98[32];
                        }
                        v27 = *(ptr_u *)v21;
                        v28 = *(uint16_u *)v22;
                        *(uint16_u *)v22 = v28 + 1;
                        *(uint16_u *)(v27 + (v28 << 1)) = v15;
                    continue_b46:
                        if (a1->f0x14_32 > (uint16_t)v13) {
                            v14 = (uint16_t)v13;
                            v13 = (uint32_t)v13 + 1;
                        } else {
                            break;
                        }
                    }
                } else {
                    v29 = (void *)a1->f0x18_64;
                    v30 = (void *)a1->f0x38_64;
                    v31 = (void *)a1->f0x58_64;
                    v32 = (void *)a1->f0x48_64;
                    v33 = (__clobbered_r10 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v34 = v33 - 1;
                        v35 = v29 + ((uint32_t)v34 << 5);
                        if (*(uint64_u *)v35 == 0 || *(uint32_u *)(v35 + 8) == 0) goto continue_140fce9f1;
                        if (*(uint16_u *)(v35 + 28) == 0) {
                            v36 = (void *)a1 + 80;
                            v37 = v32;
                        } else {
                            v38 = v35 + 24;
                            if (*(uint32_u *)v38 != 0) {
                                *(uint32_u *)v38 = 0;
                            }
                            v39 = v35 + 30;
                            if ((*(uint8_t *)v39 & 1) == 0) goto continue_140fce9f1;
                            v40 = *(ptr_u *)&local_98[24];
                            v41 = *(uint16_u *)v40;
                            *(uint16_u *)v40 = v41 + 1;
                            *(uint16_u *)(v30 + ((uint64_t)v41 << 1)) = v34;
                            if ((*(uint8_t *)v39 & 2) != 0) goto continue_140fce9f1;
                            v36 = *(ptr_u *)&local_98[32];
                            v37 = v31;
                        }
                        v42 = *(uint16_u *)v36;
                        *(uint16_u *)v36 = v42 + 1;
                        *(uint16_u *)(v37 + ((uint64_t)v42 << 1)) = v34;
                    continue_140fce9f1:
                        if (v12 > (uint16_t)v33) {
                            v33 = (uint32_t)v33 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            sub_140323580((void *)a1 + 32);
            v43 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a1->f0x40_16 * 0.02f));
            a1->f0x64_32 = v43 < 4 ? v43 : 4;
            return;
        }
        v44 = atomic_cas32((uint64_t)&a1->f0x20_32, v8, v8 + 256);
        v45 = v8 == v44;
        if (v8 != v44) {
            v8 = v45 ? v9 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v46 != 0) {
            v47 = a1->f0x28_64;
            v48 = v46;
            for (;;) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = a1->f0x28_64;
                } else {
                    v49 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v50 = v47 == v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) goto L_b19;
                    v47 = v51;
                }
                if (v48 == 1) break;
                v48 = v48 - 1;
            }
        }
        v52 = a1->f0x28_64;
        do {
            *(uint64_u *)local_98 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_98) != 0) goto L_b19;
            }
            v53 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_98 != (uint64_t)v52);
    L_b19:
        v8 = v9;
    }
}
