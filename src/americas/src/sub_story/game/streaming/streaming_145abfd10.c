#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_14173bdc0.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145abfd10(struct s_145abfd10_0 *a1, struct s_145abfd10_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v13;
    uint64_t v4, v5, v9, v10, v12, v14;
    struct s_145abfd10_32 *v8, *v11;

    v1 = a2->f0x8_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a2->f0x8_32 = v3;
        v2 = v3;
    }
    if (a3 != 0) {
        a1->f0x4_32 = 0;
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_144d9c130(v4);
            v5 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = a2->f0xc_32;
            v8 = (struct s_145abfd10_32 *)a1->f0x8_64;
            v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v10 = 0;
            do {
                v11 = (void *)v8 + v10;
                if (v7 != *(uint32_u *)((void *)v11 + 12)) goto continue_145abfdf4;
                if (v7 != -1 || (int32_t)a2->f0x10_32 >= (int32_t)v11->f0x10_32) goto L_b7;
                v12 = v6;
                sub_145abfec0(v8, (void *)v8 + v12 * 24, v12); return;
            continue_145abfdf4:
                v10 = v10 + 24;
            } while (v9 != v10);
            v13 = a2->f0x10_32;
            v14 = v6;
            do {
                if (v13 == v8->f0x10_32 && v2 == v8->f0x8_32) {
                    v11 = v8;
                    goto L_b7;
                }
                v8 = (void *)v8 + 24;
                v14 = v14 - 1;
            } while (v14 != 0);
            v5 = v6;
        } else {
            v5 = 0;
        }
    }
    if ((uint32_t)v5 == a1->f0x0_32) {
        sub_145abfe50(a1, ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5);
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v11 = (struct s_145abfd10_32 *)((uint64_t)(uint32_t)v5 * 24 + a1->f0x8_64);
L_b7:
    v11->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)v11 = *(uint128_u *)a2;
    v12 = a1->f0x4_32;
    v8 = (struct s_145abfd10_32 *)a1->f0x8_64;
    sub_145abfec0(v8, (void *)v8 + v12 * 24, v12); return;
}

void sub_145abfe50(struct s_145abfe50_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145abfec0(struct s_145abfec0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v13, v14, v16, v19, v21, v22, v24, v31, v34, v35, v40, v42, v48,
        v50, v52, v61, v63, v66, v70;
    struct s_142433000_1 *v3;
    void *v6, *v10, *v11, *v18, *v26, *v27, *v28, *v29, *v32, *v36, *v39, *v47, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v64, *v67, *v77;
    int64_t v9, v12, v17, v20, v30, v41, v43, v44, v45, v46, v49, v62;
    uint128_t v15, v38;
    int32_t v23, v25, v33, v51, v53, v65, v73, v75, v78;
    struct s_145abfec0_32 *v37;
    struct s_145abfec0_0 *v68, *v69, *v76, *v79;
    uint32_t v71, v72, v74;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        local_58 = (uint64_t)a2;
        local_60 = (uint64_t)a1;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                v3 = (struct s_142433000_1 *)local_60;
                sub_142433000(local_50, v3, local_58);
                v4 = *(uint64_u *)local_50;
                v5 = *(uint64_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v4 - (uint64_t)v3) >= (int64_t)(v2 - v5)) {
                    sub_145abfec0(v5, local_58, a3);
                    local_58 = v4;
                    v2 = v4;
                } else {
                    sub_145abfec0(local_60, v4, a3);
                    v2 = local_58;
                    local_60 = v5;
                }
                v1 = v2 - local_60;
                if ((int64_t)v1 <= 791) {
                    a1 = (struct s_145abfec0_0 *)local_60;
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v6 = (void *)local_60;
        v7 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v8 = v7 - 1;
        v9 = v8 >> 1;
        v10 = v6 + v8 * 24;
        v11 = v6 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
        v12 = v7 >> 1;
        for (;;) {
            v13 = v12 - 1;
            v14 = local_60 + v13 * 24;
            v15 = *(uint128_u *)(v14 + 8);
            v16 = *(uint64_u *)v14;
            if (v12 <= v9) {
                v17 = v13;
                do {
                    v18 = (void *)local_60;
                    v19 = v17 << 1;
                    v20 = v19 + 1;
                    v21 = v19 + 2;
                    v22 = v20 * 24;
                    v23 = *(uint32_u *)(v18 + v22 + 16);
                    v24 = v21 * 24;
                    v25 = *(uint32_u *)(v18 + v24 + 16);
                    if (v25 <= v23) {
                        if (v25 != v23) {
                            v20 = v21;
                            goto continue_b36;
                        }
                        v26 = (void *)local_60;
                        if (*(uint32_u *)(v26 + v24 + 8) <= *(uint32_u *)(v26 + v22 + 8)) {
                            v20 = v21;
                            goto continue_b36;
                        }
                    }
                continue_b36:
                    v27 = (void *)local_60;
                    v28 = v27 + v20 * 24;
                    v29 = v27 + v17 * 24;
                    *(uint64_u *)(v29 + 16) = *(uint64_u *)(v28 + 16);
                    *(uint128_u *)v29 = *(uint128_u *)v28;
                    v17 = v20;
                } while (v17 < v9);
            } else {
                v20 = v13;
            }
            if (((uint8_t)v7 & 1) == 0 && v20 == v9) {
                *(uint64_u *)(v11 + 16) = *(uint64_u *)(v10 + 16);
                *(uint128_u *)v11 = *(uint128_u *)v10;
                v20 = v8;
            }
            if (v20 >= v12) {
                for (;;) {
                    v30 = (v20 - 1) >> 1;
                    v31 = local_60 + v30 * 24;
                    v32 = (void *)(v31 + 16);
                    v33 = *(uint32_u *)v32;
                    if (v33 > (int32_t)(uint32_t)(v15 >> 64)) goto continue_145ac019d;
                    if ((uint32_t)v33 != (uint32_t)(v15 >> 64)) break;
                    if (*(uint32_u *)(v31 + 8) <= (uint32_t)v15) break;
                continue_145ac019d:
                    v34 = local_60 + v20 * 24;
                    *(uint64_u *)(v34 + 16) = *(uint64_u *)v32;
                    *(uint128_u *)v34 = *(uint128_u *)v31;
                    if (v30 < v12) {
                        v20 = v30;
                        goto continue_b31;
                    }
                    v20 = v30;
                }
            }
        continue_b31:
            v35 = local_60 + v20 * 24;
            *(uint64_u *)v35 = v16;
            *(uint128_u *)(v35 + 8) = v15;
            if (v12 > 1) {
                v12 = v13;
            } else {
                break;
            }
        }
        v36 = (void *)local_58;
        v37 = (struct s_145abfec0_32 *)local_60;
        if ((int64_t)((uint64_t)v36 - (uint64_t)v37) < 25) {
            return;
        }
        do {
            v38 = *(uint128_u *)(v36 - 16);
            v39 = v36 - 24;
            v40 = *(uint64_u *)v39;
            *(uint64_u *)(v36 - 8) = v37->f0x10_64;
            v41 = (uint64_t)v39 - (uint64_t)v37;
            v42 = (v41 >> 3) * -6148914691236517205;
            v43 = v42 - 1;
            *(uint128_u *)v39 = *(uint128_u *)v37;
            v44 = v43 >> 1;
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = (void *)local_60;
                    v48 = v46 << 1;
                    v45 = v48 + 1;
                    v49 = v48 + 2;
                    v50 = v45 * 24;
                    v51 = *(uint32_u *)(v47 + v50 + 16);
                    v52 = v49 * 24;
                    v53 = *(uint32_u *)(v47 + v52 + 16);
                    if (v53 <= v51) {
                        if (v53 != v51) {
                            v45 = v49;
                            goto continue_b52;
                        }
                        v54 = (void *)local_60;
                        if (*(uint32_u *)(v54 + v52 + 8) <= *(uint32_u *)(v54 + v50 + 8)) {
                            v45 = v49;
                            goto continue_b52;
                        }
                    }
                continue_b52:
                    v55 = (void *)local_60;
                    v56 = v55 + v45 * 24;
                    v57 = v55 + v46 * 24;
                    *(uint64_u *)(v57 + 16) = *(uint64_u *)(v56 + 16);
                    *(uint128_u *)v57 = *(uint128_u *)v56;
                    v46 = v45;
                } while (v46 < v44);
            }
            if (((uint8_t)v42 & 1) == 0 && v45 == v44) {
                v58 = (void *)local_60;
                v59 = v58 + v43 * 24;
                v60 = v58 + v44 * 24;
                *(uint64_u *)(v60 + 16) = *(uint64_u *)(v59 + 16);
                *(uint128_u *)v60 = *(uint128_u *)v59;
                v45 = v43;
            }
            if (v45 < 1) goto continue_b69;
            for (;;) {
                v61 = v45 - 1;
                v62 = v61 >> 1;
                v63 = local_60 + ((v62 + (v61 & 0xfffffffffffffffe)) << 3);
                v64 = (void *)(v63 + 16);
                v65 = *(uint32_u *)v64;
                if (v65 > (int32_t)(uint32_t)(v38 >> 64)) goto continue_145ac0306;
                if ((uint32_t)v65 != (uint32_t)(v38 >> 64)) break;
                if (*(uint32_u *)(v63 + 8) <= (uint32_t)v38) break;
            continue_145ac0306:
                v66 = local_60 + v45 * 24;
                *(uint64_u *)(v66 + 16) = *(uint64_u *)v64;
                *(uint128_u *)v66 = *(uint128_u *)v63;
                if (v61 <= 1) {
                    v45 = 0;
                    break;
                }
                v45 = v62;
            }
        continue_b69:
            v37 = (struct s_145abfec0_32 *)local_60;
            v67 = (void *)v37 + v45 * 24;
            *(uint64_u *)v67 = v40;
            *(uint128_u *)(v67 + 8) = v38;
            v36 = v39;
        } while (v41 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v68 = a1;
    v69 = (void *)a1 + 24;
    for (;;) {
        v70 = v68->f0x18_64;
        v71 = v68->f0x20_32;
        v72 = v68->f0x24_32;
        v73 = v68->f0x28_32;
        v74 = v68->f0x2c_32;
        local_58 = (uint64_t)a2;
        v75 = a1->f0x10_32;
        if (v73 <= v75 && (v73 != v75 || v71 <= a1->f0x8_32)) {
            v76 = v69;
            for (;;) {
                v77 = (void *)v76 - 8;
                v78 = *(uint32_u *)v77;
                if (v73 <= v78 && (v73 != v78 || v71 <= *(uint32_u *)((void *)v76 - 16))) break;
                v79 = (void *)v76 - 24;
                v76->f0x10_64 = *(uint64_u *)v77;
                *(uint128_u *)v76 = *(uint128_u *)v79;
                v76 = v79;
            }
            v76->f0x0_64 = v70;
            v76->f0x8_32 = v71;
            v76->f0xc_32 = v72;
        } else {
            sub_140301860(a1, v69, (void *)v68 + 48);
            a1->f0x0_64 = v70;
            a1->f0x8_32 = v71;
            a1->f0xc_32 = v72;
            v76 = a1;
        }
        a2 = (void *)local_58;
        v76->f0x10_32 = v73;
        v76->f0x14_32 = v74;
        if ((void *)&v69->f0x18_64 == a2) {
            return;
        }
        v68 = v69;
        v69 = (void *)v69 + 24;
    }
}
