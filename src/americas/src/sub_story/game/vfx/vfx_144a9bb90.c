#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9bb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_144a9bb90(struct s_144a9bb90_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9bb90_32 *v3;
    uint32_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v16, v19, v20, v23, v24, v25, v26, v29, v30, v31,
        v32, v33, v35, v36;
    struct s_144a9bb90_33 *v5;
    struct s_144a9bb90_34 *v8;
    void *v15, *v21, *v27;
    uint128_t v17, v18, v22, v28;
    uint8_t v34;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9bb90_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9bb90_33 *)sub_14515d910(v4);
    if (v5 == NULL) {
        return;
    }
    if (a2 == 0) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x20) != 0) {
            return;
        }
        v7 = v6 | 0x20;
    } else {
        v8 = (struct s_144a9bb90_34 *)sub_144fe37f0(v4);
        v9 = v8->f0x30_32;
        if (v9 == 0) {
            return;
        }
        v10 = v9 - 1;
        v11 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)v8->f0x38_64;
        v16 = v14 >> 7;
        v17 = (uint8_t)v14 & 0x7f;
        v18 = v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v19 = v16;
        for (;;) {
            v20 = v19 & v10;
            v21 = v15 + (uint64_t)v20 * 144;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v18));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v11) goto continue_144a9bc7b;
                    if ((v25 | (v20 << 4)) == -1) {
                        return;
                    }
                    for (;;) {
                        v26 = v16 & v10;
                        v27 = v15 + (uint64_t)v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v18));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) == v11) {
                                    v32 = v31 | (v26 << 4);
                                    goto break_b22;
                                }
                                v33 = (v30 - 1) & v30;
                                v30 = v33;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                            v32 = 0xffffffff;
                            break;
                        }
                        v16 = v26 + 1;
                    }
                break_b22:
                    v34 = *(uint8_t *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 520);
                    if ((v34 & 2) != 0) {
                        return;
                    }
                    v35 = v5->f0x10_32;
                    if (((uint8_t)v35 & 0x20) == 0) {
                        return;
                    }
                    v7 = v35 & 0xffffffdf;
                    goto break_b25;
                continue_144a9bc7b:
                    v36 = (v24 - 1) & v24;
                    v24 = v36;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                return;
            }
            v19 = v20 + 1;
        }
    }
break_b25:
    v5->f0x10_32 = v7;
    if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
        ((fn_t)v5->f0x30_64)((void *)v5 + 24, 5); return;
    }
    return;
}
