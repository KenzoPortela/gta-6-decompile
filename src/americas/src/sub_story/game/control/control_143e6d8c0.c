#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e6d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143e6d8c0(uint64_t a1, uint32_t a2)
{
    struct s_143e6d8c0_32 *v1;
    void *v2, *v5, *v19, *v22, *v23, *v37, *v48, *v49, *v51, *v53;
    uint32_t v3, v10, v12, v13, v14, v16, v24, v26, v29, v36, v41, v43, v45, v46;
    bool v4;
    uint64_t v6, v7, v11, v17, v25, v27, v30, v31, v32, v34, v35, v38, v39, v40, v42, v47;
    struct s_143e6d8c0_33 *v8;
    struct s_143e6d8c0_34 *v9;
    struct s_143e6d8c0_35 *v15;
    uint16_t v18, v20, v28, v33, v50, v52;
    struct s_143e6d8c0_36 *v21;
    int32_t v44;
    uint8_t local_108[48];
    uint8_t local_d8[12];
    uint8_t local_c8[8];

    sub_140a31650(local_d8, a2);
    v1 = *(ptr_u *)&g_14a9b3db0;
    v2 = *(ptr_u *)local_d8;
    v3 = *(uint32_u *)&local_d8[8];
    *(ptr_u *)&local_108[40] = (void *)v1 + 832;
    v4 = v3 == 0;
    if (!v4) {
        v5 = (void *)v1 + 816;
        v6 = (uint64_t)v3 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v2 + v7);
            if (v8->f0x30_8 != 3) goto continue_b6;
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = v1->f0x350_64 + ((uint64_t)((v10 >> 5) & 0x7ff) << 2);
            v12 = v10 & 0x1f;
            if (lshr32(*(uint32_u *)v11, v12) & 1) {
                v13 = *(uint32_u *)v11;
                *(uint32_u *)v11 = v13 & ~shl32(1, v12);
                if (lshr32(v13, v12) & 1) {
                    v14 = atomic_add32((uint64_t)&v1->f0x360_32, 0xffffffff);
                    sub_144e98dd0(*(uint64_u *)&local_108[40], v10, 0);
                }
            }
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = ((uint64_t)v8 - v15->f0x0_64) / v15->f0x8_32;
            v17 = v1->f0x320_64 + ((uint64_t)(uint16_t)v16 << 1);
            if (*(uint16_u *)v17 == 0xffff) {
                v18 = v1->f0x318_16;
                v19 = (void *)v1->f0x310_64;
                v1->f0x318_16 = v18 + 1;
                *(uint16_u *)(v19 + ((uint64_t)v18 << 1)) = v16;
                *(uint16_u *)v17 = v18;
                sub_144e98dd0(v5, v16, 0);
            }
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    *(uint64_u *)local_c8 = 16;
    v20 = v1->f0x318_16;
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)&g_14abb6918;
    v22 = (void *)v1->f0x310_64;
    v23 = (void *)v21->f0x28_64;
    v24 = v21->f0x30_32;
    v25 = v21->f0x0_64;
    v26 = v21->f0x8_32;
    if (v4) {
        v27 = 0;
        do {
            v28 = *(uint16_u *)(v22 + (v27 << 1));
            v29 = ~*(uint32_u *)(v23 + ((uint64_t)v28 << 2)) & v24;
            v30 = v27 + 1;
            *(uint32_u *)&local_c8[4] = v30;
            *(uint64_u *)(local_108 + (v27 << 3) + 72) = v29 != 0 ? 0 : v28 * v26 + v25;
            v27 = v30;
        } while (v20 != v27);
    } else {
        v31 = (uint64_t)v3 << 3;
        v32 = 0;
        v30 = 0;
        do {
            v33 = *(uint16_u *)(v22 + (v32 << 1));
            v34 = (~*(uint32_u *)(v23 + ((uint64_t)v33 << 2)) & v24) != 0 ? 0 : v33 * v26 + v25;
            v35 = 0;
            while (*(uint64_u *)(v2 + v35) != v34) {
                v35 = v35 + 8;
                if (v31 == v35) {
                    v36 = (uint32_t)v30 + 1;
                    *(uint32_u *)&local_c8[4] = v36;
                    *(uint64_u *)(local_108 + ((uint64_t)(uint32_t)v30 << 3) + 72) = v34;
                    v30 = v36;
                    break;
                }
            }
            v32 = v32 + 1;
        } while (v32 != v20);
        if ((uint32_t)v30 == 0) {
            return;
        }
    }
    v37 = (void *)v1 + 816;
    v38 = (uint64_t)local_108 + ((uint64_t)(uint32_t)v30 << 3) + 64;
    v39 = (uint64_t)local_c8;
    do {
        v39 = v39 + 8;
        v40 = *(uint64_u *)v39;
        v41 = (v40 - v21->f0x0_64) / v21->f0x8_32;
        v42 = v1->f0x350_64 + ((uint64_t)((v41 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v42 >> (v41 & 0x1f)) & 1)) {
            v43 = atomic_add32((uint64_t)&v1->f0x360_32, 1);
            v44 = v43 + 1;
            if (v44 > (int32_t)v1->f0x364_32) {
                v45 = atomic_add32((uint64_t)&v1->f0x360_32, 0xffffffff);
            } else {
                v46 = atomic_or32(v42, (uint32_t)1 << ((uint8_t)v41 & 0x1f));
                sub_144e98dd0(*(uint64_u *)&local_108[40], v41, 0);
                v21 = *(ptr_u *)&g_14abb6918;
            }
        }
        v47 = (v40 - v21->f0x0_64) / v21->f0x8_32;
        v48 = (void *)v1->f0x320_64;
        v49 = v48 + ((v47 & 0xffff) << 1);
        v50 = *(uint16_u *)v49;
        if (v50 == 0xffff) continue;
        v51 = (void *)v1->f0x310_64;
        v52 = v1->f0x318_32 - 1;
        v1->f0x318_16 = v52;
        v53 = v51 + ((uint64_t)v50 << 1);
        *(uint16_u *)v53 = *(uint16_u *)(v51 + ((uint64_t)v52 << 1));
        *(uint16_u *)v49 = 0xffff;
        if (v1->f0x318_16 > v50) {
            *(uint16_u *)(v48 + ((uint64_t)*(uint16_u *)v53 << 1)) = v50;
        }
        sub_144e98dd0(v37, (uint32_t)v47, 0);
        v21 = *(ptr_u *)&g_14abb6918;
    } while (v39 != v38);
    return;
}
