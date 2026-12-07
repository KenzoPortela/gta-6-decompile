#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421588b9.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/network/network_142158c4d.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int32_t sub_1421588b9(struct s_1421588b9_0 *a1, uint64_t a2, uint32_t a3, struct s_1421588b9_3 *a4)
{
    uint64_t v1, v2, v4, v16;
    uint8_t v3, v9, v23;
    int32_t v5, v6, v17, v18, v19;
    void *v7;
    uint32_t v8, v10, v11, v13, v15, v21, v25;
    int64_t v12, v14;
    bool v20;
    struct s_1421588b9_32 *v22;
    struct s_1421588b9_33 *v24, *v26;
    uint8_t local_f4[16];
    uint8_t local_e4[28];
    uint8_t local_c8[128];

    v1 = (int32_t)a4->f0x10_32;
    *(uint32_u *)&local_f4[12] = a3;
    *(uint64_u *)&local_e4[20] = a2;
    v2 = sub_142179459(a1);
    *(ptr_u *)&local_e4[4] = a4;
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v3 = a4->f0x18_8;
    if ((v3 & 2) != 0) {
        *(uint32_u *)&local_f4[8] = (v2 & 0xffffffffffffff00) | 1;
        v4 = 0;
        v5 = 0;
    } else if ((v3 & 1) != 0) {
        v6 = a4->f0x0_32;
        *(uint32_u *)&local_f4[8] = (v2 & 0xffffffffffffff00) | 1;
        if (v6 < 2) {
            v4 = (uint64_t)local_c8;
            v5 = 128;
        } else {
            if (*(uint16_u *)a4->f0x8_64 == 23) {
                return 0xffffffff;
            }
            v4 = (uint64_t)local_c8;
            v5 = 128;
        }
    } else {
        v7 = (void *)a4->f0x8_64;
        if (v7 == NULL) {
            *(uint32_u *)&local_f4[8] = 0;
            v4 = (uint64_t)local_c8;
            v5 = 128;
        } else {
            v8 = a4->f0x0_32;
            *(uint32_u *)&local_f4[8] = ((uint32_t)a1->f0xffe_16 & 4) >> 2;
            memcpy(local_c8, v7, v8 > 127 ? 128 : v8);
            v4 = (uint64_t)local_c8;
            v5 = 128;
        }
    }
    v9 = a1->f0x1012_8;
    *(uint64_u *)&local_e4[12] = v4 == 0 ? v4 : (uint64_t)local_f4;
    *(uint8_t *)&local_f4[7] = v9;
    v10 = v2;
    v11 = 0;
    for (;;) {
        if (*(uint8_t *)&local_f4[7] != 16) {
            v12 = sub_142182a78();
            if (v11 != 0) {
                v13 = v10 + (v11 - (uint32_t)v12);
                v12 = sub_142182a78();
                if (v13 > 64) break;
                v10 = v13;
            }
            v11 = v12;
        } else {
            v10 = 0;
        }
        if ((uint32_t)sub_14217940d(a1) == 0) {
            *(uint32_u *)local_f4 = v10 * 1000;
            ((fn_t)*(uint64_u *)&g_146793d50)(v1, 0xffff, 4102, local_f4, 4);
        } else if ((uint32_t)sub_140004810() != 0) {
            if (a1->f0x1098_32 != 0) {
                v14 = sub_142182a78();
                v15 = a1->f0x1098_32;
                if ((uint32_t)v14 - v15 > v10) {
                    a1->f0x1098_32 = 0;
                    break;
                }
                if (v15 != 0) goto L_b18;
            }
            a1->f0x1098_32 = (uint32_t)sub_142182a78();
        }
    L_b18:
        *(uint32_u *)local_f4 = v5;
        v16 = ((fn_t)*(uint64_u *)&g_146793d30)(v1, *(uint64_u *)&local_e4[20], *(uint32_u *)&local_f4[12], a1->f0xe64_32, v4, *(uint64_u *)&local_e4[12]);
        v17 = *(uint32_u *)local_f4;
        v18 = v5 < v17 ? v5 : v17;
        v19 = (uint32_t)sub_142158c4d((uint32_t)v16);
        v20 = v19 == 0;
        if (v19 < 0) {
            if (v19 != -2) {
                return v19;
            }
            v21 = ((uint32_t)((uint32_t)sub_14217940d(a1) != 0) << 2) | 0xfffffffa;
            return v21;
        }
        if (!v20) {
            v22 = *(ptr_u *)&local_e4[4];
            v23 = v22->f0x18_8;
            if ((v23 & 2) != 0) {
                a1->f0x1098_32 = 0;
                return v19;
            }
            if ((v23 & 1) == 0) {
                if (*(uint8_t *)&local_f4[8] == 0) {
                    if ((uint32_t)sub_1421774d6(a1, v4, (uint32_t)v18) != 1) {
                        return 0xffffffff;
                    }
                } else {
                    if ((uint32_t)v18 != v22->f0x0_32 || v18 < 16) {
                        return 0xffffffff;
                    }
                    if (*(uint16_u *)v4 != 2) {
                        return 0xffffffff;
                    }
                    v24 = (struct s_1421588b9_33 *)v22->f0x8_64;
                    if (v24->f0x0_16 != 2 || *(uint16_u *)(v4 + 2) != v24->f0x2_16) {
                        return 0xffffffff;
                    }
                    if (*(uint32_u *)(v4 + 4) != v24->f0x4_32) {
                        return 0xffffffff;
                    }
                }
            } else {
                v25 = v22->f0x0_32;
                if (v25 == 0) {
                    a1->f0x1098_32 = 0;
                    return v19;
                }
                if ((uint32_t)v18 != v25 || v18 < 16) {
                    v5 = v18;
                    continue;
                }
                if (*(uint16_u *)v4 != 2) {
                    v5 = v18;
                    continue;
                }
                v26 = (struct s_1421588b9_33 *)v22->f0x8_64;
                if (v26->f0x0_16 != 2) {
                    v5 = v18;
                    continue;
                }
                if (*(uint16_u *)(v4 + 2) != v26->f0x2_16) {
                    v5 = v18;
                    continue;
                }
                if (*(uint32_u *)(v4 + 4) != v26->f0x4_32) {
                    v5 = v18;
                    continue;
                }
            }
            a1->f0x1098_32 = 0;
            return v19;
        }
        *(uint32_u *)local_f4 = 0;
        *(uint32_u *)local_e4 = 4;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d00))(v1, 0xffff, 4104, local_f4, local_e4)   == 0 && *(uint32_u *)local_f4 != 2) {
            return 0xfffffffb;
        }
        v5 = v18;
    }
    return 0xfffffffa;
}
