#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14030ae90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14030a740.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141521d00.h"
#include "americas/src/sub_story/game/network/network_141a59bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141cff6f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465be110::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14030aed0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14030aed0(struct class_1465be110 *a1)
{
    uint32_t v1, v2;
    struct class_146647b80 *v3;
    uint64_t v4, v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = a1->f0x30_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_14030af80(a1);
        v2 = a1->f0x30_32;
    }
    v3 = (struct class_146647b80 *)a1->f0x48_64;
    if (v2 == 1) {
        v4 = sub_140309bc0(v3);
    } else {
        v4 = 0;
    }
    a1->f0x88_8 = v4;
    v5 = v3->f0x10_64;
    if (v5 == 0) {
        v5 = a1->f0x60_64;
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = v5;
    *(ptr_u *)&local_48[8] = a1;
    local_58 = 0;
    *(ptr_u *)&local_48[16] = &local_58;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14030a740;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14030a040(a1, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_14030af80(struct class_1465be110 *a1)
{
    struct class_146647b80 *v1, *v35;
    uint16_t v2;
    void *v3, *v4, *v13, *v17, *v20, *v26, *v31, *v34, *v36, *v47, *v50, *v56, *v77, *v79, *v81, *v82,
        *v86, *v90, *v97;
    struct s_14030af80_32 *v5;
    struct s_144237200_0 *v6;
    uint64_t v7, v10, v11, v24, v28, v29, v33, v40, v42, v43, v55, v59, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v78, v80, v83, v85, v87, v89, v94, v102, v104;
    uint32_t v8, v9, v12, v15, v16, v19, v21, v22, v23, v25, v27, v30, v32, v37, v38, v39, v41, v44, v46,
        v49, v51, v52, v53, v54, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v84, v88, v92, v93,
        v95, v96, v98, v99, v100, v101, v103;
    uint128_t v14, v18, v48, v91;
    uint8_t v45;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = (struct class_146647b80 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    local_90 = (uint64_t)a1 + 104;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    *(ptr_u *)&local_80[24] = v4;
    do {
        v5 = ((struct s_14030af80_32 *)(*(ptr_u *)v3));
        if (v5 == NULL) goto continue_b52;
        v6 = (struct s_144237200_0 *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b52;
        *(ptr_u *)&local_80[32] = v3;
        v7 = sub_14030a120(((char *)((void *)v5)) + 8);
        local_88 = v7;
        v8 = *(uint32_u *)local_90;
        if (v8 != 0) {
            v9 = v8 - 1;
            v10 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = (v11 >> 33) ^ v11;
            v13 = (void *)a1->f0x70_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v9;
                v17 = ((char *)(v13)) + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint64_u *)(((char *)(v20)) + (v22 << 4)) != v7) goto continue_14030b4c0;
                        if ((v22 | (v16 << 4)) != -1) {
                            v3 = *(ptr_u *)&local_80[32];
                            v4 = *(ptr_u *)&local_80[24];
                            goto continue_b52;
                        }
                        goto break_b5;
                    continue_14030b4c0:
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b5:
        if ((uint8_t)sub_140309bc0(((struct class_146647b80 *)(a1->f0x48_64))) == 0) {
            v24 = sub_141521d00(v6);
            if (v24 == 0 && *(uint8_t *)(a1->f0x48_64 + 48) != 0) {
                v24 = sub_141a59bb0(((struct s_144237200_0 *)(v5->f0x8_64)));
            }
            if (v24 != 0) {
                sub_141cff6f0(((struct s_140003fc0_0 *)(local_90)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
                v25 = *(uint32_u *)&local_80[12];
                v26 = *(ptr_u *)local_80;
                v27 = v25 & 0xf;
                v28 = v25 >> 4;
                if (*(uint8_t *)&local_80[16] != 1) {
                    *(uint64_u *)(((char *)(v26)) + v28 * 272 + (v27 << 4) + 24) = v24;
                    v3 = *(ptr_u *)&local_80[32];
                    v4 = *(ptr_u *)&local_80[24];
                    goto continue_b52;
                }
                *(uint64_u *)(((char *)(v26)) + v28 * 272 + (v27 << 4) + 16) = v7;
                *(uint64_u *)(((char *)(v26)) + v28 * 272 + (v27 << 4) + 24) = v24;
            }
        } else {
            v29 = sub_144237070(v6);
            if (v29 == 0) {
                sub_14030ab70(a1);
                return;
            }
            sub_141cff6f0(((struct s_140003fc0_0 *)(local_90)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
            v30 = *(uint32_u *)&local_80[12];
            v31 = *(ptr_u *)local_80;
            v32 = v30 & 0xf;
            v33 = v30 >> 4;
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(((char *)(v31)) + v33 * 272 + (v32 << 4) + 16) = v7;
            }
            *(uint64_u *)(((char *)(v31)) + v33 * 272 + (v32 << 4) + 24) = v29;
            v34 = (void *)sub_1442370f0(((void *)(v5->f0x8_64)));
            VCALL(v34, 2)(v34, *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 40) + 12));
            v35 = (struct class_146647b80 *)a1->f0x48_64;
            local_98 = (uint64_t)v34;
            VCALL(v34, 3)(v34, *(uint32_u *)(v35->f0x28_64 + 16));
            for (;;) {
                v36 = (void *)a1->f0x80_64;
                v37 = a1->f0x78_32;
                local_a0 = (uint64_t)v36;
                if (v37 == 0) {
                    v38 = 0;
                    v39 = 0;
                } else {
                    v40 = local_88;
                    v41 = v37 - 1;
                    v42 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                    v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
                    v44 = (v43 >> 33) ^ v43;
                    v45 = (uint8_t)v44 & 0x7f;
                    v46 = (v44 >> 7) & v41;
                    for (;;) {
                        v47 = ((char *)(v36)) + (uint64_t)v46 * 272;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v49 != 0) {
                            v50 = ((char *)(v47)) + 16;
                            v51 = (uint16_t)v49;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint64_u *)(((char *)(v50)) + (v52 << 4)) != v40) goto continue_14030b175;
                                v53 = v37 << 4;
                                v54 = v52 | (v46 << 4);
                                if (v54 != v53) {
                                    v55 = local_98;
                                    v56 = (void *)local_a0;
                                    v57 = v54;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf)))) goto continue_14030b404;
                                        v58 = v57;
                                        v59 = v58 >> 4;
                                        v60 = v58 & 0xf;
                                        goto L_b50;
                                    continue_14030b404:
                                        v61 = v57 + 1;
                                        v57 = v61;
                                    } while (v53 != v57);
                                    v62 = v53;
                                    v59 = v62 >> 4;
                                    v60 = v62 & 0xf;
                                } else {
                                    v63 = v53;
                                    v56 = (void *)local_a0;
                                    v55 = local_98;
                                    v59 = v63 >> 4;
                                    v60 = v63 & 0xf;
                                }
                            L_b50:
                                *(uint64_u *)(((char *)(v56)) + v59 * 272 + (v60 << 4) + 24) = v55;
                                v3 = *(ptr_u *)&local_80[32];
                                v4 = *(ptr_u *)&local_80[24];
                                goto continue_b52;
                            continue_14030b175:
                                v64 = (v51 - 1) & v51;
                                v51 = v64;
                            } while (v51 != 0);
                        }
                        v65 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v65 != 0) break;
                        v46 = (v46 + 1) & v41;
                        v36 = (void *)local_a0;
                    }
                    v66 = a1->f0x7c_32;
                    if (v66 != v37 * 1392 / 100) break;
                    v38 = v66;
                    v39 = v37;
                }
                v67 = v38 << 1;
                v68 = mulhi_u64((uint64_t)(v67 < 17 ? 16 : v67) * 100 + 86, 0x2f149902f149903) - 1;
                v69 = (v68 >> 1) | v68;
                v70 = (v69 >> 2) | v69;
                v71 = (v70 >> 4) | v70;
                v72 = (v71 >> 8) | v71;
                v73 = ((v72 >> 16) | v72) + 1;
                v74 = (v73 >> 4) * 272;
                v75 = sub_144d9c140(16, v74);
                a1->f0x80_64 = v75;
                a1->f0x78_32 = (uint32_t)(v73 >> 4);
                v76 = 0;
                do {
                    *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v75 + v76))) + 8) = 0x8080808080808080;
                    v76 = v76 + 272;
                } while (v74 != v76);
                if (v39 != 0) {
                    v77 = (void *)local_a0;
                    v78 = (uint64_t)v39 * 272 + (uint64_t)v77;
                    do {
                        v79 = ((char *)(v77)) + 16;
                        v80 = 0;
                        do {
                            v81 = ((char *)(v77)) + v80;
                            if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b31;
                            v82 = ((char *)(v79)) + (v80 << 4);
                            v83 = *(uint64_u *)v82;
                            v84 = a1->f0x78_32 - 1;
                            v85 = ((v83 >> 33) ^ v83) * 0xff51afd7ed558ccd;
                            v86 = (void *)a1->f0x80_64;
                            v87 = ((v85 >> 33) ^ v85) * 0xc4ceb9fe1a85ec53;
                            v88 = (v87 >> 33) ^ v87;
                            v89 = (v88 >> 7) & v84;
                            for (;;) {
                                v90 = ((char *)(v86)) + v89 * 272;
                                v91 = *(uint128_t *)v90;
                                v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                                if (v92 != 0) break;
                                v89 = ((uint32_t)v89 + 1) & v84;
                            }
                            v93 = ctz32(v92);
                            *(uint8_t *)(((char *)(v90)) + v93) = (uint8_t)v88 & 0x7f;
                            *(uint128_u *)(((char *)(v90)) + (v93 << 4) + 16) = *(uint128_u *)v82;
                            *(uint8_t *)v81 = 128;
                        continue_b31:
                            v80 = v80 + 1;
                        } while (v80 != 16);
                        v77 = ((char *)(v77)) + 272;
                    } while ((uint64_t)v77 != v78);
                }
                v94 = local_a0;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
            }
            v95 = ctz32(v65);
            *(uint8_t *)(((char *)(v47)) + v95) = v45;
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            v96 = (v46 << 4) | v95;
            v97 = (void *)a1->f0x80_64;
            v98 = a1->f0x78_32 << 4;
            if (v96 == v98) {
                v99 = v96;
            } else {
                v99 = v96;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v97)) + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) break;
                    v100 = v99 + 1;
                    if (v98 == v100) {
                        v99 = v98;
                        break;
                    }
                    v99 = v100;
                }
            }
            v101 = v99 & 0xf;
            v102 = v99 >> 4;
            *(uint64_u *)(((char *)(v97)) + v102 * 272 + (v101 << 4) + 16) = v40;
            v103 = v101;
            v104 = local_98;
            *(uint64_u *)(((char *)(v97)) + v102 * 272 + (v103 << 4) + 24) = v104;
        }
        v3 = *(ptr_u *)&local_80[32];
        v4 = *(ptr_u *)&local_80[24];
    continue_b52:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}
