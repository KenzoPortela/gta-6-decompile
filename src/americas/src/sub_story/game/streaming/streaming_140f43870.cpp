#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1407f3210.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int8_t sub_140f43870(struct s_140f43870_0 *a1, struct s_140f43870_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    uint8_t v2;
    uint64_t v6;

    v1 = a1->f0x38_32;
    if ((uint8_t)sub_1450903f0(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x69_8;
    if (__builtin_expect(!!((v2 & 0x40) != 0), 0)) {
        a1->f0x69_8 = v2 & 0xbf;
    } else {
        v3 = a1->f0x50_32;
        if ((uint8_t)sub_140f43960(((struct s_1404c2bb0_32 *)(a1->f0x10_64)), v3, a2) != 0) {
            if (v1 != 1) {
                sub_140f43a70(a1);
                return 0;
            }
            v4 = a1->f0x34_32;
            v5 = *(uint32_u *)&g_14abbef40;
            if (v4 != 0) {
                if ((uint8_t)sub_144db7780(v4, v5) == 0) {
                    return 0;
                }
            }
            if (__builtin_expect(!!(v3 != v5), 1)) {
                if ((uint8_t)sub_144f98300(v3, v5) == 0) {
                    sub_140f43a70(a1);
                    return 1;
                }
            }
            a1->f0x34_32 = v3;
            return 0;
        }
        if (v1 == 1) {
            sub_140f43a70(a1);
            v6 = sub_140f43ae0(a1, a2);
            return (uint8_t)v6 ^ 1;
        }
        if ((uint8_t)sub_144db7780(a1->f0x34_32, *(uint32_u *)&g_14abbef40) == 0 && (a1->f0x68_8 & 0x10) == 0) {
            if ((uint8_t)sub_145451d40(a2->f0x9c_32, 47) == 0) {
                return 0;
            }
        }
    }
    sub_140f43a70(a1);
    return 1;
}

int32_t sub_140f43960(struct s_140f43960_0 *a1, uint32_t a2, struct s_140f43960_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_147c260c8 != 1) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 == a2) {
        return v1;
    }
    if ((uint8_t)sub_144f98300(a2, v2) != 0) {
        return v1;
    }
    if (a1 == NULL || (a1->f0xc_8 & 8) == 0) {
        v3 = a3->f0x9c_32;
        if ((uint8_t)sub_145451d40(v3, 77) == 0) {
            if ((uint8_t)sub_144e725b0(v3) == 0) {
                v4 = sub_140f439e0(a3, 0, 0);
                v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v1;
}

int32_t sub_140f439e0(struct s_140f439e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140f439e0_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1407f3210(a1)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        return v2;
    }
    v3 = (struct s_140f439e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (a2 != 0) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 443) != 0) {
            return v2;
        }
    }
    if (a3 != 0) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 445) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140f43a70(struct s_140f43a70_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x38_32;
    if ((uint8_t)sub_1407f5c70(v1) == 0) {
        v2 = v1 & 0x3fffff;
        if (v2 <= 127) {
            v3 = (uint64_t)v2 * 24;
            if (*(uint32_u *)(g_147646438 + v3) == v1) {
                v4 = v3 + (uint64_t)g_147646430;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
                *(uint128_u *)v4 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)));
            }
        }
    }
    a1->f0x34_64 = 0;
    return;
}

int8_t sub_140f43ae0(struct s_140f43ae0_0 *a1, struct s_140f43ae0_1 *a2)
{
    struct s_14004d4a0_0 *v1;
    uint8_t v2, v3, v8, v11, v12, v16, v22, v31, v53, v79;
    uint64_t v4, v5, v39, v52, v58, v61, v63, v69, v73;
    uint32_t v6, v7, v9, v10, v15, v18, v19, v32, v44, v47, v48, v49, v50, v54, v55, v56, v57, v59, v60,
        v62, v64, v65, v66, v67, v68, v70, v71, v74, v75, v76, v78;
    struct s_140f43ae0_32 *v13, *v72;
    struct s_140f43ae0_33 *v14;
    uint128_t v17, v25, v26, v27, v28, v35, v37, v38, v40, v42;
    bool v20, v51;
    struct s_140f43ae0_34 *v21;
    struct s_140f43ae0_35 *v23;
    struct s_140f43ae0_36 *v24;
    float v29, v33, v34, v36, v41, v43, v45, v46;
    struct s_140f442e0_0 *v30;
    int64_t v77;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = sub_14044d3a0(v1, 0x665ff7b);
        v5 = sub_14044d3a0(v1, 0x5ea576df);
        if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
            return 0;
        }
        local_10c = 0;
        if ((uint8_t)sub_140140130(v1, 0xd740670, &local_10c) == 0) {
            v3 = 0;
        } else {
            *(uint8_t *)local_108 = 0;
            sub_14004d4a0(v1, 0xd3fa3c4b, local_108);
            if (__builtin_expect(!!(local_10c == 1), 0)) {
                if (!(*(uint8_t *)local_108 != 0)) {
                    v6 = a1->f0x50_32;
                    v7 = *(uint32_u *)&g_14abbef40;
                    if (v6 == v7) {
                        v8 = 1;
                    } else {
                        v8 = (uint8_t)sub_144f98300(v6, v7);
                    }
                    v3 = v8 ^ 1;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 0;
            }
        }
        if ((a1->f0x69_8 & 2) != 0) {
            v9 = a1->f0x50_32;
            v10 = *(uint32_u *)&g_14abbef40;
            if (v9 == v10) {
                v11 = 1;
            } else {
                v11 = (uint8_t)sub_144f98300(v9, v10);
            }
            v2 = v11 ^ 1;
        } else {
            v2 = 0;
        }
    }
    if ((a1->f0x68_8 & 0x10) != 0) {
        v12 = 0;
    } else if ((uint8_t)sub_1404e9070(a1) == 0) {
        v12 = 0;
    } else {
        v13 = (struct s_140f43ae0_32 *)a1->f0x10_64;
        v14 = (struct s_140f43ae0_33 *)a1->f0x28_64;
        if (__builtin_expect(!!((uint8_t)sub_140f44210(v13, v14) == 0), 1)) {
            v12 = 0;
        } else {
            v15 = a2->f0x9c_32;
            if ((uint8_t)sub_145451d40(v15, 47) != 0 || (v2 | v3) != 0) {
                v12 = 0;
            } else if ((uint8_t)sub_1450903f0(a1->f0x38_32) == 0) {
                v16 = a1->f0x68_8;
                if (__builtin_expect(!!((v16 & 8) != 0 || v14 == NULL), 0)) {
                    v12 = 0;
                } else if (v14->f0x10_8 != 1) {
                    v12 = 0;
                } else {
                    v17 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    local_a8 = v17;
                    sub_144dc3790(&local_a8, local_108);
                    sub_140f44240(local_f8);
                    v18 = *(uint32_u *)&g_147c26080;
                    if ((v16 & 2) != 0) {
                        v19 = v18;
                    } else {
                        v19 = *(uint32_u *)&g_147c2607c;
                    }
                    local_110 = (uint32_t)sub_144dc06d0(a1->f0x30_32, *(uint32_u *)&g_14abbef40);
                    v20 = (v16 & 0x20) != 0;
                    if (__builtin_expect(!!(v20), 0)) {
                        v21 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            v23 = (struct s_140f43ae0_35 *)sub_144da6540(v21->f0x9c_32);
                            if (v23 == NULL) {
                                v22 = 0;
                            } else {
                                v24 = (struct s_140f43ae0_36 *)v23->f0x10b0_64;
                                if (__builtin_expect(!!(v24 == NULL), 1)) {
                                    v22 = 0;
                                } else if ((v24->f0x15fa_8 & 1) != 0) {
                                    v25 = *(uint128_t *)(((char *)((void *)v24)) + 4368);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v25, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                                        v22 = 0;
                                    } else {
                                        v26 = *(uint128_t *)(((char *)((void *)v24)) + 4384);
                                        local_b8 = v17;
                                        sub_144dc3790(&local_b8, &local_98);
                                        v27 = local_98;
                                        local_d8 = v26;
                                        local_c8 = v25;
                                        local_e8 = v27;
                                        v28 = sub_145054730(&local_c8, &local_d8, &local_e8);
                                        v29 = *(float_u *)&g_147c260c0;
                                        v22 = v29 * v29 > as_f32((uint32_t)v28);
                                    }
                                } else {
                                    v22 = 0;
                                }
                            }
                        }
                        v30 = (struct s_140f442e0_0 *)sub_145311f50(v15);
                        if (v30 == NULL) {
                            v31 = 0;
                        } else {
                            v31 = (uint8_t)sub_140f442e0(v30);
                        }
                    } else {
                        v22 = 0;
                        v31 = 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_140f43960(v13, a1->f0x50_32, a2) == 0), 0)) {
                        v32 = *(uint32_u *)&g_147c26088;
                        v33 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_f8 - *(float_u *)local_108, *(float_u *)&local_108[4] - *(float_u *)&local_f8[4])));
                        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v35 = fmodf(v34 + v33, 6.2831855f);
                        v36 = as_f32((uint32_t)v35) - v34;
                        v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
                        v38 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)local_108);
                        v39 = (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_147c26078 * 0.15915494f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), v37, insert128(v37, as_u32(as_f32((uint32_t)v37) + 6.2831855f), 0, 32))));
                        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v41 = *(float_u *)&g_147c260b8;
                        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                        if (v43 > v41 * v41) {
                            v39 = v39 | 0x20;
                        } else {
                            v44 = v20 ? (*(uint32_u *)&g_147c26098 >= local_110 ? v19 : (v19 > v18 ? v19 : v18)) : v19;
                            if (v31 != 0 && (v45 = *(float_u *)&g_147c260c4, v45 * v45 > v43)) {
                                v19 = v44 <= v18 ? v18 : v44;
                            } else {
                                v19 = v44;
                            }
                        }
                        if (__builtin_expect(!!(v22 != 0), 0)) {
                            v19 = v19 <= v18 ? v18 : v19;
                        }
                        v46 = *(float_u *)&g_147c260bc;
                        v47 = *(uint32_u *)&g_147c26084;
                        v48 = !(v46 * v46 > v43) ? v19 : (v19 > v47 ? v19 : v47);
                        sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
                        v49 = *(uint32_u *)&g_14abbef40;
                        v50 = *(uint32_u *)g_14764643c;
                        if (v49 == 0) {
                            v51 = v50 != 0;
                            v52 = 36;
                            v53 = v50 == 0;
                            v54 = 1;
                            v55 = v51;
                            v56 = (*(uint64_u *)g_147646430 == v39) & v51;
                            v57 = 0;
                            do {
                                v58 = v52 + (uint64_t)g_147646430;
                                v59 = *(uint32_u *)v58;
                                if (__builtin_expect(!!(v59 != 0), 0)) {
                                    if (v59 == -1 || v59 > v49) {
                                        v55 = v55 + 1;
                                        v56 = v56 + (*(uint64_u *)(g_147646424 + v52) == v39);
                                        goto continue_b76;
                                    }
                                    *(uint32_u *)v58 = 0;
                                    *(uint64_u *)(g_147646424 + v52) = 0;
                                }
                                if (__builtin_expect(!!((v53 & 1) == 0), 0)) {
                                    v53 = 1;
                                    v57 = v54;
                                }
                            continue_b76:
                                v52 = v52 + 24;
                                v54 = v54 + 1;
                            } while (v52 != 3084);
                            v60 = v32;
                        } else {
                            v53 = 1;
                            if (v50 != 0) {
                                if (v50 != -1 && v50 <= v49) {
                                    *(uint32_u *)g_14764643c = 0;
                                    *(uint64_u *)g_147646430 = 0;
                                    v55 = 0;
                                    v56 = 0;
                                    v60 = v32;
                                    v57 = 0;
                                } else {
                                    v53 = 0;
                                    v55 = 1;
                                    v56 = *(uint64_u *)g_147646430 == v39;
                                    v60 = v32;
                                    v57 = 0;
                                }
                            } else {
                                v55 = v50;
                                v56 = v50;
                                v60 = v32;
                                v57 = v50;
                            }
                            v61 = 36;
                            v62 = 1;
                            do {
                                v63 = v61 + (uint64_t)g_147646430;
                                v64 = *(uint32_u *)v63;
                                if (__builtin_expect(!!(v64 != 0), 0)) {
                                    if (v64 == -1 || v64 > v49) {
                                        v55 = v55 + 1;
                                        v56 = v56 + (*(uint64_u *)(g_147646424 + v61) == v39);
                                        goto continue_b45;
                                    }
                                    *(uint32_u *)v63 = 0;
                                    *(uint64_u *)(g_147646424 + v61) = 0;
                                }
                                if (__builtin_expect(!!((v53 & 1) == 0), 0)) {
                                    v53 = 1;
                                    v57 = v62;
                                }
                            continue_b45:
                                v61 = v61 + 24;
                                v62 = v62 + 1;
                            } while (v61 != 3084);
                        }
                        if ((v53 & 1) == 0 || v48 <= v56 || v60 <= v55) {
                            v65 = 0;
                        } else {
                            v66 = *(uint32_u *)&g_147647030;
                            v67 = v66 + 1 + (v66 == -1);
                            *(uint32_u *)&g_147647030 = v67;
                            v68 = (v67 << 22) | v57;
                            v69 = (uint64_t)v57 * 24;
                            *(uint32_u *)(g_14764643c + v69) = 0xffffffff;
                            *(uint64_u *)(g_147646430 + v69) = v39;
                            *(uint32_u *)(g_147646438 + v69) = v68;
                            v65 = v68;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)));
                    } else {
                        v65 = 1;
                    }
                    a1->f0x38_32 = (uint8_t)sub_1450903f0(v65) != 0 ? v65 : 2;
                    v70 = *(uint32_u *)&g_14abbef40;
                    a1->f0x30_32 = v70;
                    v71 = *(uint32_u *)&g_147c2608c + v70;
                    a1->f0x34_32 = v71;
                    v72 = (struct s_140f43ae0_32 *)a1->f0x10_64;
                    if (v72 == NULL) {
                        v73 = v70;
                        v74 = v71;
                    } else {
                        v74 = f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v72, 12))(v72, a1->f0x28_64)) * 1000.0f);
                        a1->f0x34_32 = a1->f0x34_32 + v74;
                        v73 = *(uint32_u *)&g_14abbef40;
                    }
                    v75 = a1->f0x50_32;
                    if (__builtin_expect(!!(v75 == (uint32_t)v73), 0)) {
                        v76 = v73;
                        a1->f0x34_32 = v76;
                        v12 = 1;
                    } else {
                        v77 = sub_144f98300(v75, v73);
                        if ((uint8_t)v77 != 0) {
                            v78 = v75;
                            a1->f0x34_32 = v78;
                            v12 = 1;
                        } else {
                            v12 = 1;
                        }
                    }
                }
            } else {
                v12 = 0;
            }
        }
    }
    v79 = a1->f0x68_8;
    if ((v79 & 0x10) == 0) {
        return v12;
    }
    a1->f0x68_8 = v79 & 0xef;
    return v12;
}

int32_t sub_140f44210(void *a1, struct s_140f44210_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a2->f0x10_8;
        v3 = v2 ^ 1;
        if (a1 == NULL) {
            v1 = ((uint64_t)(uint32_t)(((uint64_t)a2 & 0xffffffffffffff00) | v2) & 0xffffffffffffff00) | v3;
        } else {
            v1 = v2 == 0 ? (uint32_t)v3 : 1;
        }
    }
    return v1;
}

void sub_140f44240(void *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_18, a1);
    }
    return;
}

uint64_t class_1461fa540::vf12(struct s_1404e9210_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v2, 12)(v2, a2->f0x18_64);
}

float class_1461fa450::vf12()
{
    return as_f32(this->f0x30_32);
}

int8_t sub_140f442e0(struct s_140f442e0_0 *a1)
{
    struct s_140f442e0_32 *v1, *v3, *v4;
    uint8_t v2;

    v1 = (struct s_140f442e0_32 *)sub_1452cd160(((struct class_146377de0 *)(a1)), (uint32_t)(int16_t)a1->f0x2d4_16);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_140f442e0_32 *)v1->f0x0_64;
        if (v3 != NULL) {
            v4 = (struct s_140f442e0_32 *)sub_144ed0b20(v3->f0xc_32);
            if (v4 != NULL) {
                return (v1 != NULL) & (((int32_t)v4->f0x208_32 < 3) & (v4->f0x215_8 >> 1));
            }
        }
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}
