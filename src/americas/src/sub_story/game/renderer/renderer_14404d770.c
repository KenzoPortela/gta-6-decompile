#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d770.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14116b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145f01a50.h"

void sub_14404d770(struct s_14404d770_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_144e91330_0 *v1;
    struct s_14404d770_32 *v2;
    struct s_14404d770_34 *v3;
    uint32_t v4, v17, v20, v23, v32, v34, v42;
    uint64_t v5, v7, v8, v11, v13, v22, v25, v27, v28, v31, v35, v36, v37, v38, v39, v40, v41, v44, v45,
        v46, v49;
    void *v6, *v9, *v10, *v14, *v21, *v29, *v30, *v33, *v43, *v47, *v48;
    struct s_14404d770_35 *v12;
    uint16_t v15;
    uint8_t v16;
    struct s_14404d770_36 *v18;
    struct s_145f01a50_0 *v19, *v24, *v26;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(ptr_u *)&local_78[16] = a1;
    v1 = (struct s_144e91330_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14404d770_32 *)sub_144e91330(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&local_78[16];
    v4 = v3->f0x24_32;
    v5 = *(uint64_u *)(v2->f0x10_64 + 48) & 0xfffffffffffffff8;
    if (v4 != 0) {
        v6 = (void *)v3->f0x28_64;
        v7 = (uint64_t)v4 << 4;
        v8 = 0;
        do {
            v9 = v6 + v8;
            *(uint32_u *)(v9 + 4) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v7 != v8);
    }
    v3->f0x24_32 = 0;
    if (v5 == 0) {
        return;
    }
    v12 = *(ptr_u *)v5;
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint64_u *)&g_14999e9e0;
    v14 = (void *)(v5 + 8);
    do {
        if (v12->f0x28_64 == v13) goto continue_b13;
        if (v12->f0x18_64 == 0) goto continue_b13;
        v15 = v12->f0x38_16;
        v16 = (uint8_t)v15 & 7;
        v17 = lshr32((uint32_t)v15, (uint8_t)(8 - v16));
        if (v17 == 0) goto continue_b13;
        v18 = *(ptr_u *)&local_78[16];
        *(uint64_u *)local_78 = lshr64(256, v16);
        if (v18->f0x20_32 >= v17) {
            v19 = (struct s_145f01a50_0 *)v18->f0x28_64;
            *(uint64_u *)&local_78[24] = v17;
            v20 = 0;
            v21 = (void *)v19 + (v17 << 4);
        } else {
            v22 = v17 << 4;
            v19 = (struct s_145f01a50_0 *)sub_144d9c140(8, v22);
            v23 = v18->f0x24_32;
            v24 = (struct s_145f01a50_0 *)v18->f0x28_64;
            if (v23 != 0) {
                *(ptr_u *)&local_78[8] = v19;
                v25 = (uint64_t)v23 << 4;
                *(uint64_u *)&local_78[24] = v25;
                v26 = v24;
                do {
                    if (v19 != NULL) {
                        *(uint128_u *)v19 = 0;
                        sub_145f01a50(v19, v26);
                    }
                    v27 = *(uint64_u *)&local_78[24];
                    *(uint64_u *)&local_78[24] = v27 - 16;
                    v19 = (void *)v19 + 16;
                    v26 = (void *)v26 + 16;
                } while (v27 != 16);
                v28 = 0;
                do {
                    v29 = (void *)v24 + v28;
                    *(uint32_u *)(v29 + 4) = 0;
                    v30 = v29 + 8;
                    v31 = *(uint64_u *)v30;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                    *(uint32_u *)v29 = 0;
                    *(uint64_u *)v30 = 0;
                    v28 = v28 + 16;
                } while (v25 != v28);
                v18 = *(ptr_u *)&local_78[16];
                v24 = (struct s_145f01a50_0 *)v18->f0x28_64;
                v19 = *(ptr_u *)&local_78[8];
            }
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
            v18->f0x28_64 = (uint64_t)v19;
            v18->f0x20_32 = v17;
            v32 = v18->f0x24_32;
            *(uint64_u *)&local_78[24] = v17;
            if (v32 == v17) goto L_b24;
            v20 = v32;
            v21 = (void *)v19 + v22;
        }
        v33 = (void *)v19 + ((uint64_t)v20 << 4);
        do {
            if (v33 != NULL) {
                *(uint128_u *)v33 = 0;
            }
            v33 = v33 + 16;
        } while (v33 != v21);
    L_b24:
        v34 = *(uint64_u *)local_78;
        v18->f0x24_32 = v17;
        v35 = v34;
        *(uint64_u *)&local_78[8] = ((v34 << 2) + 15) & 0xfffffff0;
        v36 = (uint64_t)local_78;
        v37 = 0;
        do {
            v38 = *(uint64_u *)&local_78[8];
            __chkstk();
            v36 = v36 - v38;
            v39 = ((uint64_t)(((uint32_t)256 >> (v12->f0x38_8 & 7)) * (uint32_t)v37) << 2) + v12->f0x18_64;
            v40 = 0;
            for (;;) {
                v41 = v40 << 2;
                v42 = *(uint32_u *)(v39 + v41);
                if (v42 != -17409) goto continue_14404d961;
                if (v40 == 0) {
                    v43 = NULL;
                    break;
                }
                v44 = (uint32_t)v40;
            L_b31:
                v45 = v44 << 2;
                v43 = (void *)sub_144d9c140(4, v45);
                if (v43 == NULL) {
                    __trap("bp");
                }
                memcpy(v43, v36, v45);
                break;
            continue_14404d961:
                *(uint32_u *)(v36 + v41) = v42;
                v40 = v40 + 1;
                if (v35 == v40) {
                    v44 = v35;
                    v40 = *(uint64_u *)local_78;
                    goto L_b31;
                }
            }
            v46 = *(uint64_u *)(*(uint64_u *)&local_78[16] + 40) + (v37 << 4);
            v47 = (void *)(v46 + 4);
            *(uint32_u *)v47 = 0;
            v48 = (void *)(v46 + 8);
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            v37 = v37 + 1;
            *(uint32_u *)v46 = v40;
            *(uint32_u *)v47 = v40;
            *(ptr_u *)v48 = v43;
        } while (v37 != *(uint64_u *)&local_78[24]);
        break;
    continue_b13:
        v12 = *(ptr_u *)v14;
        v14 = v14 + 8;
    } while (v12 != NULL);
    return;
}
