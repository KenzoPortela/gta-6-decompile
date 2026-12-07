#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/peds/peds_1455b6a70.h"

void sub_140576380(struct s_140576380_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v12, v13, v17, v19, v21, v22, v24, v25, v26, v28, v30, v31,
        v32, v34, v36, v37, v40, v41, v42;
    void *v3, *v14, *v38;
    uint64_t v4, v16, v18, v27, v29, v33, v35, v39, v43;
    struct s_140576380_32 *v5;
    struct s_140576380_33 *v10;
    uint8_t v15;
    struct s_140576380_34 *v20, *v23;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = a3;
    v5 = (struct s_140576380_32 *)sub_144f37d70(v2, v3, a2, a3);
    if (((v2 == 0) | (v5 == NULL)) != 0) {
        return;
    }
    v6 = v2 - 1;
    v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = v3 + (uint64_t)(v6 & v9) * 24;
    v11 = *(uint32_u *)v10 & 0x3fffff;
    if (v11 == 0x3fffff) {
        return;
    }
    v12 = v11;
    while (v1 != v12) {
        v10 = v3 + (uint64_t)(((uint32_t)(((uint64_t)v10 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v6) * 24;
        v13 = *(uint32_u *)v10 & 0x3fffff;
        if (v13 == 0x3fffff) {
            return;
        }
        v12 = v13;
    }
    v14 = (void *)v5->f0x0_64;
    v15 = v5->f0x144_8;
    VTCALL(v14, 0)(v5, 1, v14, v4);
    *(uint64_u *)(v10->f0x10_64 + (v4 << 3)) = 0;
    if ((uint32_t)sub_1455b6a70(a1->f0x0_32, a1->f0x8_64, a2) != 0) {
        return;
    }
    if ((v15 & 0x10) != 0) {
        sub_142c01480(a1, a2);
    }
    v10->f0xc_32 = 0;
    v16 = v10->f0x10_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v10->f0x10_64 = 0;
    v10->f0x8_32 = 0;
    v17 = a1->f0x0_32;
    if (v17 == 0) {
        return;
    }
    v18 = a1->f0x8_64;
    v19 = v17 - 1;
    v20 = (struct s_140576380_34 *)(v18 + (uint64_t)(v9 & v19) * 24);
    v21 = v20->f0x0_32 & 0x3fffff;
    if (v21 == 0x3fffff) {
        return;
    }
    v22 = v21;
    for (;;) {
        v23 = (struct s_140576380_34 *)(v18 + (uint64_t)(((uint32_t)(((uint64_t)v20 - v18 + 24) >> 3) * 0xaaaaaaab) & v19) * 24);
        v24 = v23->f0x0_32;
        v25 = v24 & 0x3fffff;
        if (v1 == v22) break;
        if (v25 == 0x3fffff) {
            return;
        }
        v20 = v23;
        v22 = v25;
    }
    v26 = v25;
    v27 = v17;
    v28 = v24;
    while (v26 != 0x3fffff) {
        v29 = (uint32_t)v27;
        v30 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = v27 - 1;
        v33 = v18 + (uint64_t)(((v31 >> 16) ^ v31) & v32) * 24;
        if ((uint32_t)(((uint64_t)v20 + ((uint64_t)v20 < v33 ? v29 : 0) * 24 - v33) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v23 + ((uint64_t)v23 >= v33 ? 0 : v29) * 24 - v33) >> 3) * 0xaaaaaaab) {
            v34 = v32;
            goto continue_b32;
        }
        v20->f0x0_32 = v28;
        if (v23 != v20) {
            v20->f0xc_32 = 0;
            v35 = v20->f0x10_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v20->f0x10_64 = 0;
            v20->f0x8_32 = 0;
            v36 = v23->f0xc_32;
            v37 = v23->f0x8_32;
            if (((v37 != 0) | (v36 == 0)) != 1) {
                v20->f0x10_64 = 0;
                v20->f0x8_32 = 0;
                v38 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                v20->f0x10_64 = (uint64_t)v38;
                if (v38 == NULL) {
                    __trap("bp");
                }
                v20->f0x8_32 = v36;
                memcpy(v38, v23->f0x10_64, (uint64_t)v23->f0xc_32 << 3);
                v39 = v20->f0x10_64;
                v20->f0x8_64 = v23->f0x8_64;
                v23->f0x8_64 = 0;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            } else {
                v20->f0x8_32 = v37;
                v20->f0xc_32 = v36;
                v23->f0xc_32 = 0;
            }
            v20->f0x10_64 = 0;
            v20->f0x10_64 = v23->f0x10_64;
            v23->f0x10_64 = 0;
            v23->f0x8_32 = 0;
        }
        v40 = a1->f0x0_32;
        v18 = a1->f0x8_64;
        v34 = v40 - 1;
        v27 = v40;
        v20 = v23;
    continue_b32:
        v23 = (struct s_140576380_34 *)(v18 + (uint64_t)(((uint32_t)(((uint64_t)v23 - v18 + 24) >> 3) * 0xaaaaaaab) & v34) * 24);
        v41 = v23->f0x0_32;
        v42 = v41 & 0x3fffff;
        v26 = v42;
        v28 = v41;
    }
    v20->f0x0_32 = 0x3fffff;
    v20->f0xc_32 = 0;
    v43 = v20->f0x10_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v20->f0x8_32 = 0;
    v20->f0x10_64 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
