#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6880.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141eb6880(struct s_141eb6880_0 *a1)
{
    uint16_t v1, v5, v7, v8, v11, v20, v32, v45, v49;
    uint32_t v2, v9, v13, v19, v25, v28, v29, v34, v41, v43, v55, v57, v66, v72, v74, v75, v77, v78, v86;
    struct s_141eb6880_32 *v3, *v88;
    uint64_t v4, v12, v15, v17, v23, v24, v26, v31, v33, v35, v36, v37, v47, v51, v52, v59, v60, v67,
        v73, v76, v80, v82, v83, v84, v87;
    struct s_141eb6880_33 *v6;
    void *v10, *v18, *v21, *v22, *v27, *v30, *v38, *v39, *v40, *v42, *v46, *v50, *v53, *v54, *v56, *v58,
        *v61, *v62, *v63, *v65, *v68, *v69, *v71;
    struct s_141eb6880_38 *v14, *v16;
    struct s_141eb6880_42 *v44;
    struct s_141eb6880_43 *v48;
    struct s_1433368b0_0 *v64;
    struct s_1433368b0_0 *v70;
    struct s_1433368b0_0 *v79, *v81;
    struct s_1433368b0_0 *v85;
    int32_t v89, v91;
    bool v90;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = a1->f0x20_16;
    *(ptr_u *)&local_98[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (struct s_141eb6880_32 *)(*(uint64_u *)&local_98[32] + 16);
    do {
        *(uint32_u *)&local_98[52] = v2;
        *(ptr_u *)&local_98[56] = v3;
        v4 = v3->f0x8_64 + (uint64_t)v2 * 112;
        v5 = *(uint16_u *)(v4 + 40);
        if (v5 == 0) goto continue_b89;
        v6 = *(ptr_u *)(v4 + 32);
        *(uint64_u *)&local_98[40] = v4 + 8;
        local_c0 = ((uint32_t)((uint64_t)v5 * 3) << 4) + (uint64_t)v6;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)&local_98[40] + 96);
            if (v7 == 0) goto continue_b27;
            v8 = *(uint16_u *)(*(uint64_u *)&local_98[32] + 56);
            if (v8 == 0) goto continue_b27;
            v9 = v6->f0x0_32;
            v10 = *(ptr_u *)(*(uint64_u *)&local_98[40] + 88);
            *(ptr_u *)&local_98[24] = v10 + ((uint64_t)v7 << 2);
            v11 = v8;
            for (;;) {
                if (v11 != 0) {
                    v12 = v11;
                    v13 = *(uint32_u *)v10;
                    v14 = *(ptr_u *)(*(uint64_u *)&local_98[32] + 48);
                    v15 = v12;
                    v16 = v14;
                    do {
                        v17 = v15 >> 1;
                        v18 = (void *)v16 + v17 * 72;
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v13 ? v17 : ~v17 + v15;
                        v16 = (struct s_141eb6880_38 *)(v19 < v13 ? (uint64_t)v18 + 72 : (uint64_t)v16);
                    } while ((int64_t)v15 > 0);
                    if ((uint64_t)v16 != (uint64_t)v14 + v12 * 72 && v16->f0x0_32 == v13) {
                        v20 = v16->f0x20_16;
                        if (v20 != 0) {
                            v21 = (void *)v16->f0x18_64;
                            v22 = (void *)v16 + 8;
                            v23 = (uint64_t)((uint32_t)v20 << 2) * 3;
                            v24 = 0;
                            do {
                                if (*(uint32_u *)(v21 + v24) != v9) goto continue_b21;
                                v25 = v6->f0x24_32;
                                if (v25 != v6->f0x20_32) {
                                    v26 = v25;
                                    v27 = (void *)v6->f0x28_64;
                                } else {
                                    v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                                    v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                                    v29 = v6->f0x24_32;
                                    if (v29 != 0) {
                                        v30 = (void *)v6->f0x28_64;
                                        *(ptr_u *)&local_98[16] = v27;
                                        memcpy(v27, v30, (uint64_t)v29 << 3);
                                        v27 = *(ptr_u *)&local_98[16];
                                    }
                                    v31 = v6->f0x28_64;
                                    if (v31 != 0) {
                                        *(ptr_u *)&local_98[16] = v27;
                                        sub_144d9c130(v31);
                                        v27 = *(ptr_u *)&local_98[16];
                                    }
                                    v6->f0x28_64 = (uint64_t)v27;
                                    v6->f0x20_32 = v28;
                                    v26 = v6->f0x24_32;
                                }
                                v6->f0x24_32 = v26 + 1;
                                *(ptr_u *)(v27 + ((uint64_t)(uint32_t)v26 << 3)) = v22;
                            continue_b21:
                                v24 = v24 + 12;
                            } while (v23 != v24);
                        }
                    }
                }
                v10 = v10 + 4;
                if ((uint64_t)v10 == *(uint64_u *)&local_98[24]) break;
                v11 = *(uint16_u *)(*(uint64_u *)&local_98[32] + 56);
            }
        continue_b27:
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != local_c0);
        v32 = *(uint16_u *)(*(uint64_u *)&local_98[40] + 32);
        if (v32 == 0) goto continue_b89;
        v33 = v32;
        v34 = (uint32_t)v32 - 2;
        for (; v33 >= 2; v33 = *(uint64_u *)&local_98[24], v34 = *(uint32_u *)&local_98[16] - 1) {
            v35 = v33 - 1;
            *(uint32_u *)&local_98[16] = v34;
            *(uint64_u *)&local_98[24] = v35;
            v36 = v35 * 48;
            v37 = v34;
            for (;;) {
                v38 = *(ptr_u *)(*(uint64_u *)&local_98[40] + 24);
                v39 = v38 + v37 * 48;
                v40 = v39 + 4;
                v41 = *(uint32_u *)v40;
                if (v41 == 0) goto continue_b58;
                v42 = v38 + v36;
                v43 = *(uint32_u *)v42;
                v44 = (struct s_141eb6880_42 *)sub_143338d40(v41);
                if (v44 == NULL) goto continue_b58;
                v45 = v44->f0x10_16;
                if (v45 == 0) goto continue_b58;
                v46 = (void *)v44->f0x8_64;
                v47 = 0;
                do {
                    v48 = (struct s_141eb6880_43 *)sub_143338db0(*(uint32_u *)(v46 + (v47 << 2)));
                    if (v48 == NULL) goto continue_b41;
                    v49 = v48->f0x10_16;
                    if (v49 == 0) goto continue_b41;
                    v50 = (void *)v48->f0x8_64;
                    v51 = (uint32_t)v49 << 3;
                    v52 = 0;
                    do {
                        if (*(uint32_u *)(v50 + v52) != v43) goto continue_141eb6b28;
                        v53 = v42 + 16;
                        local_b8 = *(uint128_u *)v42;
                        *(uint128_t *)local_a8 = 0;
                        sub_143338e20(local_a8, v53);
                        *(uint128_t *)local_98 = 0;
                        v54 = v42 + 36;
                        v55 = *(uint32_u *)v54;
                        v56 = v42 + 32;
                        v57 = *(uint32_u *)v56;
                        if (((v57 != 0) | (v55 == 0)) != 1) {
                            *(uint64_u *)&local_98[8] = 0;
                            *(uint32_u *)local_98 = 0;
                            v58 = (void *)sub_144d9c140(8, (uint64_t)v55 << 3);
                            *(ptr_u *)&local_98[8] = v58;
                            if (v58 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_98 = v55;
                            memcpy(v58, *(uint64_u *)(v42 + 40), (uint64_t)*(uint32_u *)v54 << 3);
                            v59 = *(uint64_u *)&local_98[8];
                            v60 = *(uint64_u *)v56;
                            *(uint32_u *)v56 = 0;
                            *(uint64_u *)local_98 = v60;
                            *(uint32_u *)v54 = 0;
                            if (v59 != 0) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 0);
                            }
                        } else {
                            *(uint32_u *)local_98 = v57;
                            *(uint32_u *)&local_98[4] = v55;
                            *(uint32_u *)v54 = 0;
                        }
                        v61 = v42 + 40;
                        v62 = v39 + 16;
                        *(uint64_u *)&local_98[8] = *(uint64_u *)v61;
                        *(uint64_u *)v61 = 0;
                        *(uint32_u *)v56 = 0;
                        *(uint32_u *)v42 = *(uint32_u *)v39;
                        *(uint32_u *)(v42 + 4) = *(uint32_u *)v40;
                        *(uint32_u *)(v42 + 8) = *(uint32_u *)(v39 + 8);
                        *(uint32_u *)(v42 + 12) = *(uint32_u *)(v39 + 12);
                        if (v37 != *(uint64_u *)&local_98[24]) {
                            v63 = v42 + 24;
                            v64 = *(ptr_u *)v63;
                            v65 = v42 + 20;
                            v66 = *(uint32_u *)v65;
                            if (v66 != 0) {
                                v67 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 5);
                                do {
                                    sub_1433368b0(v64);
                                    v64 = (void *)v64 + 48;
                                    v67 = v67 - 48;
                                } while (v67 != 0);
                                v64 = *(ptr_u *)v63;
                            }
                            *(uint32_u *)v65 = 0;
                            if (v64 != NULL) {
                                sub_144d9c130(v64);
                            }
                            *(uint64_u *)v63 = 0;
                            *(uint32_u *)v53 = 0;
                            sub_143338e20(v53, v62);
                        }
                        v68 = v39 + 32;
                        sub_140af4480(v56, v68);
                        *(uint128_u *)v39 = local_b8;
                        if ((void *)&local_b8 != v39) {
                            v69 = v39 + 24;
                            v70 = *(ptr_u *)v69;
                            v71 = v39 + 20;
                            v72 = *(uint32_u *)v71;
                            if (v72 != 0) {
                                v73 = ((uint64_t)v72 << 4) + ((uint64_t)v72 << 5);
                                do {
                                    sub_1433368b0(v70);
                                    v70 = (void *)v70 + 48;
                                    v73 = v73 - 48;
                                } while (v73 != 0);
                                v70 = *(ptr_u *)v69;
                            }
                            *(uint32_u *)v71 = 0;
                            if (v70 != NULL) {
                                sub_144d9c130(v70);
                            }
                            *(uint64_u *)v69 = 0;
                            *(uint32_u *)v62 = 0;
                            v74 = *(uint32_u *)&local_a8[4];
                            v75 = *(uint32_u *)local_a8;
                            if (((v75 != 0) | (v74 == 0)) != 1) {
                                *(uint64_u *)v69 = 0;
                                *(uint32_u *)v62 = 0;
                                v76 = sub_144d9c140(8, ((uint64_t)v74 << 4) + ((uint64_t)v74 << 5));
                                *(uint64_u *)v69 = v76;
                                local_c0 = v76;
                                if (v76 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v62 = v74;
                                v77 = *(uint32_u *)&local_a8[4];
                                if (v77 == 0) {
                                    v78 = 0;
                                } else {
                                    v79 = *(ptr_u *)&local_a8[8];
                                    v80 = ((uint64_t)v77 << 4) + ((uint64_t)v77 << 5);
                                    v81 = v79;
                                    v82 = v80;
                                    do {
                                        if (local_c0 != 0) {
                                            sub_143338f00(local_c0, v81);
                                        }
                                        local_c0 = local_c0 + 48;
                                        v81 = (void *)v81 + 48;
                                        v82 = v82 - 48;
                                    } while (v82 != 0);
                                    do {
                                        sub_1433368b0(v79);
                                        v79 = (void *)v79 + 48;
                                        v80 = v80 - 48;
                                    } while (v80 != 0);
                                    v78 = *(uint32_u *)&local_a8[4];
                                    local_c0 = *(uint64_u *)v69;
                                }
                                *(uint32_u *)v62 = *(uint32_u *)local_a8;
                                v83 = local_c0;
                                *(uint32_u *)local_a8 = 0;
                                *(uint32_u *)v71 = v78;
                                *(uint32_u *)&local_a8[4] = 0;
                                if (v83 != 0) {
                                    sub_144d9c130(local_c0);
                                }
                            } else {
                                *(uint32_u *)v62 = v75;
                                *(uint32_u *)v71 = v74;
                                *(uint32_u *)&local_a8[4] = 0;
                            }
                            *(uint64_u *)v69 = *(uint64_u *)&local_a8[8];
                            *(uint64_u *)&local_a8[8] = 0;
                            *(uint32_u *)local_a8 = 0;
                        }
                        sub_140af4480(v68, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v84 = *(uint64_u *)&local_98[8];
                        if (v84 != 0) {
                            sub_144d9c130(v84);
                        }
                        *(uint32_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        v85 = *(ptr_u *)&local_a8[8];
                        v86 = *(uint32_u *)&local_a8[4];
                        if (v86 != 0) {
                            v87 = ((uint64_t)v86 << 4) + ((uint64_t)v86 << 5);
                            do {
                                sub_1433368b0(v85);
                                v85 = (void *)v85 + 48;
                                v87 = v87 - 48;
                            } while (v87 != 0);
                            v85 = *(ptr_u *)&local_a8[8];
                        }
                        *(uint32_u *)&local_a8[4] = 0;
                        if (v85 == NULL) goto continue_b58;
                        sub_144d9c130(v85);
                        goto continue_b58;
                    continue_141eb6b28:
                        v52 = v52 + 8;
                    } while (v51 != v52);
                continue_b41:
                    v47 = v47 + 1;
                } while (v47 != v45);
            continue_b58:
                if ((int32_t)v37 > 0) {
                    v37 = v37 - 1;
                } else {
                    break;
                }
            }
        }
    continue_b89:
        v88 = *(ptr_u *)&local_98[56];
        v89 = *(uint32_u *)&local_98[52] + 1;
        v90 = v89 >= v88->f0x10_16;
        v91 = v90 ? 0 : v89;
        v3 = v90 ? NULL : v88;
        v2 = v91;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}
