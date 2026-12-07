#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daa150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf560.h"

int32_t sub_145daa150(void *a1, uint32_t a2, struct s_145daa150_2 *a3, void *a4)
{
    struct s_145daa150_32 *v1;
    uint32_t v2, v13, v16, v18, v24, v26, v27, v28, v34, v36, v41;
    struct s_145daa150_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v20, v21, v29, v30, v31, v38, v39;
    struct s_145daa150_34 *v11;
    struct s_145daa150_35 *v12;
    struct s_145daa150_36 *v14;
    void *v15, *v19, *v22, *v25, *v33, *v37, *v40;
    struct s_145daa150_37 *v17;
    struct s_145daa150_38 *v23;
    struct s_145daa150_39 *v32;
    struct s_145daa150_40 *v35;
    bool v42;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_u *)a1;
    v1 = (struct s_145daa150_32 *)sub_140d36970(&local_58);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145daa150_33 *)sub_140aeb590(0, 0, &g_14abc4420);
        *(ptr_u *)a4 = v3;
        v4 = *(uint64_u *)&g_14abce178;
        if (v4 <= (uint64_t)v3 && v4 + 0x1fffff >= (uint64_t)v3) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)a4 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)a4 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v3 = *(ptr_u *)a4;
            }
        }
        if (v3 == NULL) {
            return 0;
        }
        v7 = sub_144fc04a0(v1->f0x9c_32);
        if (v7 == 0) {
            return v3->f0x8_32;
        }
        sub_140004b40(&g_1492c73e8);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        *(uint64_u *)local_68 = v8;
        *(uint64_u *)&local_68[8] = v9;
        if (v8 != 0) {
            v10 = sub_14526e340(local_68);
            if (v10 != 0) {
                v11 = (struct s_145daa150_34 *)sub_144e28f80(v7);
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v14 = (struct s_145daa150_36 *)sub_1451ad320(v11->f0x0_32, v11->f0x8_64, (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13);
                if (v14 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v15 = (void *)v14->f0x8_64;
                v16 = (uint32_t)sub_141abd610(v14->f0x0_32, v15, a2);
                if (v16 == -1) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v17 = *(ptr_u *)(v15 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v18 = v17->f0x4_32;
                if (v18 == 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v19 = (void *)v17->f0x8_64;
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                for (;;) {
                    v22 = *(ptr_u *)(v19 + v21);
                    if (v22 != NULL) {
                        sub_145bcf560(a4, v22 + 280);
                    }
                    v21 = v21 + 8;
                    if (v20 == v21) {
                        sub_144d9dab0(&g_1492c73e8);
                        v3 = *(ptr_u *)a4;
                        return v3->f0x8_32;
                    }
                }
            }
        }
        v23 = (struct s_145daa150_38 *)sub_144e28f80(v7);
        v24 = v23->f0x0_32;
        v25 = (void *)v23->f0x8_64;
        v26 = v24 << 4;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v27 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        v29 = (uint64_t)(v24 & 0xfffffff) * 272;
        local_70 = v29;
        v30 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
        if (v30 != v29) {
            local_70 = local_70 + 16;
            v31 = v30 + 16;
            do {
                v32 = *(ptr_u *)(v25 + v31 + 8);
                if (v32 != NULL) {
                    v33 = (void *)v32->f0x8_64;
                    v34 = (uint32_t)sub_141abd610(v32->f0x0_32, v33, a2);
                    if (v34 != -1) {
                        v35 = *(ptr_u *)(v33 + (uint64_t)(v34 >> 4) * 272 + ((v34 & 0xf) << 4) + 24);
                        if (v35 != NULL) {
                            v36 = v35->f0x4_32;
                            if (v36 != 0) {
                                v37 = (void *)v35->f0x8_64;
                                v38 = (uint64_t)v36 << 3;
                                v39 = 0;
                                do {
                                    v40 = *(ptr_u *)(v37 + v39);
                                    if (v40 != NULL) {
                                        sub_145bcf560(a4, v40 + 280);
                                    }
                                    v39 = v39 + 8;
                                } while (v38 != v39);
                            }
                        }
                    }
                }
                if (v27 == v26) {
                    v41 = v26;
                    goto continue_b38;
                }
                v41 = v27 + 1;
                for (;;) {
                    v42 = v41 == v26;
                    if (v41 >= v26) {
                        if (v42) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) goto continue_b38;
                    v41 = v41 + 1;
                }
                v41 = v26;
            continue_b38:
                v31 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4) + 16;
                v27 = v41;
            } while (v31 != local_70);
        }
        sub_144d9dab0(&g_1492c73e8);
        v3 = *(ptr_u *)a4;
        v2 = v3->f0x8_32;
    }
    return v2;
}
