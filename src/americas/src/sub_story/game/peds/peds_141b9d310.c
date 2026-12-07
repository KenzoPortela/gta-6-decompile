#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b9d310.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

uint64_t sub_141b9d310(void *a1, void *a2, struct s_141b9d310_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1;
    void *v2;
    uint8_t v3, v4;
    uint8_t local_a8[107];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        v2 = (void *)sub_144de6230(v1);
        if ((uint8_t)a4 == 0) {
            if (v2 == a1) {
                return (uint64_t)v2;
            }
        } else if (v2 == a2) {
            return (uint64_t)v2;
        }
        sub_14031ebd0(a3, 0);
    }
    v3 = a5;
    v4 = a6;
    *(uint8_t *)&local_a8[106] = 0;
    *(ptr_u *)local_a8 = a1;
    *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_a8[104] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    sub_141b9d400(local_a8, a1, a2, (uint8_t)a4, v3, v4);
    v2 = (void *)sub_1412854e0(a3, local_a8);
    return (uint64_t)v2;
}

void sub_141b9d400(struct s_141b9d400_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v4;
    bool v2, v7;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint64_t v28, v29, v31, v32;
    struct s_1400746e0_0 *v30;
    uint32_t v33;
    uint8_t local_80[8];

    v1 = a6;
    v2 = a4 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = u128(0xbeae147b3df5c28f, 0x3d54fdf4beae147b);
    }
    v4 = a5;
    if (v1 != 0) {
        if (v4 == 0) {
            if (v2) {
                v3 = u128(0xbe99999a00000000, 0xbe99999a);
            } else {
                v3 = u128(0x3e6147ae00000000, 0xbdcccccd3e6147ae);
            }
        } else if (v2) {
            v3 = u128(0xbe99999a00000000, 0xbe99999a);
        } else {
            v3 = u128(0xbe6147ae00000000, 0xbdcccccdbe6147ae);
        }
    }
    if (v4 != 0) {
        v5 = u128(0xbf0000003fc66666, 0xbf000000);
    } else {
        v5 = u128(0x3f0000003fc66666, 0x3f000000);
    }
    if (v2) {
        v6 = 0;
        v5 = 0;
    } else {
        v6 = u128(0xbfc666663fca3d71, 0xbfc66666);
    }
    v7 = v1 != 0;
    if (!v7) {
        v5 = v6;
    }
    *(uint128_t *)((void *)a1 + 32) = v3;
    v8 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = (uint32_t)v19;
    v22 = (uint32_t)v20;
    v23 = v_shuffle32x4(v20, v19, 2, 2, 6, 6);
    v24 = v_shuffle32x4(v19, v20, 2, 2, 6, 6);
    v25 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v19, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 2, 5, 7));
    v26 = v25 ^ 0x80000000;
    v27 = v_fadd32x4(v26, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 1, 1, 5, 5)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    *(uint128_t *)((void *)a1 + 48) = v27;
    if (v2) {
        v28 = VCALL(a3, 81)(a3, v27, v26, v25);
        if (v4 == 0) {
            if ((uint8_t)v28 == 0) {
                v29 = 0xffffffff;
                goto L_b26;
            }
            v30 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3, 0xffffffff);
            v31 = (uint64_t)local_80;
            v32 = 0x81d2d8be;
        } else {
            if ((uint8_t)v28 == 0) {
                v29 = 0xffffffff;
                goto L_b26;
            }
            v30 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3, 0xffffffff);
            v31 = (uint64_t)local_80;
            v32 = 0x3331f5d7;
        }
        sub_14006e840(v30, v31, v32);
        if (*(uint8_t *)v31 == 0) {
            v29 = 0xffffffff;
        } else {
            v29 = *(uint32_u *)&local_80[4];
        }
    L_b26:
        if (!v7) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, v29)   == 0) {
                v29 = 0xffffffff;
            } else {
                sub_14006e840(VCALL(a3, 21)(a3, 0xffffffff), local_80, 0xa102c66a);
                if (*(uint8_t *)local_80 == 0) {
                    v29 = 0xffffffff;
                } else {
                    v29 = *(uint32_u *)&local_80[4];
                }
            }
        }
        a1->f0x0_64 = (uint64_t)a3;
        v33 = (int16_t)v29;
    } else {
        a1->f0x0_64 = (uint64_t)a2;
        v33 = 0xffffffff;
    }
    a1->f0x10_32 = v33;
    return;
}
