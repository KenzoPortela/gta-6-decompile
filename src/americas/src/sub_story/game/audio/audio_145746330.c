#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145746330.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"

uint64_t sub_145746330(struct s_145746330_0 *a1, struct s_145746330_1 *a2, struct s_145746330_2 *a3)
{
    uint64_t v1, v5, v6, v8, v10, v11, v18, v21, v23, v26, v31, v33, v35, v37, v44, v47, v49, v53, v55;
    uint32_t v2, v4, v7, v9, v15, v17, v20, v22, v24, v30, v34, v36, v40, v43, v46, v48, v50, v52, v54,
        v56;
    uint128_t v3, v16, v29, v45, v51;
    void *v12, *v13, *v14, *v19, *v25, *v27, *v28, *v32, *v38, *v39, *v41, *v42;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (uint64_t)a3 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 < 481), 0)) {
        v2 = a2->f0x8_32;
        if ((uint8_t)sub_14130b590(v2, a1->f0x8_32) == 0) {
            v3 = v2;
        } else {
            v4 = a2->f0x8_32;
            local_50 = v4;
            v5 = a2->f0x0_64;
            local_58 = v5;
            a1->f0x8_32 = v4;
            a2->f0x8_32 = a1->f0x8_32;
            a2->f0x0_64 = a1->f0x0_64;
            a1->f0x0_64 = v5;
            v3 = a2->f0x8_32;
        }
        v6 = sub_14130b590(a3->f0x8_32, v3);
        if ((uint8_t)v6 != 0) {
            v7 = a3->f0x8_32;
            local_50 = v7;
            v8 = a3->f0x0_64;
            local_58 = v8;
            a2->f0x8_32 = v7;
            a3->f0x8_32 = a2->f0x8_32;
            a3->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v8;
            v6 = sub_14130b590(a2->f0x8_32, a1->f0x8_32);
            if ((uint8_t)v6 != 0) {
                v9 = a2->f0x8_32;
                v6 = a2->f0x0_64;
                a2->f0x8_32 = a1->f0x8_32;
                a2->f0x0_64 = a1->f0x0_64;
                a1->f0x8_32 = v9;
                a1->f0x0_64 = v6;
            }
        }
    } else {
        v10 = ((v1 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v11 = v10 * 12;
        v12 = (void *)a1 + v11;
        v13 = (void *)a1 + v10 * 24;
        v14 = v12 + 8;
        v15 = *(uint32_u *)v14;
        if ((uint8_t)sub_14130b590(v15, a1->f0x8_32) == 0) {
            v16 = v15;
        } else {
            v17 = *(uint32_u *)v14;
            local_50 = v17;
            v18 = *(uint64_u *)v12;
            local_58 = v18;
            a1->f0x8_32 = v17;
            *(uint32_u *)v14 = a1->f0x8_32;
            *(uint64_u *)v12 = a1->f0x0_64;
            a1->f0x0_64 = v18;
            v16 = *(uint32_u *)v14;
        }
        v19 = v13 + 8;
        if ((uint8_t)sub_14130b590(*(uint32_u *)v19, v16) != 0) {
            v20 = *(uint32_u *)v19;
            local_50 = v20;
            v21 = *(uint64_u *)v13;
            local_58 = v21;
            *(uint32_u *)v19 = *(uint32_u *)v14;
            *(uint64_u *)v13 = *(uint64_u *)v12;
            *(uint32_u *)v14 = v20;
            *(uint64_u *)v12 = v21;
            if ((uint8_t)sub_14130b590(*(uint32_u *)v14, a1->f0x8_32) != 0) {
                v22 = *(uint32_u *)v14;
                local_50 = v22;
                v23 = *(uint64_u *)v12;
                local_58 = v23;
                a1->f0x8_32 = v22;
                *(uint32_u *)v14 = a1->f0x8_32;
                *(uint64_u *)v12 = a1->f0x0_64;
                a1->f0x0_64 = v23;
            }
        }
        v24 = a2->f0x8_32;
        v25 = (void *)a2 + v11;
        v26 = ((-v10 << 1) - v10) << 2;
        v27 = (void *)a2 + v26;
        v28 = v27 + 8;
        if ((uint8_t)sub_14130b590(v24, *(uint32_u *)v28) == 0) {
            v29 = v24;
        } else {
            v30 = a2->f0x8_32;
            local_50 = v30;
            v31 = a2->f0x0_64;
            local_58 = v31;
            *(uint32_u *)v28 = v30;
            a2->f0x8_32 = *(uint32_u *)v28;
            a2->f0x0_64 = *(uint64_u *)v27;
            *(uint64_u *)v27 = v31;
            v29 = a2->f0x8_32;
        }
        v32 = v25 + 8;
        v33 = v10 << 1;
        if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)v32, v29) != 0), 0)) {
            v34 = *(uint32_u *)v32;
            local_50 = v34;
            v35 = *(uint64_u *)v25;
            local_58 = v35;
            *(uint32_u *)v32 = a2->f0x8_32;
            *(uint64_u *)v25 = a2->f0x0_64;
            a2->f0x8_32 = v34;
            a2->f0x0_64 = v35;
            if ((uint8_t)sub_14130b590(a2->f0x8_32, *(uint32_u *)v28) != 0) {
                v36 = a2->f0x8_32;
                local_50 = v36;
                v37 = a2->f0x0_64;
                local_58 = v37;
                a2->f0x8_32 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v36;
                a2->f0x0_64 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v37;
            }
        }
        v38 = (void *)a3 + v26;
        v39 = v38 + 8;
        v40 = *(uint32_u *)v39;
        v41 = (void *)a3 + (((-v33 << 1) - v33) << 2);
        v42 = v41 + 8;
        if ((uint8_t)sub_14130b590(v40, *(uint32_u *)v42) != 0) {
            v43 = *(uint32_u *)v39;
            local_50 = v43;
            v44 = *(uint64_u *)v38;
            local_58 = v44;
            *(uint32_u *)v39 = *(uint32_u *)v42;
            *(uint64_u *)v38 = *(uint64_u *)v41;
            *(uint32_u *)v42 = v43;
            *(uint64_u *)v41 = v44;
            v45 = *(uint32_u *)v39;
        } else {
            v45 = v40;
        }
        if (__builtin_expect(!!((uint8_t)sub_14130b590(a3->f0x8_32, v45) != 0), 0)) {
            v46 = a3->f0x8_32;
            local_50 = v46;
            v47 = a3->f0x0_64;
            local_58 = v47;
            a3->f0x8_32 = *(uint32_u *)v39;
            *(uint32_u *)v39 = v46;
            a3->f0x0_64 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v47;
            if ((uint8_t)sub_14130b590(*(uint32_u *)v39, *(uint32_u *)v42) != 0) {
                v48 = *(uint32_u *)v39;
                local_50 = v48;
                v49 = *(uint64_u *)v38;
                local_58 = v49;
                *(uint32_u *)v39 = *(uint32_u *)v42;
                *(uint64_u *)v38 = *(uint64_u *)v41;
                *(uint32_u *)v42 = v48;
                *(uint64_u *)v41 = v49;
            }
        }
        v50 = a2->f0x8_32;
        if ((uint8_t)sub_14130b590(v50, *(uint32_u *)v14) == 0) {
            v51 = v50;
        } else {
            v52 = a2->f0x8_32;
            local_50 = v52;
            v53 = a2->f0x0_64;
            local_58 = v53;
            *(uint32_u *)v14 = v52;
            a2->f0x8_32 = *(uint32_u *)v14;
            a2->f0x0_64 = *(uint64_u *)v12;
            *(uint64_u *)v12 = v53;
            v51 = a2->f0x8_32;
        }
        v6 = sub_14130b590(*(uint32_u *)v39, v51);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v54 = *(uint32_u *)v39;
            local_50 = v54;
            v55 = *(uint64_u *)v38;
            local_58 = v55;
            *(uint32_u *)v39 = a2->f0x8_32;
            *(uint64_u *)v38 = a2->f0x0_64;
            a2->f0x8_32 = v54;
            a2->f0x0_64 = v55;
            v6 = sub_14130b590(a2->f0x8_32, *(uint32_u *)v14);
            if ((uint8_t)v6 != 0) {
                v56 = a2->f0x8_32;
                v6 = a2->f0x0_64;
                a2->f0x8_32 = *(uint32_u *)v14;
                a2->f0x0_64 = *(uint64_u *)v12;
                *(uint32_u *)v14 = v56;
                *(uint64_u *)v12 = v6;
            }
        }
    }
    return v6;
}
