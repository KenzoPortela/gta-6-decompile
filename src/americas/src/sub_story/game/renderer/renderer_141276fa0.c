#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/network/network_14068ddf0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/control/control_140be1de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/script/script_14157f6b0.h"
#include "americas/src/sub_story/game/audio/audio_14161bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int32_t sub_141276fa0(struct s_141277140_1 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    *(v256_u *)local_88 = *(v256_u *)a2;
    return sub_141277010(local_88, local_68, a1, local_48, local_28);
}

int32_t sub_141277010(void *a1, void *a2, struct s_141277140_1 *a3, void *a4, uint64_t a5)
{
    struct s_1412772b0_0 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_198[16];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[96];
    uint8_t local_58[10];

    sub_14068de80(local_f8, 0x3fffff, 4);
    *(uint64_u *)local_58 = 0;
    *(uint16_u *)&local_58[8] = 1;
    ((void (*)(FD_ANYARGS))sub_14068ddf0)(local_108, 255, 4);
    sub_141277140(local_108, a3);
    sub_140be1de0(local_b8);
    v1 = *(ptr_u *)&g_14aae3868;
    sub_140c50080(local_198);
    v2 = *(uint16_u *)local_198;
    v3 = *(uint64_u *)&local_198[8];
    *(v256_u *)local_128 = *(v256_u *)a5;
    *(v256_u *)local_148 = *(v256_u *)a4;
    *(v256_u *)local_168 = *(v256_u *)a2;
    *(v256_u *)local_188 = *(v256_u *)a1;
    v4 = sub_1412771d0(v1, local_188, local_168, local_108, 0, local_148, local_128, v2, v3, 0);
    sub_14501e9e0(local_58);
    return v4;
}

void sub_141277140(struct s_141277140_0 *a1, struct s_141277140_1 *a2)
{
    v256_t v1, v2, v3;
    uint32_t v4;

    a1->f0x0_8 = 0;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)((void *)a2 + 60);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 76) = v2;
    a1->f0x6c_32 = a2->f0x5c_32;
    v3 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 131) = *(v256_u *)((void *)a2 + 115);
    *(v256_u *)((void *)a1 + 112) = v3;
    a1->f0xa1_8 = a1->f0xa1_8 | 0x20;
    if (a1->f0x60_64 == 0) {
        v4 = a2->f0x4c_32;
        if ((~v4 & 0x3fffff) != 0) {
            a1->f0x60_64 = *(uint64_u *)(sub_144e929d0(v4) + 96);
        }
    }
    a1->f0x5c_32 = 0x3fffff;
    return;
}

int32_t sub_1412771d0(struct s_1412772b0_0 *a1, void *a2, void *a3, struct s_1412772b0_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a6;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    *(v256_u *)local_68 = *(v256_u *)a7;
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    sub_140c50210(local_d8, v2, v3);
    return sub_1412772b0(a1, a4, a5, local_d8, v4, local_c8, local_a8, local_88, local_68);
}

int32_t sub_1412772b0(struct s_1412772b0_0 *a1, struct s_1412772b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1412772b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v29, v32, v33, v34, v35, v39, v41, v43, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v72;
    bool v6, v11, v44, v64, v74, v79, v83;
    uint32_t v7, v36, v37, v38, v40, v42, v62, v63, v66, v67, v69, v70, v73, v75, v77;
    void *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v30,
        *v61, *v68;
    v256_t v25, v26, v27;
    uint16_t v28, v65, v71;
    struct s_1412772b0_37 *v31;
    struct s_1412772b0_33 *v45;
    struct s_1412772b0_34 *v46;
    struct s_1412772b0_35 *v47;
    struct s_1412772b0_36 *v48;
    uint64_t v76, v78, v80, v81, v82;
    uint8_t local_5c[4];
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14926a9a0;
    *(uint32_u *)local_5c = a3;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_1412772f3;
        return 0xffffffff;
    continue_1412772f3:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 != v5), 0)) {
            v2 = v6 ? v2 : v5;
        } else {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v9 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    return 0xffffffff;
                }
            } else {
                sub_14004c030(v1, v10);
            }
            v12 = v10 + 1088;
            v13 = v10 + 1072;
            v14 = v10 + 344;
            *(uint128_u *)v14 = 0;
            v15 = v10 + 360;
            *(uint64_u *)v15 = 0;
            v16 = v10 + 704;
            *(uint128_t *)v16 = 0;
            v17 = v10 + 720;
            *(uint64_u *)v17 = 0;
            v18 = v10 + 872;
            *(uint128_u *)v18 = 0;
            v19 = v10 + 888;
            *(uint64_u *)v19 = 0;
            v20 = v10 + 1040;
            *(uint128_t *)v20 = 0;
            v21 = v10 + 1056;
            *(uint64_u *)v21 = 0;
            sub_14068de80(v12, 0x3fffff, 4);
            v22 = v10 + 1248;
            *(uint64_u *)v22 = 0;
            *(uint16_u *)(v10 + 1256) = 1;
            *(ptr_u *)&local_58[8] = v13;
            ((void (*)(FD_ANYARGS))sub_14068ddf0)(v13, 255, 4);
            v23 = v10 + 1288;
            v24 = v10 + 1264;
            *(uint64_u *)v24 = 0x1ffff00000000;
            *(uint8_t *)(v10 + 1272) = 37;
            *(uint32_u *)(v10 + 1276) = 0;
            *(uint8_t *)(v10 + 1280) = 0;
            sub_140c50080(v23);
            sub_14068db00(v10);
            sub_14068db00(v10);
            *(uint8_t *)v13 = a2->f0x0_8;
            v25 = *(v256_u *)((void *)a2 + 16);
            v26 = *(v256_u *)((void *)a2 + 76);
            *(v256_u *)(v10 + 1120) = *(v256_u *)((void *)a2 + 48);
            *(v256_u *)v12 = v25;
            *(v256_u *)(v10 + 1148) = v26;
            *(uint32_u *)(v10 + 1180) = a2->f0x6c_32;
            v27 = *(v256_u *)((void *)a2 + 112);
            *(v256_u *)(v10 + 1203) = *(v256_u *)((void *)a2 + 131);
            *(v256_u *)(v10 + 1184) = v27;
            sub_14157f9f0(v22, (void *)a2 + 176);
            v28 = *(uint32_u *)local_5c;
            v29 = a5;
            *(uint16_u *)v24 = v28;
            *(uint128_u *)v23 = *(uint128_u *)a4;
            *(uint64_u *)(v10 + 1304) = v29;
            if (__builtin_expect(!!(((uint8_t)v28 & 2) == 0), 1)) {
                v30 = v10 + 1266;
                if ((*(uint8_t *)v30 & 1) == 0) {
                    if ((*(uint8_t *)local_5c & 0x10) == 0) {
                        sub_140307100(&local_44);
                        if ((uint8_t)sub_1420784d0(local_44) != 0) goto L_b13;
                    }
                    if ((uint8_t)sub_14161bf80(*(uint64_u *)&local_58[8], __noarg, __noarg) == 0) {
                        v31 = *(ptr_u *)&g_14926a9a0;
                        sub_14068db00(v10);
                        sub_14501e9e0(v22);
                        v32 = *(uint64_u *)v21;
                        if (__builtin_expect(!!(v32 != 0), 0)) {
                            ((fn_t)v32)(v10 + 896);
                        }
                        v33 = *(uint64_u *)v19;
                        if (__builtin_expect(!!(v33 != 0), 0)) {
                            ((fn_t)v33)(((uint64_t)v10 + 743) & 0xfffffffffffffff0);
                        }
                        v34 = *(uint64_u *)v17;
                        if (__builtin_expect(!!(v34 != 0), 0)) {
                            ((fn_t)v34)(v10 + 368);
                        }
                        v35 = *(uint64_u *)v15;
                        if (__builtin_expect(!!(v35 != 0), 0)) {
                            ((fn_t)v35)(((uint64_t)v10 + 23) & 0xfffffffffffffff0);
                        }
                        v36 = ((uint64_t)v10 - v31->f0x0_64) / v31->f0x8_32;
                        v37 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                        v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
                        v39 = v31->f0x20_64;
                        v40 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v41 = v38 & 0x1ffff;
                        v42 = v38 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0x1ffff) | v42;
                            v43 = atomic_cas64((uint64_t)&v31->f0x20_64, v39, (v39 & 0xffffffff00000000) + v41 + 0x100000000);
                            v44 = v39 == v43;
                            if (v39 != v43) {
                                v39 = v44 ? v39 : v43;
                            } else {
                                break;
                            }
                        }
                        if (v31->f0x18_64 == 0) {
                            return 0xffffffff;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v31, v10, 0);
                        return 0xffffffff;
                    }
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
                }
            }
        L_b13:
            v45 = (struct s_1412772b0_33 *)a6;
            v46 = (struct s_1412772b0_34 *)a9;
            v47 = (struct s_1412772b0_35 *)a8;
            v48 = (struct s_1412772b0_36 *)a7;
            if (v45->f0x8_64 != 0) {
                v49 = *(uint64_u *)v15;
                if (v49 != 0) {
                    ((fn_t)v49)(((uint64_t)v10 + 23) & 0xfffffffffffffff0);
                }
                v50 = v45->f0x0_64;
                if (v50 == 0) {
                    v51 = v45->f0x8_64;
                    if (v51 == 0) {
                        *(uint128_u *)v14 = 0;
                        *(uint64_u *)v15 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v10 + 23) & 0xfffffffffffffff0) = v51;
                        *(ptr_u *)v14 = (void *)sub_142e7e900;
                        *(ptr_u *)(v10 + 352) = (void *)sub_145220e00;
                        *(uint64_u *)v15 = 0;
                    }
                } else {
                    ((fn_t)v45->f0x10_64)(((uint64_t)v10 + 23) & 0xfffffffffffffff0, v50);
                    *(uint64_u *)v14 = v45->f0x8_64;
                    *(uint64_u *)(v10 + 352) = v45->f0x10_64;
                    *(uint64_u *)v15 = v45->f0x18_64;
                }
            }
            if (v48->f0x8_64 != 0) {
                v52 = *(uint64_u *)v17;
                if (v52 != 0) {
                    ((fn_t)v52)(((uint64_t)v10 + 383) & 0xfffffffffffffff0);
                }
                v53 = v48->f0x0_64;
                if (v53 == 0) {
                    v54 = v48->f0x8_64;
                    if (v54 == 0) {
                        *(uint128_u *)v16 = 0;
                        *(uint64_u *)v17 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v10 + 383) & 0xfffffffffffffff0) = v54;
                        *(ptr_u *)v16 = (void *)sub_1406127e0;
                        *(ptr_u *)(v10 + 712) = (void *)sub_145220e00;
                        *(uint64_u *)v17 = 0;
                    }
                } else {
                    ((fn_t)v48->f0x10_64)(((uint64_t)v10 + 383) & 0xfffffffffffffff0, v53);
                    *(uint64_u *)v16 = v48->f0x8_64;
                    *(uint64_u *)(v10 + 712) = v48->f0x10_64;
                    *(uint64_u *)v17 = v48->f0x18_64;
                }
            }
            if (v47->f0x8_64 != 0) {
                v55 = *(uint64_u *)v19;
                if (v55 != 0) {
                    ((fn_t)v55)(((uint64_t)v10 + 743) & 0xfffffffffffffff0);
                }
                v56 = v47->f0x0_64;
                if (v56 == 0) {
                    v57 = v47->f0x8_64;
                    if (v57 == 0) {
                        *(uint128_u *)v18 = 0;
                        *(uint64_u *)v19 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v10 + 743) & 0xfffffffffffffff0) = v57;
                        *(ptr_u *)v18 = (void *)sub_1406127e0;
                        *(ptr_u *)(v10 + 880) = (void *)sub_145220e00;
                        *(uint64_u *)v19 = 0;
                    }
                } else {
                    ((fn_t)v47->f0x10_64)(((uint64_t)v10 + 743) & 0xfffffffffffffff0, v56);
                    *(uint64_u *)v18 = v47->f0x8_64;
                    *(uint64_u *)(v10 + 880) = v47->f0x10_64;
                    *(uint64_u *)v19 = v47->f0x18_64;
                }
            }
            if (v46->f0x8_64 != 0) {
                v58 = *(uint64_u *)v21;
                if (v58 != 0) {
                    ((fn_t)v58)(((uint64_t)v10 + 911) & 0xfffffffffffffff0);
                }
                v59 = v46->f0x0_64;
                if (v59 == 0) {
                    v60 = v46->f0x8_64;
                    if (v60 == 0) {
                        *(uint128_u *)v20 = 0;
                        *(uint64_u *)v21 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v10 + 911) & 0xfffffffffffffff0) = v60;
                        *(ptr_u *)v20 = (void *)sub_142e7e900;
                        *(ptr_u *)(v10 + 1048) = (void *)sub_145220e00;
                        *(uint64_u *)v21 = 0;
                    }
                } else {
                    ((fn_t)v46->f0x10_64)(((uint64_t)v10 + 911) & 0xfffffffffffffff0, v59);
                    *(uint64_u *)v20 = v46->f0x8_64;
                    *(uint64_u *)(v10 + 1048) = v46->f0x10_64;
                    *(uint64_u *)v21 = v46->f0x18_64;
                }
            }
            v61 = v10 + 1266;
            *(uint8_t *)v61 = *(uint8_t *)v61 | 0x14;
            v62 = a1->f0x0_32;
            for (;;) {
                if ((v62 & 0x10000ff) == 0) {
                    v63 = atomic_cas32((uint64_t)a1, v62, v62 | 0x1000000);
                    v64 = v62 == v63;
                    if (v62 != v63) {
                        v62 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                        continue;
                    }
                    v65 = a1->f0x28_16;
                    a1->f0x28_16 = v65 + 1;
                    v66 = v65 + (uint64_t)(*(uint32_u *)&g_149254a38 << 22) + 0x80000;
                    *(uint32_u *)v10 = v66;
                    v68 = (void *)a1->f0x20_64;
                    v67 = a1->f0x1c_32;
                    a1->f0x1c_32 = v67 + 1;
                    *(ptr_u *)(v68 + ((uint64_t)v67 << 3)) = v10;
                    v69 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
                    if ((*(uint8_t *)local_5c & 8) != 0) {
                        v70 = atomic_add32((uint64_t)&a1->f0x2c_32, 1);
                    }
                    if ((*(uint8_t *)v24 & 0x24) == 0) {
                        v71 = *(uint16_u *)v61;
                        if (((uint8_t)v71 & 2) == 0) {
                            *(uint16_u *)v61 = v71 | 2;
                        }
                    }
                    sub_140465670(a1);
                    return v66;
                }
                v72 = v62;
                v73 = atomic_cas32((uint64_t)a1, v62, v62 + 0x10000);
                v74 = v62 == v73;
                if (v62 != v73) {
                    v62 = v74 ? v72 : (uint64_t)v73;
                    continue;
                }
                v75 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                if (v75 != 0) {
                    v76 = a1->f0x10_64;
                    v77 = v75;
                    for (;;) {
                        if (__builtin_expect(!!(v76 < 4294967296), 0)) {
                            pause();
                            v76 = a1->f0x10_64;
                        } else {
                            v78 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v76, (uint64_t)(v76 + -4294967296));
                            v79 = v76 == v78;
                            v80 = v79 ? v76 : v78;
                            if (v76 == v80) goto L_b70;
                            v76 = v80;
                        }
                        if (v77 == 1) break;
                        v77 = v77 - 1;
                    }
                }
                v81 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v81;
                    for (; v81 <= 4294967295; v81 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_58) != 0) goto L_b70;
                    }
                    v82 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v81, (uint64_t)(v81 + -4294967296));
                    v83 = v81 == v82;
                    v81 = v83 ? v81 : v82;
                } while (*(uint64_u *)local_58 != (uint64_t)v81);
            L_b70:
                v62 = v72;
            }
        }
    }
}
