#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140953ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140953ca0(struct s_140953ca0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140953ca0_32 *v2;
    uint32_t v3, v4, v5, v6, v12, v14, v16, v17, v20, v22, v23, v26, v27, v29, v33, v35, v36, v39, v41,
        v42, v43, v44;
    uint64_t v7, v10, v11, v24, v25, v30, v31, v45;
    struct s_140953ca0_33 *v8;
    bool v9;
    void *v13, *v18, *v21, *v28, *v32, *v37, *v40;
    uint128_t v15, v19, v34, v38;
    int16_t v46;
    struct s_140953ca0_34 *v47, *v49;
    struct s_140953ca0_35 *v48;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[24];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        local_48 = v7;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147663cc0, __noarg, __noarg);
        v8 = (struct s_140953ca0_33 *)a1->f0x20_64;
        v9 = v8 == NULL;
        if (v9) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = v8->f0x60_64;
            v11 = v10;
        }
        if ((uint8_t)sub_141986d40(v10) == 0) {
            v12 = *(uint32_u *)&g_147661188;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_147661190;
                v14 = v12 - 1;
                v15 = (uint8_t)v11 & 0x7f;
                v16 = (uint32_t)v11 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = v13 + (uint64_t)v17 * 8464;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(v21 + (uint64_t)v23 * 528) != v11) goto continue_140953dc0;
                            if ((v23 | (v17 << 4)) == -1) goto break_b17;
                            if (v9) {
                                v24 = 0;
                            } else {
                                v24 = v8->f0x60_64;
                            }
                            local_40 = v24;
                            sub_140b99630(local_38, &local_40);
                            v25 = (uint64_t)local_38;
                            goto L_b27;
                        continue_140953dc0:
                            v26 = (v22 - 1) & v22;
                            v22 = v26;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        }
    break_b17:
        v27 = *(uint32_u *)&g_147661198;
        if (v27 == 0) {
            v28 = NULL;
            sub_144d9dab0(&g_147663cc0);
            return v28;
        }
        v29 = v27 - 1;
        v30 = v7 * 0xff51afd7ed558ccd;
        v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
        v32 = *(ptr_u *)&g_1476611a0;
        v33 = (v31 >> 33) ^ v31;
        v34 = (uint8_t)v33 & 0x7f;
        v35 = v33 >> 7;
        for (;;) {
            v36 = v35 & v29;
            v37 = v32 + (uint64_t)v36 * 8464;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = v37 + 16;
                v41 = (uint16_t)v39;
                do {
                    v42 = ctz32(v41);
                    if (*(uint64_u *)(v40 + (uint64_t)v42 * 528) != v7) goto continue_140953e8d;
                    if ((v42 | (v36 << 4)) == -1) {
                        v28 = NULL;
                        sub_144d9dab0(&g_147663cc0);
                        return v28;
                    }
                    sub_141f8ce40(local_38, &local_48);
                    v25 = (uint64_t)local_38;
                    goto L_b27;
                continue_140953e8d:
                    v43 = (v41 - 1) & v41;
                    v41 = v43;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                v28 = NULL;
                sub_144d9dab0(&g_147663cc0);
                return v28;
            }
            v35 = v36 + 1;
        }
    L_b27:
        v44 = *(uint32_u *)(v25 + 12);
        v45 = ((uint64_t)a2 << 7) + ((uint64_t)(v44 >> 4) * 8464 + *(uint64_u *)v25 + (uint64_t)(v44 & 0xf) * 528);
        v46 = *(uint16_u *)(v45 + 138);
        if (v46 != -1) {
            v47 = (struct s_140953ca0_34 *)sub_142608710((uint32_t)v46);
            if ((int8_t)v47->f0x6f_8 < 0) {
                v48 = (struct s_140953ca0_35 *)sub_1401cdab0(v47->f0x70_8);
            } else {
                if ((v47->f0x6d_8 & 0xc) != 0) {
                    v28 = NULL;
                    sub_144d9dab0(&g_147663cc0);
                    return v28;
                }
                v48 = (struct s_140953ca0_35 *)v47->f0x40_64;
            }
        } else {
            if (*(int8_t *)(v45 + 135) >= 0) {
                v48 = *(ptr_u *)(v45 + 88);
                if (((v48 == NULL) | ((*(uint8_t *)(v45 + 133) & 0xc) != 0)) != 0) {
                    v28 = NULL;
                    sub_144d9dab0(&g_147663cc0);
                    return v28;
                }
                v28 = (void *)v48->f0x28_64;
                sub_144d9dab0(&g_147663cc0);
                return v28;
            }
            v49 = (struct s_140953ca0_34 *)(v45 + 24);
            v48 = (struct s_140953ca0_35 *)sub_1401cdab0(v49->f0x70_8);
        }
        if (v48 != NULL) {
            v28 = (void *)v48->f0x28_64;
            sub_144d9dab0(&g_147663cc0);
            return v28;
        }
        v28 = NULL;
        sub_144d9dab0(&g_147663cc0);
        return v28;
    }
    return NULL;
}
