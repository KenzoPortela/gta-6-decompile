#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e699c0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d18b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144e699c0(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v23, v27, v28, v34, v36, v37, v42, v44, v45, v50, v52, v54, v55,
        v58, v60, v61;
    uint64_t v3, v8, v14, v16, v18, v22, v25, v29, v30, v31, v32, v35, v39, v41, v43, v47, v49, v53, v57,
        v59, v63;
    void *v9, *v10, *v11, *v12, *v40, *v48, *v51;
    struct s_144e699c0_32 *v13;
    uint16_t v15, v20;
    uint8_t v17, v19, v21, v26, v33;
    float v24;
    bool v38, v46, v56, v62;
    uint8_t local_380b1;
    uint8_t local_380b0[8];
    uint64_t local_380a8;
    uint32_t local_380a0;
    uint8_t local_3809c[52];
    uint8_t local_38068[8];
    uint8_t local_38060[114688];
    uint8_t local_1c060[8];
    uint8_t local_1c058[114688];

    __chkstk();
    v1 = *(uint32_u *)&g_148982254;
    *(uint64_u *)&local_3809c[4] = *(uint32_u *)&g_14898227c;
    *(uint64_u *)local_1c060 = 7168;
    *(uint64_u *)local_38068 = 7168;
    if (v1 == 0) {
        return 7168;
    }
    *(uint64_u *)local_380b0 = 0;
    local_380a0 = v1;
    v2 = v1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&local_3809c[4];
        v5 = atomic_add32((uint64_t)&g_148982274, v4);
        v6 = v5 + v4;
        *(uint64_u *)&local_3809c[12] = v5;
        v7 = v6 >= v2 ? v2 : v6;
        if (v5 >= v7) goto continue_b20;
        *(uint64_u *)&local_3809c[20] = v7;
        v8 = v5;
        do {
            v9 = *(ptr_u *)&g_148982258;
            v10 = *(ptr_u *)&g_148982238;
            *(uint64_u *)&local_3809c[28] = v8;
            v11 = v9 + (v8 << 2);
            v12 = v10 + ((uint32_t)*(uint16_u *)v11 << 6);
            v13 = *(ptr_u *)(v12 + 32);
            v14 = v13->f0xd0_64 + ((uint32_t)*(uint16_u *)(v11 + 2) << 4);
            v15 = *(uint16_u *)(v14 + 8);
            if (v15 == 0) goto continue_b4;
            v16 = *(uint64_u *)v14;
            v17 = *(uint8_t *)(v12 + 52);
            v18 = *(uint64_u *)(v12 + 40);
            local_380b1 = v17;
            *(uint64_u *)&local_3809c[44] = v16 + ((uint64_t)v15 << 1);
            *(uint64_u *)&local_3809c[36] = v18;
            v19 = v17;
            do {
                v20 = *(uint16_u *)v16;
                v21 = *(uint8_t *)(v13->f0x90_64 + v20);
                if (v21 == 4 || v21 == 32) goto continue_b7;
                v22 = v13->f0xa0_64 + v20;
                if ((*(uint8_t *)v22 & 1) != 0) goto continue_b7;
                v23 = *(uint32_u *)(v13->f0x30_64 + ((uint64_t)v20 << 2));
                v24 = as_f32((uint32_t)sub_14004bd60(v23));
                if (v24 == 0.0f) goto continue_b7;
                v25 = *(uint64_u *)(*(uint64_u *)&local_3809c[36] + 8) + ((uint64_t)v20 << 1);
                if ((*(uint8_t *)(v25 + 1) & 7) != 6) goto continue_b7;
                v26 = *(uint8_t *)v25;
                if (v26 == 0) goto continue_b7;
                if (v19 != 0) {
                    v27 = *(uint64_u *)local_380b0;
                    local_380a8 = v3;
                    *(uint64_u *)local_380b0 = v27 + 1;
                    v28 = v27;
                    v29 = (uint64_t)local_38068;
                } else {
                    local_380a8 = (uint32_t)(v3 + 1);
                    v28 = v3;
                    v29 = (uint64_t)local_1c060;
                }
                v30 = v29 + ((uint64_t)v28 << 4);
                v31 = v30 + 16;
                *(uint32_u *)v31 = 0xffffffff;
                *(ptr_u *)(v30 + 8) = v13;
                *(uint16_u *)(v30 + 20) = v20;
                *(uint8_t *)(v30 + 22) = f32_to_i32_trunc(v24 * (float)(int32_t)(uint32_t)v26);
                sub_14004be40(local_3809c, v23);
                *(uint32_u *)v31 = *(uint32_u *)local_3809c;
                v32 = v30 + 23;
                *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xfa) | (((*(uint8_t *)v22 & 6) == 2) << 2);
                v33 = local_380b1;
                if (v33 != 0 && *(uint32_u *)local_380b0 == 7168) {
                    v34 = *(uint32_u *)&g_148b37aa8;
                    v35 = *(uint32_u *)&g_148b37aac;
                    for (;;) {
                        v36 = v35 + 7168;
                        if (v36 > v34) {
                            v3 = local_380a8;
                            v19 = local_380b1;
                            *(uint64_u *)local_380b0 = 0;
                            goto continue_b7;
                        }
                        v37 = atomic_cas32((uint64_t)&g_148b37aac, (uint32_t)v35, v36);
                        v38 = (uint32_t)v35 == v37;
                        v39 = v38 ? v35 : (uint64_t)v37;
                        if ((uint32_t)v35 != v37) {
                            v35 = v39;
                        } else {
                            break;
                        }
                    }
                    v40 = *(ptr_u *)&g_148b37ab0;
                    v3 = local_380a8;
                    v19 = local_380b1;
                    *(uint64_u *)local_380b0 = 0;
                    v41 = (uint64_t)local_38060;
                    memcpy(v40 + ((uint64_t)(uint32_t)v39 << 4), v41, 0x1c000);
                } else {
                    v3 = local_380a8;
                    if ((uint32_t)v3 != 7168) {
                        v19 = v33;
                        goto continue_b7;
                    }
                    v42 = *(uint32_u *)&g_148b37ab8;
                    v43 = *(uint32_u *)&g_148b37abc;
                    for (;;) {
                        v44 = v43 + 7168;
                        if (v44 > v42) {
                            v19 = v33;
                            v3 = 0;
                            break;
                        }
                        v45 = atomic_cas32((uint64_t)&g_148b37abc, (uint32_t)v43, v44);
                        v46 = (uint32_t)v43 == v45;
                        v47 = v46 ? v43 : (uint64_t)v45;
                        if ((uint32_t)v43 == v45) {
                            v48 = (void *)&g_148b37ac0;
                            v49 = (uint64_t)local_1c058;
                            v19 = v33;
                            v3 = 0;
                            memcpy(v48 + ((uint64_t)(uint32_t)v47 << 4), v49, 0x1c000);
                            break;
                        }
                        v43 = v47;
                    }
                }
            continue_b7:
                v16 = v16 + 2;
            } while (v16 != *(uint64_u *)&local_3809c[44]);
        continue_b4:
            v8 = *(uint64_u *)&local_3809c[28] + 1;
        } while (v8 != *(uint64_u *)&local_3809c[20]);
    continue_b20:
        v50 = local_380a0;
        v2 = v50;
    } while (*(uint32_u *)&local_3809c[12] < v2);
    v51 = *(ptr_u *)local_380b0;
    *(uint32_u *)&local_1c060[4] = v3;
    *(uint32_u *)&local_38068[4] = (uint32_t)(uint64_t)v51;
    if (__builtin_expect(!!((uint32_t)(uint64_t)v51 != 0), 0)) {
        v52 = *(uint32_u *)&g_148b37aa8;
        v53 = (uint64_t)(uint32_t)(uint64_t)v51 << 4;
        v51 = (void *)(uint64_t)*(uint32_u *)&g_148b37aac;
        for (;;) {
            v54 = (uint32_t)*(uint64_u *)local_380b0 + (uint32_t)(uint64_t)v51;
            if (v54 > v52) break;
            v55 = atomic_cas32((uint64_t)&g_148b37aac, (uint32_t)(uint64_t)v51, v54);
            v56 = (uint32_t)(uint64_t)v51 == v55;
            v57 = v56 ? (uint64_t)v51 : (uint64_t)v55;
            if ((uint32_t)(uint64_t)v51 == v55) {
                v51 = (void *)memcpy(((uint64_t)(uint32_t)v57 << 4) + *(uint64_u *)&g_148b37ab0, local_38060, v53);
                break;
            }
            v51 = (void *)v57;
        }
        *(uint32_u *)&local_38068[4] = 0;
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
        return (uint64_t)v51;
    }
    v58 = *(uint32_u *)&g_148b37ab8;
    v59 = (uint64_t)(uint32_t)v3 << 4;
    v51 = (void *)(uint64_t)*(uint32_u *)&g_148b37abc;
    for (;;) {
        v60 = (uint64_t)v51 + v3;
        if (v60 > v58) {
            return (uint64_t)v51;
        }
        v61 = atomic_cas32((uint64_t)&g_148b37abc, (uint32_t)(uint64_t)v51, v60);
        v62 = (uint32_t)(uint64_t)v51 == v61;
        v63 = v62 ? (uint64_t)v51 : (uint64_t)v61;
        if ((uint32_t)(uint64_t)v51 != v61) {
            v51 = (void *)v63;
        } else {
            break;
        }
    }
    v51 = (void *)memcpy((void *)&g_148b37ac0 + ((uint64_t)(uint32_t)v63 << 4), local_1c058, v59);
    return (uint64_t)v51;
}
