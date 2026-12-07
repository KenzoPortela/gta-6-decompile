#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a9e53.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158fa8.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159022.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14215912a.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159175.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1421a9e53(struct s_1421a9e53_0 *a1, struct s_14216ad54_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v16;
    uint64_t v2, v3, v9, v11, v14, v15, v17, v18, v20, v21, v22, v24, v34, v35, v36, v37;
    uint32_t v4, v5, v6, v7, v8, v10, v12, v13, v19, v23, v25, v26, v27, v28, v31, v32, v33;
    double v29, v30;
    uint8_t local_18b8[16];
    uint64_t local_18a8;
    uint8_t local_18a0[8];
    uint8_t local_1898[1040];
    uint8_t local_1488[1040];
    uint8_t local_1078[4112];

    __chkstk();
    v1 = (void *)a6;
    if (((v1 == NULL) | ((a5 == 0) | ((a4 == NULL) | (a3 == NULL) | ((a2 == NULL) | (a1 == NULL))))) != 0) {
        return 0xffffff53;
    }
    if (a1->f0x0_16 != 0) {
        if ((a1->f0x8_8 & 1) == 0) {
            return 0xffffff9e;
        }
    }
    if (a1->f0x820_16 != 0) {
        v2 = sub_14215dea9((void *)a1 + 2080);
        v3 = sub_14215dea9(a1);
        if (a1->f0xc38_32 == 0) {
            v4 = (uint32_t)v2 << 3;
            v5 = (uint32_t)v3 & 0x1fffffff;
            if (v5 == 256) {
                if (((v4 - 224) & 0xffffffd8) != 0) {
                    return 0xffffff53;
                }
            } else {
                if (v5 != 128) {
                    return 0xffffff53;
                }
                if (v4 != 160) {
                    return 0xffffff53;
                }
            }
        }
        v6 = *(uint32_u *)a4;
        *(uint128_u *)local_18b8 = 0;
        v7 = (uint32_t)sub_142158e66(local_1488, local_1898, 0, 0, *(uint64_u *)local_18b8, *(uint64_u *)&local_18b8[8]);
        if (v7 != 0) {
            return v7;
        }
        local_18a8 = (uint64_t)&a1->f0x820_16;
        *(uint64_u *)local_18a0 = v6;
        v8 = v6 + 8;
        for (;;) {
            v9 = sub_14216ad54(a2, local_1078, v8);
            if ((uint32_t)v9 != 0) break;
            ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_1488, local_1078, v8,   &v9);
            if ((uint32_t)v9 != 0) break;
            if ((uint32_t)sub_1421592b7(local_1488, 1) == 1) {
                if (*(uint32_u *)local_18a0 > 0xfffffff7) {
                    v10 = v8;
                    v11 = (uint64_t)local_1078;
                } else {
                    v11 = (uint64_t)local_1078;
                    v12 = v8;
                    do {
                        *(uint64_u *)v11 = 0;
                        v11 = v11 + 8;
                        v13 = v12 - 8;
                        v12 = v13;
                    } while (v12 > 7);
                    v10 = v13;
                }
                if (v10 != 0) {
                    v14 = 0;
                    do {
                        *(uint8_t *)(v11 + v14) = 0;
                        v14 = v14 + 1;
                    } while (v10 != (uint32_t)v14);
                }
                v15 = sub_142159271(local_1898, *(uint32_u *)a4 << 3);
                if ((uint32_t)v15 == 0) {
                    v16 = (void *)local_18a8;
                    v17 = sub_14215912a(local_1898, v16);
                    v1 = (void *)a6;
                    if ((uint32_t)v17 == 1) {
                        v18 = sub_142159022(v16, local_1898);
                        if ((uint32_t)v18 != 0) {
                            v19 = v18;
                            goto L_b40;
                        }
                    }
                    v20 = sub_1421593b4(local_1898, 1, local_1898);
                    if ((uint32_t)v20 != 0) {
                        v19 = v20;
                    } else {
                        v21 = sub_14215a6cf(local_1488, local_1898, local_1488);
                        if ((uint32_t)v21 != 0) {
                            v19 = v21;
                        } else {
                            v22 = sub_1421592e5(local_1488, 1, local_1488);
                            if ((uint32_t)v22 != 0) {
                                v19 = v22;
                            } else {
                                v23 = (uint32_t)sub_14215dea9(local_1488);
                                if (v23 > *(uint32_u *)a4) {
                                    v19 = 0xffffff53;
                                } else {
                                    *(uint32_u *)a4 = v23;
                                    v24 = sub_14215dfff(local_1488, a3);
                                    v19 = v24;
                                }
                            }
                        }
                    }
                } else {
                    v1 = (void *)a6;
                    v19 = v15;
                }
            L_b40:
                sub_142158fa8(local_1488);
                sub_142158f70(local_1898);
                if (v19 != 0) {
                    return v19;
                }
                v25 = *(uint32_u *)a4;
                goto L_b42;
            }
        }
        sub_142158f70(local_1488);
        sub_142158f70(local_1898);
        return v9;
    }
    v26 = (uint32_t)sub_14215dea9(a1);
    v27 = ror32(v26 - 128, 7);
    if (v27 > 7) {
        v28 = v26 << 3;
        if (v28 == 0) {
            v25 = v26 != 0;
        } else {
            v29 = (double)(int64_t)(uint64_t)v28;
            v30 = as_f64((uint64_t)as_u128(pow(v29, 0.3333333333333333))) * 2.4;
            v31 = ((uint32_t)f64_to_i64_trunc(f64_fma(v30, as_f64((uint64_t)as_u128(pow(log(v29), 0.6666666666666666))), -5.0)) >> 2) & 0x1fffffff;
            v25 = v26 <= v31 ? v26 : v31 + 1;
        }
    } else {
        v25 = *(uint32_u *)(g_14614f438 + ((uint64_t)v27 << 2));
    }
    if (v25 > *(uint32_u *)a4) {
        return 0xffffff16;
    }
    v32 = (uint32_t)sub_14216ad54(a2, a3, v25);
    if (v32 != 0) {
        return v32;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | 0xc;
    *(uint32_u *)a4 = v25;
L_b42:
    v33 = *(uint32_u *)v1;
    if (v33 < (uint32_t)sub_14215dea9(a1)) {
        return 0xffffff16;
    }
    if ((uint32_t)sub_142159175(a1) != 2048) {
        v34 = sub_142159175(a1);
        v35 = a5;
        if ((uint32_t)v34 != 3072) {
            if ((uint32_t)sub_142159175(a1) != 4096) {
                *(uint128_u *)local_18b8 = 0;
                if ((uint32_t)sub_142158e66(local_1078, local_1898, 0, 0, *(uint64_u *)local_18b8, *(uint64_u *)&local_18b8[8]) != 0) {
                    return 0xffffff92;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_1078, a3, v25, 0,   &v36);
                if ((uint32_t)v36 != 0) {
                    v19 = 0xffffff91;
                } else if ((uint32_t)sub_14215c7d6((void *)a1 + 1040, local_1078, a1, local_1898) != 0) {
                    v19 = 0xffffff90;
                } else if ((uint32_t)sub_14215dfff(local_1898, a5) != 0) {
                    v19 = 0xffffff8f;
                } else {
                    *(uint32_u *)v1 = (uint32_t)sub_14215dea9(local_1898);
                    v19 = 0;
                }
                sub_142158f70(local_1898);
                sub_142158fa8(local_1078);
                return v19;
            }
            v37 = sub_142197e15((void *)a1 + 1040, a3, v25, a1, v35, v1);
        } else {
            v37 = sub_142196139((void *)a1 + 1040, a3, v25, a1, v35, v1);
        }
    } else {
        v37 = sub_142193565((void *)a1 + 1040, a3, v25, a1, a5, v1);
    }
    return v37;
}
