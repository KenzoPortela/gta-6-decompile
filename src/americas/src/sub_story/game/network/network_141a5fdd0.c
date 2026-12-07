#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5fdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int32_t sub_141a5fdd0(void *a1, uint16_t a2, uint8_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_141a5fdf0(&local_18, a2, a3, a4);
}

int32_t sub_141a5fdf0(void *a1, uint16_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v21, v24, v26, v28, v34, v35;
    uint64_t v2, v16, v18, v19, v22, v23, v25, v30, v31, v32;
    void *v3, *v8, *v11, *v20, *v33;
    uint128_t v5, v9;
    struct s_14188ee20_1 *v15;
    struct s_141a5fdf0_32 *v27;
    struct s_141a5fdf0_33 *v29;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_145258940(&local_38, &local_50);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_50;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_141a5fee8;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    return 0;
                }
                if (a3 == 0) {
                    v16 = *(uint64_u *)&g_14a922f78;
                    *(uint128_t *)local_68 = 0;
                    v17 = (uint32_t)sub_14188ee20(v16, v15, a2, 0, local_68);
                    return v17;
                }
                v18 = *(uint64_u *)&g_14a922f78;
                *(uint128_t *)local_68 = 0;
                *(uint128_t *)local_48 = 0;
                v19 = sub_14188ee20(v18, v15, a2, local_68, local_48);
                v20 = *(ptr_u *)&local_68[8];
                v17 = v19;
                if ((uint8_t)v19 != 0) {
                    v21 = *(uint32_u *)&local_68[4];
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 << 4;
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = v23 + 16;
                            v26 = v24 + (*(uint32_u *)(v20 + v23) == 1);
                            v23 = v25;
                            v24 = v26;
                        } while (v22 != v23);
                        if (v26 != 0) {
                            sub_144f61f00(local_48);
                            v27 = (struct s_141a5fdf0_32 *)sub_140aeb590(v26, v26, sub_141c03370(sub_144f61f30(*(uint32_u *)local_48), 0xed3bc7484b4a230a, 1));
                            *(ptr_u *)a4 = v27;
                            v20 = *(ptr_u *)&local_68[8];
                            v28 = *(uint32_u *)&local_68[4];
                            if (v28 != 0) {
                                v29 = *(ptr_u *)&g_14a922ec8;
                                v30 = (uint64_t)v28 << 4;
                                v31 = 0;
                                v32 = 0;
                                do {
                                    v33 = v20 + v31;
                                    if (*(uint32_u *)v33 == 1) {
                                        v34 = (*(uint64_u *)(v33 + 8) - v29->f0x0_64) / v29->f0x8_32;
                                        *(uint32_u *)((void *)v27 + (uint32_t)v32 * v27->f0x10_32 + 40) = ror32((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v34 << 2)) & 0x7f000000) | v34, 24);
                                        v32 = (uint32_t)(v32 + 1);
                                    }
                                    v31 = v31 + 16;
                                } while (v30 != v31);
                            }
                        }
                    }
                }
                *(uint32_u *)&local_68[4] = 0;
                if (v20 == NULL) {
                    return v17;
                }
                sub_144d9c130(v20);
                return v17;
            continue_141a5fee8:
                v35 = (v12 - 1) & v12;
                v12 = v35;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
