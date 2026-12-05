#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f43870.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140140130.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1407f3210.h"
#include "unsorted/1407f5140.h"
#include "unsorted/14081c020.h"
#include "unsorted/140b73390.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7780.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f98300.h"
#include "unsorted/145054730.h"
#include "unsorted/145088850.h"
#include "unsorted/1452be290.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d40.h"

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
        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 443) != 0) {
            return v2;
        }
    }
    if (a3 != 0) {
        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 445) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_140f43a70(struct s_140f43a70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x38_32;
    v2 = sub_1407f5c70(v1);
    if ((uint8_t)v2 == 0) {
        v3 = v1 & 0x3fffff;
        if (v3 > 127) {
            v2 = v3;
        } else {
            v4 = (uint64_t)v3 * 24;
            if (*(uint32_u *)(g_147646438 + v4) != v1) {
                v2 = (uint64_t)v3 * 3;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
                *(uint128_u *)(g_147646430 + v4) = 0;
                v2 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)))));
            }
        }
    }
    a1->f0x34_64 = 0;
    return v2;
}

int8_t sub_140f43ae0(struct s_140f43ae0_0 *a1, struct s_140f43ae0_1 *a2)
{
    struct s_14004d4a0_0 *v1;
    uint8_t v2, v3, v8, v11, v12, v16, v22, v31, v52, v78;
    uint64_t v4, v5, v39, v51, v57, v60, v62, v68, v72;
    uint32_t v6, v7, v9, v10, v15, v18, v19, v32, v44, v47, v48, v49, v53, v54, v55, v56, v58, v59, v61,
        v63, v64, v65, v66, v67, v69, v70, v73, v74, v75, v77;
    struct s_140f43ae0_32 *v13, *v71;
    struct s_140f43ae0_33 *v14;
    uint128_t v17, v25, v26, v27, v28, v35, v37, v38, v40, v42;
    bool v20, v50;
    struct s_140f43ae0_34 *v21;
    struct s_140f43ae0_35 *v23;
    struct s_140f43ae0_36 *v24;
    float v29, v33, v34, v36, v41, v43, v45, v46;
    struct s_140f442e0_0 *v30;
    int64_t v76;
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
                        sub_140004b40(((struct s_140004b40_0 *)(&g_147647e80)));
                        v48 = *(uint32_u *)&g_14abbef40;
                        v49 = *(uint32_u *)g_14764643c;
                        if (v48 == 0) {
                            v50 = v49 != 0;
                            v51 = 36;
                            v52 = v49 == 0;
                            v53 = 1;
                            v54 = v50;
                            v55 = (*(uint64_u *)g_147646430 == v39) & v50;
                            v56 = 0;
                            do {
                                v57 = v51 + (uint64_t)g_147646430;
                                v58 = *(uint32_u *)v57;
                                if (v58 != 0) {
                                    if (v58 == -1 || v58 > v48) {
                                        v54 = v54 + 1;
                                        v55 = v55 + (*(uint64_u *)(g_147646424 + v51) == v39);
                                        goto continue_b76;
                                    }
                                    *(uint32_u *)v57 = 0;
                                    *(uint64_u *)(g_147646424 + v51) = 0;
                                }
                                if ((v52 & 1) == 0) {
                                    v52 = 1;
                                    v56 = v53;
                                }
                            continue_b76:
                                v51 = v51 + 24;
                                v53 = v53 + 1;
                            } while (v51 != 3084);
                            v59 = v32;
                        } else {
                            v52 = 1;
                            if (v49 != 0) {
                                if (v49 != -1 && v49 <= v48) {
                                    *(uint32_u *)g_14764643c = 0;
                                    *(uint64_u *)g_147646430 = 0;
                                    v54 = 0;
                                    v55 = 0;
                                    v59 = v32;
                                    v56 = 0;
                                } else {
                                    v52 = 0;
                                    v54 = 1;
                                    v55 = *(uint64_u *)g_147646430 == v39;
                                    v59 = v32;
                                    v56 = 0;
                                }
                            } else {
                                v54 = v49;
                                v55 = v49;
                                v59 = v32;
                                v56 = v49;
                            }
                            v60 = 36;
                            v61 = 1;
                            do {
                                v62 = v60 + (uint64_t)g_147646430;
                                v63 = *(uint32_u *)v62;
                                if (v63 != 0) {
                                    if (v63 == -1 || v63 > v48) {
                                        v54 = v54 + 1;
                                        v55 = v55 + (*(uint64_u *)(g_147646424 + v60) == v39);
                                        goto continue_b45;
                                    }
                                    *(uint32_u *)v62 = 0;
                                    *(uint64_u *)(g_147646424 + v60) = 0;
                                }
                                if ((v52 & 1) == 0) {
                                    v52 = 1;
                                    v56 = v61;
                                }
                            continue_b45:
                                v60 = v60 + 24;
                                v61 = v61 + 1;
                            } while (v60 != 3084);
                        }
                        if ((v52 & 1) == 0 || (!(v46 * v46 > v43) ? v19 : (v19 > v47 ? v19 : v47)) <= v55 || v59 <= v54) {
                            v64 = 0;
                        } else {
                            v65 = *(uint32_u *)&g_147647030;
                            v66 = v65 + 1 + (v65 == -1);
                            *(uint32_u *)&g_147647030 = v66;
                            v67 = (v66 << 22) | v56;
                            v68 = (uint64_t)v56 * 24;
                            *(uint32_u *)(g_14764643c + v68) = 0xffffffff;
                            *(uint64_u *)(g_147646430 + v68) = v39;
                            *(uint32_u *)(g_147646438 + v68) = v67;
                            v64 = v67;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147647e80)));
                    } else {
                        v64 = 1;
                    }
                    a1->f0x38_32 = (uint8_t)sub_1450903f0(v64) != 0 ? v64 : 2;
                    v69 = *(uint32_u *)&g_14abbef40;
                    a1->f0x30_32 = v69;
                    v70 = *(uint32_u *)&g_147c2608c + v69;
                    a1->f0x34_32 = v70;
                    v71 = (struct s_140f43ae0_32 *)a1->f0x10_64;
                    if (v71 == NULL) {
                        v72 = v69;
                        v73 = v70;
                    } else {
                        v73 = f32_to_i64_trunc(as_f32((uint32_t)VCALL(v71, 12)(v71, a1->f0x28_64)) * 1000.0f);
                        a1->f0x34_32 = a1->f0x34_32 + v73;
                        v72 = *(uint32_u *)&g_14abbef40;
                    }
                    v74 = a1->f0x50_32;
                    if (__builtin_expect(!!(v74 == (uint32_t)v72), 0)) {
                        v75 = v72;
                        a1->f0x34_32 = v75;
                        v12 = 1;
                    } else {
                        v76 = sub_144f98300(v74, v72);
                        if ((uint8_t)v76 != 0) {
                            v77 = v74;
                            a1->f0x34_32 = v77;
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
    v78 = a1->f0x68_8;
    if ((v78 & 0x10) == 0) {
        return v12;
    }
    a1->f0x68_8 = v78 & 0xef;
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

void class_1461fa540::vf12(struct s_1404e9210_1 *a2)
{
    void *v1;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x51873c31)   == 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    VCALL(v1, 12)(v1, a2->f0x18_64); return;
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
