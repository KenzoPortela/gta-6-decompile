#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b3110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1417b3110(struct s_1417b3110_0 *a1, struct s_1417b34a0_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v2, v7, v10, v11, v15, v19;
    uint32_t v3, v24;
    uint64_t v4, v8, v9, v13, v14, v20, v25, v26, v27;
    struct s_1417b3110_32 *v5;
    struct s_1417b3110_33 *v6, *v21;
    bool v12;
    void *v16, *v23;
    uint16_t v17;
    struct s_1417b3110_34 *v18, *v22;
    struct s_142c56930_0 *v28;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1 != NULL);
    if (a1 == NULL) {
        return v3;
    }
    if (v2 != 0) {
        return v3;
    }
    v4 = sub_1450aa7d0(a2, a1);
    v3 = v4;
    if ((uint8_t)v4 != 0 || v1 == 0) {
        return v3;
    }
    v5 = (struct s_1417b3110_32 *)a1->f0x28_64;
    local_59 = a3;
    if (v5 == NULL) {
        local_50 = 0;
        v6 = NULL;
        v7 = 0;
        v8 = 0;
    } else {
        v6 = (struct s_1417b3110_33 *)v5->f0x28_64;
        v7 = v5 != NULL;
        v8 = sub_1450e1330(v5, 180);
        local_50 = v8;
    }
    local_48 = 0;
    v9 = sub_1417b34a0(a2, 0, 0, 0);
    v10 = (uint8_t)sub_1407f5c70((uint32_t)v9);
    v11 = v10 ^ 1;
    v12 = v6 == NULL;
    if ((v12 | v11) == 0) {
        v13 = v6->f0x10_64;
        v14 = (v13 & 0xffffffffffffff00) | ((*(uint8_t *)(v13 + 866) & 0x20) >> 5);
        local_48 = v14;
    } else {
        v14 = 0;
    }
    local_58 = (uint64_t)a2;
    if (v12 || v10 == 1) {
        v15 = 0;
    } else {
        v16 = (void *)v6->f0x10_64;
        if ((*(uint8_t *)(v16 + 866) & 0x20) != 0) {
            v17 = v6->f0x118_16;
            if (v17 == 0) {
                v15 = 0;
            } else {
                v18 = *(ptr_u *)v6->f0x110_64;
                if (v18 == NULL) {
                    v15 = 0;
                } else if ((*(uint32_u *)(v18->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v15 = 0;
                } else if (*(int8_t *)(v16 + 842) > -1) {
                    v15 = 0;
                } else {
                    v15 = v6->f0x38_32 < v17;
                }
            }
        } else {
            v15 = 0;
        }
    }
    if ((v7 & ((uint8_t)v14 ^ 1)) != 1) {
        v19 = 0;
    } else {
        v20 = sub_1450e1330(v5, 243);
        if ((uint8_t)v20 != 0) {
            v19 = 1;
        } else {
            v21 = (struct s_1417b3110_33 *)v5->f0x28_64;
            if (v21->f0x118_16 == 0) {
                v19 = 0;
            } else {
                v22 = *(ptr_u *)v21->f0x110_64;
                if (v22 == NULL) {
                    v19 = 0;
                } else if ((*(uint32_u *)(v22->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    v23 = (void *)v21->f0x10_64;
                    v19 = *(uint8_t *)(v23 + 842) >> 7;
                } else {
                    v19 = 0;
                }
            }
        }
    }
    v24 = v15 != 0 ? (uint32_t)v11 : (uint32_t)v19;
    if (((uint8_t)v14 | v12) == 0 && *(int8_t *)(v6->f0x10_64 + 842) < 0) {
        if ((uint8_t)sub_144f3eb50(a2) != 0) {
            v25 = 0;
            return v25;
        }
    }
    if ((uint8_t)v24 != 0) {
        v26 = sub_144f3e8f0();
        if (a3 != 0) {
            v25 = ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | (((uint8_t)v26 & ~a4 & a3) ^ 1);
            return v25;
        }
        if (((uint8_t)v8 & a4) != 0) {
            v25 = v24;
            v25 = (v25 & 0xffffffffffffff00) | 1;
            return v25;
        }
        v25 = v24;
    } else {
        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v8 & a4) != 0 || a3 != 0) {
            return v25;
        }
    }
    if ((a4 & v7) == 1) {
        v27 = sub_1450e1330(v5, 115);
        v25 = (v25 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v27 != 0) {
            return v25;
        }
        if ((uint8_t)sub_1450e1330(v5, 213) != 0) {
            if ((uint8_t)v14 != 0) {
                v28 = (struct s_142c56930_0 *)sub_144331b50(a2, a1, 1);
                if (v28 != NULL) {
                    if ((v15 | (uint8_t)sub_142c56930(v28, a2, 1, 0)) == 0) goto L_b23;
                    return v25;
                }
            }
            if (v15 != 0) {
                return v25;
            }
        }
    }
L_b23:
    if ((v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)a1->f0x11c8_64 & u128(0x402040204020402, 0x402040204020402), u128(0x402040204020402, 0x402040204020402))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v25 = (v25 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) != 0) {
            v3 = 0;
        } else {
            v3 = v25;
        }
    } else {
        if (v7 != 0) {
            if ((uint8_t)sub_1450e1330(v5, 227) != 0) {
                v25 = (v25 & 0xffffffffffffff00) | 1;
                return v25;
            }
        }
        v3 = 0;
    }
    return v3;
}
