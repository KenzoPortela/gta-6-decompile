#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/audio/audio_141d0a100.h"
#include "americas/src/sub_story/game/peds/peds_1431f4e30.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4420.h"

void sub_14050ffb0(struct s_14050ffb0_0 *a1, struct s_1452e4400_0 *a2, struct s_14050ffb0_2 *a3, struct class_146204a50 *a4)
{
    uint64_t v1, v5, v18, v21, v22, v23, v24, v25, v26, v27, v29, v36, v38, v42, v43, v44, v45, v46, v48,
        v50, v51, v52, v53, v54, v55, v56, v58, v62, v66, v68;
    uint32_t v2, v3, v6, v8, v10, v17, v19, v20, v30, v31, v33, v40, v41, v49, v60, v64, v67, v69, v71;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    struct s_14050ffb0_33 *v28;
    uint16_t v32;
    struct class_146204a50 *v34;
    void *v35, *v47, *v57, *v59, *v63, *v70;
    struct s_14050ffb0_34 *v37;
    struct s_14050ffb0_35 *v39;
    struct s_144f674a0_1 *v61;
    struct s_14050ffb0_36 *v65;
    struct class_146204a50 *v72;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_6c[2];
    uint8_t local_6a[42];

    if (((uint8_t (*)(FD_ANYARGS))a4->vt->vf3__purecall)(a4)   == 0) {
        sub_1452e4420(local_6a, 0xfffe);
        v1 = (uint64_t)local_6a;
    } else {
        *(ptr_u *)&local_6a[34] = a2;
        *(ptr_u *)&local_6a[10] = a4;
        v2 = a1->f0x20_32;
        local_90 = (uint64_t)a1;
        for (;;) {
        continue_b2:
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x20_32, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
                v9 = a1->f0x30_64;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) {
                            v2 = v5;
                            goto continue_b2;
                        }
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = a1->f0x30_64;
                do {
                    *(uint64_u *)local_80 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_80) != 0) {
                            v2 = v5;
                            goto continue_b2;
                        }
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_80 != (uint64_t)v14);
                v2 = v5;
            }
        }
        v17 = *(uint32_u *)local_90;
        if (v17 != 0) {
            v18 = a3->f0x0_64;
            if (v18 != 0) {
                v19 = a3->f0x8_32;
                if (v19 != 0) {
                    v20 = v17 - 1;
                    v21 = ((uint64_t)a3->f0x12_8 << 32) | a3->f0x10_16;
                    v22 = (((((uint64_t)a3->f0xc_32 << 32) | a3->f0x13_16) + 0x651e95c4d06fbfb1) ^ v21) * 0x9ddfea08eb382d69;
                    v23 = ((v22 >> 47) ^ (v21 ^ v22)) * 0x9ddfea08eb382d69;
                    v24 = ((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69;
                    v25 = (((v18 ^ v19) + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
                    v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
                    v27 = *(uint64_u *)(local_90 + 8);
                    v28 = (struct s_14050ffb0_33 *)(v27 + ((uint64_t)((((uint32_t)(v26 >> 47) ^ (uint32_t)v26) * 0xeb382d69) & v20) << 5));
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        v30 = *(uint32_u *)((void *)v28 + 8);
                        if (v30 != 0) {
                            *(uint64_u *)&local_80[8] = v20;
                            v31 = v30;
                            do {
                                if (v29 == v18 && v31 == v19) {
                                    *(uint64_u *)local_88 = v18;
                                    if ((uint8_t)sub_144f674a0((void *)v28 + 12, (void *)a3 + 12) != 0) {
                                        v32 = v28->f0x18_16;
                                        goto L_b42;
                                    }
                                    v18 = *(uint64_u *)local_88;
                                }
                                v28 = (struct s_14050ffb0_33 *)(v27 + ((uint64_t)((uint32_t)(((uint64_t)v28 - v27 + 32) >> 5) & *(uint32_u *)&local_80[8]) << 5));
                                v29 = *(uint64_u *)v28;
                                if (v29 == 0) break;
                                v33 = *(uint32_u *)((void *)v28 + 8);
                                v31 = v33;
                            } while (v31 != 0);
                        }
                    }
                }
            }
        }
        v34 = *(ptr_u *)&local_6a[10];
        v35 = (void *)v34->vt->vf1__purecall(v34);
        v36 = VCALL(v35, 0)(v35, 0x92c2b74d);
        v37 = *(ptr_u *)&g_148012738;
        v32 = ((uint64_t)v35 - v37->f0x0_64) / v37->f0x8_32;
        *(ptr_u *)&local_6a[26] = (void *)a3 + 12;
        *(ptr_u *)&local_80[8] = (void *)a3 + 16;
        v38 = (uint32_t)v36;
        for (;;) {
            v39 = (struct s_14050ffb0_35 *)local_90;
            v40 = v39->f0x0_32;
            if (v40 == 0) {
                v41 = v40;
                goto continue_b40;
            }
            v42 = a3->f0xc_32;
            v43 = a3->f0x13_16;
            v44 = a3->f0x10_16;
            v45 = a3->f0x8_32;
            v46 = a3->f0x0_64;
            v47 = (void *)v39->f0x8_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_6a[2] = v45;
            v48 = ((uint64_t)a3->f0x12_8 << 32) | v44;
            v49 = v40 - 1;
            v50 = ((((v42 << 32) | v43) + 0x651e95c4d06fbfb1) ^ v48) * 0x9ddfea08eb382d69;
            v51 = ((v50 >> 47) ^ (v48 ^ v50)) * 0x9ddfea08eb382d69;
            v52 = ((v51 >> 47) ^ v51) * 0x9ddfea08eb382d69;
            v53 = (((v45 ^ v46) + 0x651e95c4d06fbfb1) ^ v52) * 0x9ddfea08eb382d69;
            v54 = ((v53 >> 47) ^ (v52 ^ v53)) * 0x9ddfea08eb382d69;
            v55 = (((uint32_t)(v54 >> 47) ^ (uint32_t)v54) * 0xeb382d69) & v49;
            for (;;) {
                v56 = v55 << 5;
                v57 = v47 + v56;
                v58 = *(uint64_u *)v57;
                v59 = v57 + 8;
                v60 = *(uint32_u *)v59;
                if (v58 == v46 && v60 == *(uint32_u *)&local_6a[2]) {
                    *(uint64_u *)&local_6a[18] = v46;
                    v61 = *(ptr_u *)&local_6a[26];
                    local_91 = v38;
                    v62 = sub_144f674a0(v57 + 12, v61);
                    v38 = (v38 & 0xffffffffffffff00) | local_91;
                    if ((uint8_t)v62 != 0) {
                        if (*(uint32_u *)local_88 == (uint32_t)v55) {
                            sub_1431f5120(((uint32_t)v32 << 5) + *(uint64_u *)(local_90 + 24), a3, (uint8_t)v38);
                            goto L_b42;
                        }
                        for (;;) {
                            v63 = v47 + ((uint64_t)(uint32_t)v55 << 5);
                            if (((*(uint64_u *)v63 != 0) & (*(uint32_u *)(v63 + 8) != 0)) != 0) {
                                sub_1431f5120(((uint32_t)v32 << 5) + *(uint64_u *)(local_90 + 24), a3, (uint8_t)v38);
                                goto L_b42;
                            }
                            if (v49 != (uint32_t)v55) {
                                v55 = (uint32_t)(v55 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1431f5120(((uint32_t)v32 << 5) + *(uint64_u *)(local_90 + 24), a3, (uint8_t)v38);
                        goto L_b42;
                    }
                    v64 = *(uint64_u *)&local_6a[2];
                    v46 = *(uint64_u *)&local_6a[18];
                } else {
                    v64 = v60;
                }
                if (((v58 != 0) & (v64 != 0)) == 0) break;
                v55 = (uint32_t)((v56 + 32) >> 5) & v49;
            }
            v41 = *(uint64_u *)local_88;
            v39 = (struct s_14050ffb0_35 *)local_90;
            if (v39->f0x4_32 != v41 * 75 / 100) break;
        continue_b40:
            sub_141d0a100(v39, v41 << 1);
            v38 = (uint32_t)v38;
        }
        v65 = *(ptr_u *)&local_80[8];
        *(uint32_u *)v59 = a3->f0x8_32;
        *(uint64_u *)v57 = a3->f0x0_64;
        *(uint32_u *)(v57 + 12) = a3->f0xc_32;
        *(uint8_t *)(v57 + 18) = v65->f0x2_8;
        *(uint16_u *)(v57 + 16) = v65->f0x0_16;
        *(uint8_t *)(v57 + 19) = a3->f0x13_8;
        *(uint8_t *)(v57 + 20) = a3->f0x14_8;
        v39->f0x4_32 = v39->f0x4_32 + 1;
        v66 = v39->f0x8_64;
        v67 = v39->f0x0_32;
        v68 = (uint64_t)v57 - v66;
        v69 = v68 >> 5;
        if (v67 != (uint32_t)(v68 >> 5)) {
            for (;;) {
                v70 = (void *)(v66 + ((uint64_t)v69 << 5));
                if (*(uint64_u *)v70 != 0 && *(uint32_u *)(v70 + 8) != 0) break;
                v71 = v69 + 1;
                if (v67 == v71) {
                    v69 = v67;
                    break;
                }
                v69 = v71;
            }
        }
        *(uint16_u *)(v66 + ((uint64_t)v69 << 5) + 24) = v32;
        sub_1431f5120(((uint32_t)v32 << 5) + *(uint64_u *)(local_90 + 24), a3, (uint8_t)v38);
    L_b42:
        sub_140465670((void *)a1 + 32);
        v72 = *(ptr_u *)&local_6a[10];
        v72->vt->vf2__purecall(v72);
        sub_1452e4420(local_6c, v32);
        v1 = (uint64_t)local_6c;
        a2 = *(ptr_u *)&local_6a[34];
    }
    sub_1452e4400(a2, v1);
    sub_144ea5500(v1);
    return;
}
