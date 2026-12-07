#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d1e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/task/ai_140572a00.h"
#include "americas/src/sub_story/game/weapons/weapons_140572b80.h"
#include "americas/src/sub_story/game/network/network_14120abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8100.h"
#include "americas/src/sub_story/game/network/network_14205fbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/system/system_145122560.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"

uint64_t class_1463ccba0::vf2(void *a2, struct class_1461f7650 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v33, v35, v40, v42, v43, v44, v45, v49;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v20, v21;
    uint16_t v22;
    int32_t v23, v24, v25;
    uint64_t v26, v27, v28, v29, v30, v36, v37, v41;
    bool v31, v46, v48;
    uint32_t v32, v34, v47;
    void *v38;
    struct s_14034d1e0_32 *v39;
    uint8_t local_20f;
    uint8_t local_20e;
    uint8_t local_20d;
    uint8_t local_20c[4];
    uint32_t local_208;
    uint8_t local_204[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[64];
    uint8_t local_138[64];

    v1 = *(uint8_t *)&g_147f0de58;
    local_20e = a4;
    *(uint32_u *)a2 = 0xffffffff;
    if (v1 == 1) {
        *(uint64_u *)&local_138[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_138[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_138[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_138[56] = 0x3f8000003f800000;
        *(uint128_t *)local_138 = 0;
        sub_142e48e60(a3, ((struct s_14000c980_2 *)(local_138)), 1);
        *(uint64_u *)&local_1b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_1b8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_1b8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_1b8[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_1b8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_1b8[56] = 0x3f8000003f800000;
        *(uint128_t *)local_1b8 = 0;
        v2 = *(uint128_u *)(((char *)((void *)this)) + 96);
        v3 = v_shuffle32x4(v_shuffle32x4(v2, v2, 7, -1, -1, -1), *(uint128_u *)(((char *)((void *)this)) + 112), 0, 3, 4, 5);
        v4 = v_shuffle32x4(v3, v3, 0, 2, 7, 5);
        v5 = v_fmul32x4(v4, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v13 = v7 & u128(0x100000001, 0x100000001);
        v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
        v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
        v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = (uint32_t)v16;
        v19 = (uint32_t)v17;
        v20 = this->f0x50_f32;
        v21 = this->f0x54_f32;
        local_1d8 = v2;
        local_1e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v16, v17, 1, 1, 5, 4)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
        sub_14521f310(((struct s_14096bda0_0 *)(local_1b8)), &local_1d8, &local_1e8, v21 + v21, v20 + v20, 1);
        if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_138)), ((struct s_14000c980_2 *)(local_1b8))) == 0) {
            return (uint64_t)a2;
        }
    }
    sub_1450cb3e0(((struct s_1400016d0_33 *)(a3)), local_138);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, local_138, 4, local_1b8, local_204)   == 0) {
        return (uint64_t)a2;
    }
    v22 = this->f0x10_16;
    v23 = *(uint32_u *)local_204;
    *(ptr_u *)&local_204[4] = a2;
    v24 = *(uint32_u *)local_1b8;
    v25 = v23 < v22 ? (uint32_t)v23 : (uint32_t)((uint64_t)v22 - 1);
    *(uint32_u *)local_204 = v25;
    if (v24 <= v25) {
        v26 = this->f0x8_64;
        v27 = (uint32_t)v24;
        for (;;) {
            v28 = (uint32_t)v27;
            v29 = v26 + (v28 * 9 + v28 * 18 + v28);
            if (*(uint8_t *)(v29 + 24) != 1) goto continue_14034d4ee;
            if (sub_144eae890(*(uint32_u *)(v29 + 4)) == (uint64_t)a3) {
                v30 = sub_14205fbd0(a3);
                local_20f = v30;
                local_208 = (int32_t)v27 < 0 ? (uint32_t)v24 : (uint32_t)v27;
                break;
            }
        continue_14034d4ee:
            if ((int32_t)v27 >= v25) {
                v30 = sub_14205fbd0(a3);
                local_20f = v30;
                local_208 = v24;
                v27 = 0xffffffff;
                break;
            }
            v27 = (uint32_t)(v27 + 1);
        }
        v31 = v25 == v24;
        *(uint32_u *)local_20c = (v30 & 0xffffffffffffff00) | (uint8_t)v31;
        if (v31) goto L_b13;
    } else {
        local_20f = (uint8_t)sub_14205fbd0(a3);
        *(uint32_u *)local_20c = 0;
        v27 = 0xffffffff;
    }
    local_1f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_1f8, local_1c8);
    local_208 = (uint32_t)sub_141c0d3c0(this, local_1c8);
L_b13:
    if (v24 > v25) {
        v32 = 0xffffffff;
        a2 = *(ptr_u *)&local_204[4];
        *(uint32_u *)a2 = v32;
        return (uint64_t)a2;
    }
    v33 = local_20e;
    v34 = *(uint32_u *)local_20c;
    local_20f = local_20f ^ 1;
    v35 = (v33 ^ 1) | a5;
    *(uint32_u *)local_20c = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 | v33);
    local_20d = v35;
    v36 = (uint32_t)v24;
    v32 = 0xffffffff;
    for (;;) {
        v37 = (uint32_t)v36;
        v38 = (void *)(this->f0x8_64 + (v37 * 9 + v37 * 18 + v37));
        v39 = (struct s_14034d1e0_32 *)sub_144eae890(*(uint32_u *)(((char *)(v38)) + 4));
        v40 = *(uint8_t *)(((char *)(v38)) + 24);
        if (v40 == 0) {
            v41 = __clobbered_r8;
            v42 = (void *)v39 == a3;
        } else {
            v43 = v40 == 1;
            v44 = v43 | local_20d;
            v41 = ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v43) & 0xffffffffffffff00) | v44;
            if (v44 == 0) {
                if (v40 == 2) {
                    v42 = (void *)v39 == a3;
                    goto L_b20;
                }
                v45 = (uint8_t)sub_145122560(v38);
                v41 = __clobbered_r8;
            } else {
                v45 = v43 | local_20e;
            }
            v46 = (void *)v39 == a3;
            v42 = v46;
            if (!v46 && v45 == 0) goto continue_b37;
        }
    L_b20:
        if (a5 != 0) {
            if (((v39 == NULL) | v42) == 0) {
                v47 = v39->f0x9c_32;
                v39 = (struct s_14034d1e0_32 *)sub_145044990(v47);
                if ((uint8_t)(uint64_t)v39 == 0) {
                    v39 = (struct s_14034d1e0_32 *)sub_144f855e0(v47);
                    if (v39->f0x1e0_8 == 12) {
                        ((void (*)(FD_ANYARGS))sub_140572a00)(v38, 0,   &v39);
                        v41 = __clobbered_r8;
                    }
                }
            } else {
                v39 = (struct s_14034d1e0_32 *)sub_145122560(v38);
                if ((uint8_t)(uint64_t)v39 == 0) {
                    v41 = __clobbered_r8;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140572b80)(v38, 0, 0,   &v39);
                    v41 = __clobbered_r8;
                }
            }
        }
        v48 = (uint32_t)v27 != (uint32_t)v36;
        if ((((uint32_t)v27 == (uint32_t)v36) | *(uint8_t *)local_20c) == 0) {
            v49 = (local_208 != (uint32_t)v36) | local_20f;
        } else {
            v49 = v48 & local_20e;
        }
        if ((v49 | a6) != 1) {
            sub_14120abc0(((struct s_14025f410_0 *)(v38)), a3, (v41 & 0xffffffffffffff00) | (uint8_t)(local_208 == (uint32_t)v36), 0, 1);
        } else {
            sub_141ff8100(((struct s_14025f410_0 *)(v38)), a3, __noarg, __noarg);
        }
        v32 = *(uint32_u *)v38;
    continue_b37:
        if ((int32_t)v36 < *(int32_u *)local_204) {
            v36 = (uint32_t)(v36 + 1);
        } else {
            break;
        }
    }
    a2 = *(ptr_u *)&local_204[4];
    *(uint32_u *)a2 = v32;
    return (uint64_t)a2;
}
