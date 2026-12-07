#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/camera/camera_143e539b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/script/script_145453ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143e53e60(struct s_143e53e60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_143e53e60_32 *v1;
    uint32_t v2, v9, v13, v16, v17, v23, v28, v36, v43, v44, v54, v55, v57, v58, v59, v63, v67, v72, v73,
        v76, v86, v92, v97;
    struct s_143e53e60_33 *v3, *v65, *v68, *v71;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v21, v22, v24, v29, v31, v33, v35, v38, v39, v40, v41, v42,
        v47, v50, v51, v64, v66, v75, v78, v80, v82, v84, v85, v87, v94, v98, v100;
    uint8_t v7, v34, v52, v56, v89;
    void *v10, *v18, *v19, *v20, *v27, *v37, *v46, *v48, *v49, *v60, *v61, *v62, *v70, *v74, *v77, *v79,
        *v83, *v88, *v90, *v91, *v93, *v95, *v96, *v99;
    struct s_143e53e60_40 *v15;
    uint16_t v25, v30, v32;
    struct s_143e53e60_34 *v26;
    struct s_143e53e60_35 *v45;
    struct s_143e53e60_36 *v53;
    struct s_143e53e60_39 *v69;
    struct s_1416dc0a0_0 *v81;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[96];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_143e53e60_32 *)a1->f0x20_64;
    *(uint8_t *)&local_b8[95] = a3;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xb4_32;
    if (v2 != 0) {
        v3 = (struct s_143e53e60_33 *)a1->f0xb8_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a2) goto continue_143e53eb2;
            if (*(uint8_t *)&local_b8[95] != 0) {
                return;
            }
            if (v3->f0x1c_32 == 0) {
                v5 = 0;
            } else {
                v6 = 0;
                v7 = 1;
                v8 = 0;
                do {
                    sub_144f16940(v3->f0x20_64 + v6, &local_bc);
                    if ((~local_bc & 0xfffffff) != 0) {
                        v7 = v7 & (uint8_t)sub_144e7ac10(v3->f0x20_64 + v6);
                    }
                    v5 = v3->f0x1c_32;
                    v8 = v8 + 1;
                    v6 = v6 + 4;
                } while (v8 < v5);
                if ((v7 & 1) != 0) goto L_b99;
            }
            if (v3->f0x4_8 != 0) {
                return;
            }
        L_b99:
            v9 = v3->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v3->f0x10_64;
                v11 = (uint64_t)v9 << 2;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)(v10 + v12);
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) goto continue_b107;
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 == NULL) goto continue_b107;
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b107;
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) goto continue_b107;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                        VCALL(v19, 60)(v19, 4, 1, 1);
                    }
                continue_b107:
                    v12 = v12 + 4;
                } while (v11 != v12);
                v5 = v3->f0x1c_32;
            }
            if ((uint32_t)v5 == 0) {
                v20 = (void *)v3->f0x20_64;
            } else {
                v21 = 0;
                v22 = 0;
                do {
                    sub_144fefc30(v3->f0x20_64 + v21);
                    v23 = v3->f0x1c_32;
                    v22 = v22 + 1;
                    v21 = v21 + 4;
                } while (v22 < v23);
                v20 = (void *)v3->f0x20_64;
                if (v23 != 0) {
                    v24 = (uint64_t)v23 << 2;
                    do {
                        sub_144fefc30(v20);
                        v20 = v20 + 4;
                        v24 = v24 - 4;
                    } while (v24 != 0);
                    v20 = (void *)v3->f0x20_64;
                }
            }
            v3->f0x1c_32 = 0;
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            v3->f0x20_64 = 0;
            v3->f0x18_32 = 0;
            v3->f0x4_8 = 1;
            return;
        continue_143e53eb2:
            v3 = (void *)v3 + 40;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v25 = v1->f0xe8_16;
    if (v25 == 0) {
        return;
    }
    v26 = (struct s_143e53e60_34 *)v1->f0xe0_64;
    *(ptr_u *)&local_b8[40] = a1;
    *(uint32_u *)&local_b8[72] = a2;
    v27 = (void *)v26 + (uint64_t)v25 * 24;
    *(ptr_u *)&local_b8[8] = v27;
    v28 = a2;
    v29 = (uint64_t)&local_c8;
    do {
        if (v26->f0x0_32 != v28) goto continue_b78;
        v30 = v26->f0x10_16;
        if (v30 == 0) goto continue_b78;
        v31 = sub_144d9c140(4, (uint64_t)v30 << 2);
        v32 = v26->f0x10_16;
        *(uint64_u *)&local_b8[80] = v31;
        *(uint64_u *)&local_b8[56] = v32;
        v33 = (uint32_t)(((uint64_t)v32 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v29 = v29 - v33;
        v34 = *(uint8_t *)&local_b8[95];
        *(uint64_u *)&local_b8[24] = v29;
        if (v34 == 0) {
            *(uint64_u *)&local_b8[56] = 0;
            v35 = v32;
            v36 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v37 = NULL;
        } else {
            if (v32 == 0) {
                v38 = *(uint64_u *)&local_b8[80];
                goto L_b76;
            }
            v37 = (void *)sub_144d9c140(4, (uint32_t)(*(uint64_u *)&local_b8[56] << 2));
            v35 = v26->f0x10_16;
            v36 = 0;
        }
        if ((uint16_t)v35 == 0) {
            v38 = *(uint64_u *)&local_b8[80];
        } else {
            *(uint32_u *)&local_b8[4] = v36;
            v39 = v26->f0x8_64;
            *(ptr_u *)&local_b8[64] = v37;
            *(ptr_u *)&local_b8[32] = v26;
            *(uint32_u *)&local_b8[76] = 0;
            v40 = (uint32_t)(uint16_t)v35 << 3;
            *(uint64_u *)&local_b8[16] = v39;
            v41 = 0;
            v42 = v30;
            v43 = 0;
            v44 = 0;
            do {
                v45 = (struct s_143e53e60_35 *)sub_145453ab0((v35 & 0xffffffffffffff00) | 12, *(uint64_u *)(*(uint64_u *)&local_b8[16] + v41), a1->f0x14_32);
                if (v45 == NULL) {
                    v35 = __clobbered_rcx;
                    goto continue_b30;
                }
                v46 = *(ptr_u *)&local_b8[32];
                VCALL(v45, 12)(v45, *(uint32_u *)v46, v46);
                v47 = v44;
                if (v44 != (uint32_t)v42) {
                    v48 = *(ptr_u *)&local_b8[80];
                } else {
                    v42 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                    v48 = (void *)sub_144d9c140(4, v42 << 2);
                    if (v44 != 0) {
                        v49 = *(ptr_u *)&local_b8[80];
                        *(ptr_u *)&local_b8[48] = v48;
                        memcpy(v48, v49, v47 << 2);
                        v48 = *(ptr_u *)&local_b8[48];
                    }
                    v50 = *(uint64_u *)&local_b8[80];
                    if (v50 != 0) {
                        *(ptr_u *)&local_b8[48] = v48;
                        sub_144d9c130(v50);
                        v48 = *(ptr_u *)&local_b8[48];
                    }
                }
                *(ptr_u *)&local_b8[80] = v48;
                if (v48 != NULL) {
                    v51 = v47 << 2;
                    *(uint32_u *)(v48 + v51) = 0x1ffff;
                    v52 = v45->f0x30_8;
                    v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3));
                    v54 = (uint32_t)(((uint64_t)v45 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(*(uint64_u *)&local_b8[80] + v51) = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
                }
                v44 = v44 + 1;
                v55 = v43 + 1;
                v56 = *(uint8_t *)&local_b8[95];
                v35 = *(uint64_u *)&local_b8[24];
                *(ptr_u *)(v35 + ((int64_t)(int32_t)v43 << 3)) = v45;
                if (v56 != 0) {
                    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_b8, *(uint32_u *)(v45->f0x20_64 + 92));
                    v57 = *(uint32_u *)&local_b8[76];
                    v58 = *(uint64_u *)&local_b8[56];
                    if (v57 == v58) {
                        v59 = v58;
                    } else {
                        v60 = *(ptr_u *)&local_b8[64];
                        v61 = v60 + ((uint64_t)v57 << 2);
                        if (v60 != NULL) {
                            *(uint32_u *)v61 = 0xfffffff;
                        }
                        v59 = v57 + 1;
                        sub_144fefc40(v61, *(uint32_u *)local_b8, ((uint64_t)v57 & 0xffffffffffff0000) | 2);
                    }
                    v45->f0x90_8 = 255;
                    v45->f0x94_8 = v45->f0x94_8 | 0x80;
                    VCALL(v45, 60)(v45, 4, 0, 1);
                    *(uint32_u *)&local_b8[76] = v59;
                    v35 = __clobbered_rcx;
                }
                a1 = *(ptr_u *)&local_b8[40];
                v43 = v55;
            continue_b30:
                v41 = v41 + 8;
            } while (v40 != v41);
            if ((int32_t)v43 >= 1) {
                v62 = *(ptr_u *)&local_b8[24];
                sub_1423ddc20(*(uint64_u *)&g_149e52030, v62, v43);
                sub_1401ddbe0(v62, v43, 2);
            }
            v28 = *(uint32_u *)&local_b8[72];
            v37 = *(ptr_u *)&local_b8[64];
            if (v44 != 0) {
                v63 = a1->f0xb4_32;
                if (v63 != a1->f0xb0_32) {
                    v64 = v63;
                    v65 = (struct s_143e53e60_33 *)a1->f0xb8_64;
                } else {
                    v66 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                    *(uint64_u *)&local_b8[48] = v66;
                    *(uint64_u *)&local_b8[56] = sub_144d9c140(8, (v66 << 3) + (v66 << 5));
                    v67 = a1->f0xb4_32;
                    if (v67 != 0) {
                        v68 = (struct s_143e53e60_33 *)a1->f0xb8_64;
                        v69 = *(ptr_u *)&local_b8[56];
                        local_c8 = v67;
                        v70 = (void *)v68 + (uint64_t)v67 * 40;
                        *(ptr_u *)&local_b8[24] = v70;
                        v71 = v68;
                        do {
                            if (v69 == NULL) goto continue_b48;
                            v69->f0x4_8 = v71->f0x4_8;
                            v69->f0x0_32 = v71->f0x0_32;
                            *(uint128_u *)&v69->f0x8_32 = 0;
                            v72 = v71->f0xc_32;
                            v73 = v71->f0x8_32;
                            if (((v73 != 0) | (v72 == 0)) != 1) {
                                v74 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
                                v69->f0x10_64 = (uint64_t)v74;
                                if (v74 == NULL) {
                                    __trap("bp");
                                }
                                v69->f0x8_32 = v72;
                                memcpy(v74, v71->f0x10_64, (uint64_t)v71->f0xc_32 << 2);
                                v75 = v69->f0x10_64;
                                v69->f0x8_64 = v71->f0x8_64;
                                v71->f0x8_64 = 0;
                                if (v75 != 0) {
                                    sub_144d9c130(v75);
                                }
                            } else {
                                v69->f0x8_32 = v73;
                                v69->f0xc_32 = v72;
                                v71->f0xc_32 = 0;
                            }
                            v69->f0x10_64 = 0;
                            v69->f0x10_64 = v71->f0x10_64;
                            v71->f0x10_64 = 0;
                            v71->f0x8_32 = 0;
                            *(uint128_u *)&v69->f0x18_32 = 0;
                            v76 = v71->f0x1c_32;
                            if (v76 == 0) goto continue_b48;
                            v77 = (void *)v71->f0x20_64;
                            v78 = (uint64_t)v76 << 2;
                            *(uint64_u *)&local_b8[16] = v76;
                            v79 = (void *)sub_144d9c140(4, v78);
                            v69->f0x20_64 = (uint64_t)v79;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            v69->f0x18_32 = *(uint64_u *)&local_b8[16];
                            do {
                                if (v79 != NULL) {
                                    sub_1454b5ec0(v79, v77);
                                }
                                v79 = v79 + 4;
                                v77 = v77 + 4;
                                v78 = v78 - 4;
                            } while (v78 != 0);
                            v70 = *(ptr_u *)&local_b8[24];
                            v69->f0x1c_32 = *(uint64_u *)&local_b8[16];
                        continue_b48:
                            v71 = (void *)v71 + 40;
                            v69 = (void *)v69 + 40;
                        } while (v71 != v70);
                        v80 = local_c8;
                        v28 = *(uint32_u *)&local_b8[72];
                        a1 = *(ptr_u *)&local_b8[40];
                        v81 = (void *)v68 + 24;
                        v82 = (v80 << 3) + (v80 << 5);
                        do {
                            sub_1416dc0a0(v81);
                            *(uint32_u *)((void *)v81 - 12) = 0;
                            v83 = (void *)v81 - 8;
                            v84 = *(uint64_u *)v83;
                            if (v84 != 0) {
                                sub_144d9c130(v84);
                            }
                            *(uint32_u *)((void *)v81 - 16) = 0;
                            *(uint64_u *)v83 = 0;
                            v81 = (void *)v81 + 40;
                            v82 = v82 - 40;
                        } while (v82 != 0);
                    }
                    v85 = a1->f0xb8_64;
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    v65 = *(ptr_u *)&local_b8[56];
                    v86 = *(uint64_u *)&local_b8[48];
                    a1->f0xb8_64 = (uint64_t)v65;
                    a1->f0xb0_32 = v86;
                    v64 = a1->f0xb4_32;
                    v37 = *(ptr_u *)&local_b8[64];
                }
                a1->f0xb4_32 = v64 + 1;
                if (v65 != NULL) {
                    v87 = (uint64_t)v44 << 2;
                    v88 = (void *)v65 + (uint64_t)(uint32_t)v64 * 40;
                    v89 = *(uint32_u *)&local_b8[4];
                    *(uint32_u *)v88 = v28;
                    *(uint8_t *)(v88 + 4) = v89;
                    v90 = v88 + 8;
                    *(uint128_u *)v90 = 0;
                    v91 = (void *)sub_144d9c140(4, v87);
                    *(ptr_u *)(v88 + 16) = v91;
                    if (v91 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v90 = v44;
                    memcpy(v91, *(uint64_u *)&local_b8[80], v87);
                    *(uint32_u *)(v88 + 12) = v44;
                    v92 = *(uint32_u *)&local_b8[76];
                    v93 = v88 + 24;
                    *(uint128_u *)v93 = 0;
                    if (v92 == 0) {
                        v37 = *(ptr_u *)&local_b8[64];
                        v38 = *(uint64_u *)&local_b8[80];
                        v26 = *(ptr_u *)&local_b8[32];
                        v27 = *(ptr_u *)&local_b8[8];
                        goto L_b75;
                    }
                    v94 = (uint64_t)v92 << 2;
                    v95 = (void *)sub_144d9c140(4, v94);
                    *(ptr_u *)(v88 + 32) = v95;
                    if (v95 == NULL) {
                        __trap("bp");
                    }
                    v96 = *(ptr_u *)&local_b8[64];
                    *(uint32_u *)v93 = v92;
                    do {
                        if (v95 != NULL) {
                            sub_1454b5ec0(v95, v96);
                        }
                        v95 = v95 + 4;
                        v96 = v96 + 4;
                        v94 = v94 - 4;
                    } while (v94 != 0);
                    v28 = *(uint32_u *)&local_b8[72];
                    *(uint32_u *)(v88 + 28) = *(uint32_u *)&local_b8[76];
                    v37 = *(ptr_u *)&local_b8[64];
                }
            }
            v97 = *(uint32_u *)&local_b8[76];
            if (v97 != 0) {
                v98 = v97;
                do {
                    sub_144fefc30(v37);
                    v37 = v37 + 4;
                    v98 = v98 - 1;
                } while (v98 != 0);
                v99 = *(ptr_u *)&local_b8[64];
                v100 = (uint64_t)v97 << 2;
                do {
                    sub_144fefc30(v99);
                    v99 = v99 + 4;
                    v100 = v100 - 4;
                } while (v100 != 0);
                v28 = *(uint32_u *)&local_b8[72];
                a1 = *(ptr_u *)&local_b8[40];
                v37 = *(ptr_u *)&local_b8[64];
                v38 = *(uint64_u *)&local_b8[80];
                v26 = *(ptr_u *)&local_b8[32];
                v27 = *(ptr_u *)&local_b8[8];
            } else {
                v26 = *(ptr_u *)&local_b8[32];
                v27 = *(ptr_u *)&local_b8[8];
                v38 = *(uint64_u *)&local_b8[80];
            }
        }
    L_b75:
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
    L_b76:
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    continue_b78:
        v26 = (void *)v26 + 24;
    } while (v26 != v27);
    return;
}
