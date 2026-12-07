#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c40ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_145efbd60.h"
#include "americas/src/sub_story/game/network/network_145efbf30.h"

void sub_143c40ee0(void *a1, void *a2)
{
    struct s_143c40ee0_32 *v1;
    uint32_t v2, v3, v33, v35, v37;
    bool v4, v34, v39, v43;
    struct s_143c40ee0_33 *v5;
    struct s_143c40ee0_34 *v6;
    void *v7, *v9;
    struct s_143c40ee0_35 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint64_t v32;
    int64_t v36, v38, v40, v41, v42;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)&g_1492d7b30;
    v2 = v1->f0x510_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x510_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&g_1492d7b30;
            v6 = (struct s_143c40ee0_34 *)sub_145efbd60(v5->f0x0_32, v5->f0x8_64, *(uint32_u *)a1);
            if (v6 == NULL) {
                sub_140323580((void *)v1 + 1296);
                return;
            }
            v7 = (void *)v6 + 8;
            sub_140073530(local_d8, *(uint32_u *)a2, 0);
            v6->f0x10_64 = *(uint64_u *)&local_d8[8];
            sub_140522190(v7);
            sub_1405222d0(v7);
            if (sub_144f1f810(*(uint32_u *)a1) != 0) {
                v8 = (struct s_143c40ee0_35 *)v6->f0x18_64;
                v9 = (void *)v8->f0x8_64;
                if (v9 != NULL) {
                    v10 = v_shuffle32x4(0, *(uint128_u *)(v9 + 16), 4, 5, 6, 3);
                    v11 = v_fmul32x4(v10, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
                    v14 = v_sitof32x4(v13);
                    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
                    v16 = v_fmul32x4(v15, v15);
                    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
                    v18 = v13 & u128(0x100000001, 0x100000001);
                    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
                    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
                    v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v25 = v_shuffle32x4(v23, v22, 2, 6, 3, 7);
                    v26 = v_shuffle32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                    v27 = (uint32_t)v22;
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = (uint32_t)v23;
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = v_fmul32x4(v25, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
                    *(uint128_t *)local_d8 = v_fmul32x4(v25, v_shuffle32x4(v23, v24, 1, 1, 5, 4));
                    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v26, v30, v_fmul32x4(v31, v28));
                    *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fmul32x4(v31, v30));
                    *(uint128_t *)&local_d8[48] = *(uint128_t *)v9;
                    sub_140e2c600(v7, local_d8);
                }
                sub_145efbf30(v7, v8->f0x14_32, v8->f0x18_64);
            } else {
                v6->f0x18_64 = 0;
            }
            sub_140323580((void *)v1 + 1296);
            return;
        }
        v32 = v2;
        v33 = atomic_cas32((uint64_t)&v1->f0x510_32, v2, v2 + 256);
        v34 = v2 == v33;
        if (v2 != v33) {
            v2 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)v1->f0x518_64 >> 7) & 0xffffff;
        v36 = v1->f0x518_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = v1->f0x518_64;
            } else {
                v38 = atomic_cas64((uint64_t)&v1->f0x518_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v39 = v36 == v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) goto L_b16;
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = v1->f0x518_64;
        do {
            *(uint64_u *)local_d8 = v41;
            for (; v41 <= 4294967295; v41 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180((void *)v1 + 1304, 1, local_d8) != 0) goto L_b16;
            }
            v42 = atomic_cas64((uint64_t)&v1->f0x518_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (*(uint64_u *)local_d8 != (uint64_t)v41);
    L_b16:
        v2 = v32;
    }
}
