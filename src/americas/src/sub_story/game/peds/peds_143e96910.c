#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96910.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb24a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2520.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"

void sub_143e96910(uint64_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v9, v22, v25, v36, v39, v40, v42, v49, v54, v56, v57;
    uint64_t v3, v11, v12, v16, v19, v21, v23, v28, v29, v33, v35, v37, v41, v46, v52, v55;
    bool v4;
    struct s_143e96910_33 *v5;
    struct s_143e96910_32 *v6;
    void *v8, *v10, *v14, *v26, *v32, *v34, *v38, *v50, *v51, *v53, *v58;
    int32_t v13, v27, v48;
    v256_t v15, v17, v18, v20;
    struct s_143e96910_34 *v24;
    struct s_143e96910_35 *v30, *v31;
    struct s_143e96910_37 *v43;
    struct s_143e96910_36 *v44;
    struct s_143e96910_38 *v45;
    struct s_143e96910_39 *v47;
    struct s_143e96910_40 *v59, *v60;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f7848;
    v2 = a4;
    v3 = a2;
    v4 = v1 == 0;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1498f7840 + ((a1 % v1) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            while (v6->f0x0_64 != a1) {
                v6 = (struct s_143e96910_32 *)v6->f0x18_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    goto L_b10;
                }
            }
            v5 = (void *)v6 + 8;
        }
    }
L_b10:
    if (a3 == 0) {
        if (v5 != NULL) {
            v7 = v5->f0x4_32 - 1;
            if (v7 != a2) {
                v8 = (void *)v5->f0x8_64;
                *(uint32_u *)(v8 + (v3 << 2)) = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
                v3 = v5->f0x4_32 - 1;
            }
            v5->f0x4_32 = v3;
        }
    } else {
        if (v5 != NULL) {
            v9 = v5->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)v5->f0x8_64;
                v11 = (uint64_t)v9 << 2;
                v12 = 0;
                do {
                    if (*(uint32_u *)(v10 + v12) == a2) goto L_b50;
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        if (v4) {
            v13 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_1498f7848 = v13;
            v14 = (void *)sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
            *(ptr_u *)&g_1498f7840 = v14;
            if (v13 != 0) {
                v15 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v16 = ((uint64_t)(uint32_t)v13 + 3) & 0xfffffffffffffffc;
                v17 = zext256_64((uint64_t)(uint32_t)v13 - 1);
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v19 = 0;
                do {
                    v20 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18), v_eq32x8(v15, v15));
                    __unknown("unlifted vpmaskmovq mem=rw",   v19,   v14,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
                    v19 = v19 + 4;
                } while (v16 != v19);
            }
            *(uint8_t *)&g_1498f7857 = 1;
            v21 = (uint32_t)v13;
            v22 = v13;
        } else {
            v21 = v1;
            v14 = *(ptr_u *)&g_1498f7840;
            v22 = v1;
        }
        v23 = a1 % v21;
        v24 = *(ptr_u *)(v14 + (v23 << 3));
        for (;;) {
            if (v24 == NULL) {
                v25 = *(uint32_u *)&g_1498f7850 + 1;
                *(uint32_u *)&g_1498f7850 = v25;
                if (v25 != v22 || *(uint8_t *)&g_1498f7857 == 0) {
                    v26 = v14;
                } else {
                    local_48 = a4;
                    v27 = (uint32_t)sub_1400f6200(v22);
                    v28 = (uint64_t)(uint32_t)v27 << 3;
                    v26 = (void *)sub_144f97130(v27 > -1 ? v28 : 0xffffffffffffffff);
                    memset(v26, 0, v28);
                    if (v22 != 0) {
                        v29 = 0;
                        do {
                            v30 = *(ptr_u *)(v14 + (v29 << 3));
                            while (v30 != NULL) {
                                v31 = (struct s_143e96910_35 *)v30->f0x18_64;
                                v32 = v26 + ((v30->f0x0_64 % (uint32_t)v27) << 3);
                                v30->f0x18_64 = *(uint64_u *)v32;
                                *(ptr_u *)v32 = v30;
                                v30 = v31;
                            }
                            v29 = v29 + 1;
                        } while (v29 != v22);
                    }
                    v2 = local_48;
                    *(uint32_u *)&g_1498f7848 = v27;
                    if (v14 == NULL) {
                        v33 = (uint32_t)v27;
                    } else {
                        sub_144d9c130(v14);
                        v33 = *(uint32_u *)&g_1498f7848;
                    }
                    *(ptr_u *)&g_1498f7840 = v26;
                    v23 = a1 % v33;
                }
                v34 = v26 + ((uint64_t)(uint32_t)v23 << 3);
                v35 = *(uint64_u *)v34;
                v24 = (struct s_143e96910_34 *)sub_144f97130(32);
                if (v24 != NULL) {
                    v24->f0x0_64 = a1;
                    *(uint128_u *)&v24->f0x8_32 = 0;
                    v24->f0x18_64 = v35;
                }
                *(ptr_u *)v34 = v24;
                break;
            }
            if (v24->f0x0_64 == a1) break;
            v24 = (struct s_143e96910_34 *)v24->f0x18_64;
        }
        v36 = v24->f0xc_32;
        if (v36 != v24->f0x8_32) {
            v37 = v36;
            v38 = (void *)v24->f0x10_64;
        } else {
            v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
            v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
            v40 = v24->f0xc_32;
            if (v40 != 0) {
                memcpy(v38, v24->f0x10_64, (uint64_t)v40 << 2);
            }
            v41 = v24->f0x10_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            v24->f0x10_64 = (uint64_t)v38;
            v24->f0x8_32 = v39;
            v37 = v24->f0xc_32;
        }
        v24->f0xc_32 = v37 + 1;
        *(uint32_u *)(v38 + ((uint64_t)(uint32_t)v37 << 2)) = a2;
    }
L_b50:
    v42 = *(uint32_u *)&g_1498f7848;
    if (v42 == 0) {
        v43 = NULL;
    } else {
        v44 = *(ptr_u *)(*(uint64_u *)&g_1498f7840 + ((a1 % v42) << 3));
        if (v44 == NULL) {
            v43 = NULL;
        } else {
            while (v44->f0x0_64 != a1) {
                v44 = (struct s_143e96910_36 *)v44->f0x18_64;
                if (v44 == NULL) {
                    v43 = NULL;
                    goto L_b58;
                }
            }
            v43 = (void *)v44 + 8;
        }
    }
L_b58:
    v45 = (struct s_143e96910_38 *)sub_1406dfd70(v2);
    if (((v43 == NULL) | (v45 == NULL)) != 0) {
        return;
    }
    if (v45->f0x18_16 == 0) {
        return;
    }
    v46 = 0;
    do {
        v47 = (struct s_143e96910_39 *)sub_14506cf60(*(uint32_u *)(v45->f0x10_64 + v46 * 72 + 32));
        if (v47 == NULL) goto continue_b79;
        v48 = v47->f0x14_32;
        if (v48 < 1) goto continue_b79;
        v49 = v43->f0x4_32;
        if (v49 != 0) {
            v50 = (void *)v47->f0x18_64;
            v51 = (void *)v43->f0x8_64;
            v52 = (uint64_t)v49 << 2;
            v53 = v50 + ((int64_t)v48 << 2);
            do {
                v54 = *(uint32_u *)v50;
                v55 = 0;
                while (*(uint32_u *)(v51 + v55) != v54) {
                    v55 = v55 + 4;
                    if (v52 == v55) goto L_b71;
                }
                v50 = v50 + 4;
            } while (v50 != v53);
            local_44 = v47->f0x118_32;
            *(uint8_t *)sub_142f9aa90(&g_1498f7858, &local_44) = 1;
            goto continue_b79;
        }
    L_b71:
        v56 = *(uint32_u *)&g_1498f7860;
        if (v56 == 0) goto continue_b79;
        v57 = v47->f0x118_32;
        v58 = (void *)(*(uint64_u *)&g_1498f7858 + ((uint64_t)(v57 % v56) << 3));
        v59 = *(ptr_u *)v58;
        if (v59 == NULL) goto continue_b79;
        if (v57 != v59->f0x0_32) {
            for (;;) {
                v60 = (struct s_143e96910_40 *)v59->f0x8_64;
                if (v60 == NULL) goto continue_b79;
                if (v57 == v60->f0x0_32) {
                    v58 = (void *)v59 + 8;
                    v59 = v60;
                    break;
                }
                v59 = v60;
            }
        }
        *(uint64_u *)v58 = v59->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 16);
        *(uint32_u *)&g_1498f7868 = *(uint32_u *)&g_1498f7868 - 1;
    continue_b79:
        v46 = v46 + 1;
    } while (v46 < v45->f0x18_16);
    return;
}
