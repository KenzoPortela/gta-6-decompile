#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

void sub_141c34160(void)
{
    uint32_t v1, v14, v16, v37, v38, v53, v68, v73, v79, v83, v84, v95;
    void *v2, *v4, *v6, *v10, *v11, *v12, *v13, *v15, *v17, *v18, *v20, *v21, *v22, *v26, *v27, *v29,
        *v30, *v31, *v32, *v49, *v54, *v64, *v69, *v75, *v77, *v80, *v81, *v89, *v92, *v93;
    uint16_t v3, v23, v35, v43, v50, v58, v65, v87, v88;
    uint64_t v5, v7, v8, v9, v19, v24, v25, v28, v33, v34, v39, v40, v41, v44, v45, v46, v48, v52, v55,
        v56, v57, v59, v60, v61, v63, v67, v70, v71, v72, v74, v76, v82, v85, v86, v90, v91, v94;
    struct s_141c34b00_0 *v36;
    uint8_t v42, v78;
    struct s_141c34160_32 *v47;
    struct s_141c34160_33 *v51;
    struct s_141c34160_34 *v62;
    struct s_141c34160_35 *v66;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[12];
    uint8_t local_c8[111];

    v1 = 0;
    do {
        sub_1451e87f0(local_d8);
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint16_u *)&local_c8[26] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[48] = 0;
        *(uint8_t *)&local_c8[32] = 1;
        *(uint32_u *)&local_c8[72] = 0;
        *(uint128_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[103] = 0;
        *(uint128_u *)&local_c8[88] = 0;
        *(uint16_u *)&local_c8[24] = 0;
        *(uint32_u *)&local_c8[107] = 1;
        *(uint8_t *)&local_c8[8] = 1;
        v2 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v2 = 0xb2f35c25;
        *(uint8_t *)&local_c8[8] = 0;
        local_e0 = v1;
        v3 = *(uint16_u *)&local_c8[24];
        v4 = *(ptr_u *)&local_c8[16];
        if (__builtin_expect(!!(v3 != *(uint16_u *)&local_c8[26]), 0)) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = (uint64_t)v3 << 3;
            v6 = (void *)sub_144d9c140(8, (v7 + 128) * 3);
            if (v3 != 0) {
                v8 = v7 + ((uint64_t)v3 << 4);
                v9 = 0;
                do {
                    v10 = v6 + v9;
                    if (v10 == NULL) goto continue_b12;
                    v11 = v4 + v9;
                    *(uint32_u *)v10 = *(uint32_u *)v11;
                    v12 = v10 + 8;
                    *(uint128_u *)v12 = 0;
                    v13 = v11 + 8;
                    v14 = *(uint32_u *)v13;
                    v15 = v11 + 12;
                    v16 = *(uint32_u *)v15;
                    if (v16 == 0 || v14 != 0) {
                        *(uint32_u *)v12 = v14;
                        *(uint32_u *)(v10 + 12) = v16;
                        *(uint32_u *)v15 = 0;
                    } else {
                        v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                        v18 = v10 + 16;
                        *(ptr_u *)v18 = v17;
                        if (__builtin_expect(!!(v17 == NULL), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v12 = v16;
                        memcpy(v17, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v15 << 2);
                        v19 = *(uint64_u *)v18;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = 0;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                    }
                    v20 = v10 + 16;
                    *(uint64_u *)v20 = 0;
                    v21 = v11 + 16;
                    *(uint64_u *)v20 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = 0;
                    *(uint32_u *)v13 = 0;
                continue_b12:
                    v9 = v9 + 24;
                } while (v8 != v9);
            }
            v22 = v6 + (uint64_t)v3 * 24;
            if (v6 != NULL) {
                *(uint32_u *)v22 = 0;
                *(uint128_u *)(v22 + 8) = 0;
            }
            *(uint32_u *)(v22 + 24) = 0;
            *(uint128_u *)(v22 + 368) = 0;
            *(uint128_u *)(v22 + 32) = 0;
            *(uint32_u *)(v22 + 48) = 0;
            *(uint128_u *)(v22 + 56) = 0;
            *(uint32_u *)(v22 + 72) = 0;
            *(uint128_u *)(v22 + 80) = 0;
            *(uint32_u *)(v22 + 96) = 0;
            *(uint128_u *)(v22 + 104) = 0;
            *(uint32_u *)(v22 + 120) = 0;
            *(uint128_u *)(v22 + 128) = 0;
            *(uint32_u *)(v22 + 144) = 0;
            *(uint128_u *)(v22 + 152) = 0;
            *(uint32_u *)(v22 + 168) = 0;
            *(uint32_u *)(v22 + 192) = 0;
            *(uint128_u *)(v22 + 176) = 0;
            *(uint32_u *)(v22 + 216) = 0;
            *(uint128_u *)(v22 + 200) = 0;
            *(uint32_u *)(v22 + 240) = 0;
            *(uint128_u *)(v22 + 224) = 0;
            *(uint128_u *)(v22 + 248) = 0;
            *(uint32_u *)(v22 + 264) = 0;
            *(uint128_u *)(v22 + 272) = 0;
            *(uint32_u *)(v22 + 288) = 0;
            *(uint128_u *)(v22 + 296) = 0;
            *(uint32_u *)(v22 + 312) = 0;
            *(uint128_u *)(v22 + 320) = 0;
            *(uint32_u *)(v22 + 336) = 0;
            *(uint128_u *)(v22 + 344) = 0;
            *(uint32_u *)(v22 + 360) = 0;
            v23 = *(uint16_u *)&local_c8[26];
            if (v23 != 0) {
                v24 = (uint64_t)((uint32_t)v23 << 3) * 3;
                v25 = 0;
                do {
                    v26 = v4 + v25;
                    *(uint32_u *)(v26 + 12) = 0;
                    v27 = v26 + 16;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)(v26 + 8) = 0;
                    *(uint64_u *)v27 = 0;
                    v25 = v25 + 24;
                } while (v24 != v25);
            }
            v1 = local_e0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            *(uint16_u *)&local_c8[26] = v3 + 16;
            *(ptr_u *)&local_c8[16] = v6;
            v5 = *(uint16_u *)&local_c8[24];
        }
        *(uint16_u *)&local_c8[24] = v5 + 1;
        v29 = v6 + (uint64_t)(uint16_t)v5 * 24;
        *(uint32_u *)v29 = 0x5c6a2490;
        v30 = v29 + 12;
        *(uint32_u *)v30 = 0;
        v31 = v29 + 8;
        if (*(uint32_u *)v31 == 0) {
            v32 = v29 + 16;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint64_u *)v32 = 0;
            *(uint32_u *)v31 = 0;
            v34 = sub_144d9c140(4, 4);
            *(uint64_u *)v32 = v34;
            if (v34 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v31 = 1;
        }
        *(uint32_u *)*(uint64_u *)(v29 + 16) = *(uint32_u *)v2;
        *(uint32_u *)v30 = 1;
        if (*(uint8_t *)&local_c8[8] == 0) {
            v35 = *(uint16_u *)&local_c8[24];
            if (v35 != 0) {
                v36 = *(ptr_u *)&local_c8[16];
                sub_141c34b00(v36, (void *)v36 + (uint64_t)v35 * 24, v35);
            }
            *(uint8_t *)&local_c8[8] = 1;
        }
        sub_141c349b0(local_c8);
        sub_1451e8820(local_d8);
        *(uint32_u *)&local_c8[92] = 0;
        sub_144d9c130(v2);
        sub_141c34990(&local_dc, v1);
        *(uint32_u *)local_c8 = local_dc;
        v37 = *(uint32_u *)&g_1478a34d4;
        v38 = *(uint32_u *)&local_d8[8];
        v40 = *(uint64_u *)local_c8;
        v39 = *(uint64_u *)local_d8;
        v41 = (uint64_t)v37 << 7;
        *(uint32_u *)&g_1478a34d4 = v37 + 1;
        v42 = *(uint8_t *)&local_c8[8];
        v43 = *(uint16_u *)&local_c8[24];
        *(uint32_u *)(g_1478a34e0 + v41) = v38;
        *(uint64_u *)(g_1478a34d8 + v41) = v39;
        *(uint64_u *)(g_1478a34e8 + v41) = v40;
        *(uint8_t *)(g_1478a34f0 + v41) = v42;
        v44 = v41 + (uint64_t)g_1478a34f8;
        *(uint64_u *)v44 = 0;
        v45 = v41 + (uint64_t)g_1478a3500;
        *(uint32_u *)v45 = 0;
        if (v43 != 0) {
            *(uint16_u *)v45 = v43;
            *(uint16_u *)(g_1478a3502 + v41) = v43;
            v46 = (uint64_t)((uint32_t)v43 << 3) * 3;
            v47 = (struct s_141c34160_32 *)sub_144d9c140(8, v46);
            v48 = 0;
            do {
                v49 = (void *)v47 + v48;
                if (v49 != NULL) {
                    *(uint32_u *)v49 = 0;
                    *(uint128_u *)(v49 + 8) = 0;
                }
                v48 = v48 + 24;
            } while (v46 != v48);
            *(ptr_u *)v44 = v47;
            v50 = *(uint16_u *)v45;
            if (v50 != 0) {
                v51 = *(ptr_u *)&local_c8[16];
                v52 = (uint64_t)((uint32_t)v50 << 3) * 3;
                do {
                    v47->f0x0_32 = v51->f0x0_32;
                    if ((void *)v51 == v47) goto continue_b48;
                    v47->f0xc_32 = 0;
                    v53 = v51->f0xc_32;
                    if (v53 == 0) goto continue_b48;
                    v54 = (void *)v51->f0x10_64;
                    v55 = (uint64_t)v53 << 2;
                    if (v47->f0x8_32 < v53) {
                        v56 = v47->f0x10_64;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                        v47->f0x10_64 = 0;
                        v47->f0x8_32 = 0;
                        v57 = sub_144d9c140(4, v55);
                        v47->f0x10_64 = v57;
                        if (v57 == 0) {
                            __trap("bp");
                        }
                        v47->f0x8_32 = v53;
                    }
                    memcpy(v47->f0x10_64, v54, v55);
                    v47->f0xc_32 = v53;
                continue_b48:
                    v51 = (void *)v51 + 24;
                    v47 = (void *)v47 + 24;
                    v52 = v52 - 24;
                } while (v52 != 0);
            }
        }
        *(uint8_t *)(g_1478a3508 + v41) = *(uint8_t *)&local_c8[32];
        v58 = *(uint16_u *)&local_c8[48];
        v59 = v41 + (uint64_t)g_1478a3510;
        *(uint64_u *)v59 = 0;
        v60 = v41 + (uint64_t)g_1478a3518;
        *(uint32_u *)v60 = 0;
        if (v58 != 0) {
            *(uint16_u *)v60 = v58;
            *(uint16_u *)(g_1478a351a + v41) = v58;
            v61 = (uint64_t)((uint32_t)v58 << 3) * 3;
            v62 = (struct s_141c34160_34 *)sub_144d9c140(8, v61);
            v63 = 0;
            do {
                v64 = (void *)v62 + v63;
                if (v64 != NULL) {
                    *(uint32_u *)v64 = 0;
                    *(uint128_u *)(v64 + 8) = 0;
                }
                v63 = v63 + 24;
            } while (v61 != v63);
            *(ptr_u *)v59 = v62;
            v65 = *(uint16_u *)v60;
            if (v65 != 0) {
                v66 = *(ptr_u *)&local_c8[40];
                v67 = (uint64_t)((uint32_t)v65 << 3) * 3;
                do {
                    v62->f0x0_32 = v66->f0x0_32;
                    if ((void *)v66 == v62) goto continue_b63;
                    v62->f0xc_32 = 0;
                    v68 = v66->f0xc_32;
                    if (v68 == 0) goto continue_b63;
                    v69 = (void *)v66->f0x10_64;
                    v70 = (uint64_t)v68 << 2;
                    if (v62->f0x8_32 < v68) {
                        v71 = v62->f0x10_64;
                        if (__builtin_expect(!!(v71 != 0), 0)) {
                            sub_144d9c130(v71);
                        }
                        v62->f0x10_64 = 0;
                        v62->f0x8_32 = 0;
                        v72 = sub_144d9c140(4, v70);
                        v62->f0x10_64 = v72;
                        if (v72 == 0) {
                            __trap("bp");
                        }
                        v62->f0x8_32 = v68;
                    }
                    memcpy(v62->f0x10_64, v69, v70);
                    v62->f0xc_32 = v68;
                continue_b63:
                    v66 = (void *)v66 + 24;
                    v62 = (void *)v62 + 24;
                    v67 = v67 - 24;
                } while (v67 != 0);
            }
        }
        v73 = *(uint32_u *)&local_c8[60];
        v74 = v41 + (uint64_t)g_1478a3520;
        *(uint128_u *)v74 = 0;
        if (v73 != 0) {
            v75 = *(ptr_u *)&local_c8[64];
            v76 = (uint64_t)v73 << 3;
            v77 = (void *)sub_144d9c140(4, v76);
            *(ptr_u *)(g_1478a3528 + v41) = v77;
            if (v77 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v74 = v73;
            memcpy(v77, v75, v76);
            *(uint32_u *)(g_1478a3524 + v41) = v73;
        }
        v78 = *(uint8_t *)&local_c8[80];
        v79 = *(uint32_u *)&local_c8[92];
        *(uint64_u *)(g_1478a3530 + v41) = *(uint64_u *)&local_c8[72];
        *(uint8_t *)(g_1478a3538 + v41) = v78;
        v80 = (void *)g_1478a3540 + v41;
        *(uint128_u *)v80 = 0;
        if (v79 != 0) {
            v81 = *(ptr_u *)&local_c8[96];
            v82 = ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3);
            sub_1427a3f40(v80, v79);
            memcpy(*(uint64_u *)(g_1478a3548 + v41), v81, v82);
            *(uint32_u *)(g_1478a3544 + v41) = v79;
        }
        v83 = *(uint32_u *)&local_c8[104];
        v84 = *(uint32_u *)&local_c8[107];
        *(uint32_u *)&local_c8[92] = 0;
        *(uint32_u *)(g_1478a3553 + v41) = v84;
        v85 = *(uint64_u *)&local_c8[96];
        *(uint32_u *)(g_1478a3550 + v41) = v83;
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
        *(uint32_u *)&local_c8[88] = 0;
        *(uint64_u *)&local_c8[96] = 0;
        *(uint32_u *)&local_c8[60] = 0;
        v86 = *(uint64_u *)&local_c8[64];
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
        *(uint32_u *)&local_c8[56] = 0;
        *(uint64_u *)&local_c8[64] = 0;
        v87 = *(uint16_u *)&local_c8[50];
        if (v87 != 0) {
            sub_140155dd0(*(uint64_u *)&local_c8[40], v87);
        }
        v88 = *(uint16_u *)&local_c8[26];
        if (v88 == 0) goto continue_b78;
        v89 = *(ptr_u *)&local_c8[16];
        v90 = (uint64_t)((uint32_t)v88 << 3) * 3;
        v91 = 0;
        do {
            v92 = v89 + v91;
            *(uint32_u *)(v92 + 12) = 0;
            v93 = v92 + 16;
            v94 = *(uint64_u *)v93;
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
            *(uint32_u *)(v92 + 8) = 0;
            *(uint64_u *)v93 = 0;
            v91 = v91 + 24;
        } while (v90 != v91);
        if (v89 != NULL) {
            sub_144d9c130(v89);
        }
    continue_b78:
        v95 = local_e0;
        v1 = v95 + 1;
    } while (v95 != 191);
    return;
}

void sub_141c34990(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 191), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14ab56a30 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
