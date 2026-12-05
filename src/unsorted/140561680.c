#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140561680.h"
#include "unsorted/140006180.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140323580.h"
#include "unsorted/140325e70.h"
#include "unsorted/14033c250.h"
#include "unsorted/1404610f0.h"
#include "unsorted/144eea0b0.h"

float sub_140561680(struct s_140561680_0 *a1)
{
    uint32_t v1, v2, v3, v6, v8, v10, v19, v20, v23, v25, v27, v35;
    bool v4, v7, v12, v16, v21, v24, v29, v33;
    uint64_t v5, v22, v36, v38;
    int64_t v9, v11, v13, v14, v15, v26, v28, v30, v31, v32;
    struct s_140561680_32 *v17;
    struct s_140561680_33 *v18;
    struct s_140561680_34 *v34;
    float v37;
    uint64_t local_60;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = *(uint32_u *)&g_149dd7190;
                v4 = v2 == v3;
                *(uint32_u *)&g_149dd7190 = v4 ? v2 + 1 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_149dd7190;
                v7 = v2 == v6;
                *(uint32_u *)&g_149dd7190 = v7 ? v2 + 256 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149dd7198 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_149dd7198;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_149dd7198;
                    } else {
                        v11 = *(uint64_u *)&g_149dd7198;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_149dd7198 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_149dd7198;
                do {
                    local_60 = v14;
                    for (; v14 <= 4294967295; v14 = local_60) {
                        if ((uint8_t)sub_140006180(&g_149dd7198, 1, &local_60) != 0) goto L_b17;
                    }
                    v15 = *(uint64_u *)&g_149dd7198;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_149dd7198 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_60 != (uint64_t)v14);
            L_b17:
                v2 = v5;
            }
        }
        v17 = (struct s_140561680_32 *)sub_144eea0b0(a1->f0x0_64);
        if (((*(uint32_u *)&g_149dd71a8 ^ v17->f0x3c_32) & 0x7fffffff) != 0) {
            v1 = 0;
        } else {
            v18 = *(ptr_u *)((void *)v17 + ((uint64_t)(~a1->f0x8_32 & 4) << 2));
            if (v18 == NULL || v18->f0x8_64 == 0) {
                v1 = 0;
            } else {
                v19 = v18->f0x30_32;
                for (;;) {
                    if ((v19 & 0x1ff0000) == 0) {
                        v20 = v18->f0x30_32;
                        v21 = v19 == v20;
                        v18->f0x30_32 = v21 ? v19 + 1 : v20;
                        if (v19 == v20) break;
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    } else {
                        v22 = v19;
                        v23 = v18->f0x30_32;
                        v24 = v19 == v23;
                        v18->f0x30_32 = v24 ? v19 + 256 : v23;
                        if (v19 != v23) {
                            v19 = v24 ? v22 : (uint64_t)v23;
                            continue;
                        }
                        v25 = ((uint32_t)v18->f0x38_64 >> 7) & 0xffffff;
                        v26 = v18->f0x38_64;
                        v27 = v25;
                        while (v27 != 0) {
                            if (v26 < 4294967296) {
                                pause();
                                v26 = v18->f0x38_64;
                            } else {
                                v28 = v18->f0x38_64;
                                v29 = v26 == v28;
                                v18->f0x38_64 = v29 ? v26 + -4294967296 : v28;
                                v30 = v29 ? v26 : v28;
                                if (v26 == v30) goto L_b36;
                                v26 = v30;
                            }
                            v27 = v27 - 1;
                        }
                        v31 = v18->f0x38_64;
                        do {
                            local_60 = v31;
                            for (; v31 <= 4294967295; v31 = local_60) {
                                if ((uint8_t)sub_140006180((void *)v18 + 56, 1, &local_60) != 0) goto L_b36;
                            }
                            v32 = v18->f0x38_64;
                            v33 = v31 == v32;
                            v18->f0x38_64 = v33 ? v31 + -4294967296 : v32;
                            v31 = v33 ? v31 : v32;
                        } while (local_60 != (uint64_t)v31);
                    L_b36:
                        v19 = v22;
                    }
                }
                v34 = (struct s_140561680_34 *)v18->f0x10_64;
                if (v34 == NULL) {
                    v1 = 0;
                } else {
                    v1 = v34->f0x58_32;
                }
                sub_140323580((void *)v18 + 48);
            }
        }
        sub_140323580(&g_149dd7190);
    }
    v35 = a1->f0x14_32;
    if (v35 != 0) {
        v36 = 0;
        v37 = as_f32(v1);
        do {
            v38 = v36 + 80;
            v37 = f32_max_x86(*(float_u *)((void *)a1 + v36 + 76), v37);
            v36 = v38;
        } while (((uint64_t)v35 << 4) + ((uint64_t)v35 << 6) != v36);
        v1 = as_u32(v37);
    }
    return as_f32(v1);
}
