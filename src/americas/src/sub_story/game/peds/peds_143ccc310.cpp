#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccc310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/scene/scene_141081290.h"
#include "americas/src/sub_story/game/peds/peds_143997ff0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"

int32_t class_146563cf0::vf8(void *a2, uint8_t a3)
{
    uint64_t v1, v7, v11, v13, v14, v15, v25, v26, v32;
    void *v2, *v3, *v4, *v8, *v18, *v22, *v24, *v27, *v28, *v31, *v33;
    uint32_t v5, v10, v16;
    struct s_143ccc310_32 *v6;
    struct s_143ccc310_33 *v9;
    int64_t v12;
    uint8_t v17, v19, v20, v23, v29;
    bool v21;
    int32_t v30;
    uint8_t local_4a;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = 38;
    do {
        v2 = ((char *)(a2)) + v1;
        *(uint64_u *)(((char *)(v2)) - 38) = 0;
        *(uint32_u *)(((char *)(v2)) - 30) = 0x3fffff;
        *(uint128_u *)(((char *)(v2)) - 26) = 0;
        *(uint128_u *)(((char *)(v2)) - 16) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 2598);
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(ptr_u *)(((char *)(v3)) + 40);
    v5 = *(uint32_u *)(((char *)(v3)) + 156);
    if ((uint8_t)sub_1452df110(v4, v5) == 0) {
        return 0;
    }
    v6 = (struct s_143ccc310_32 *)sub_1450a16e0(v5);
    v7 = sub_143997ff0(v6->f0x154_32, ((void *)(v6->f0x158_64)));
    v8 = *(ptr_u *)v4;
    local_4a = v7;
    v9 = (struct s_143ccc310_33 *)VTCALL(v8, 35)(v4);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x1c_32;
    local_48 = (uint64_t)v3;
    if (v10 == 0) {
        return 0;
    }
    v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
    v12 = 0;
    v13 = 10;
    v14 = 0;
    v15 = 48;
    v16 = 0;
    do {
        if (v12 >= (int32_t)v9->f0x1c_32) goto continue_b15;
        v17 = v9->f0x3a1_8;
        v18 = (void *)v9->f0x20_64;
        v19 = *(uint8_t *)(v9->f0x10_64 + v13);
        v20 = v17 & 8;
        v21 = (v19 & 2) == 0;
        if (v21 || v20 == 0) {
            v22 = (void *)v9->f0x30_64;
            v23 = v17 & 4;
            v24 = ((char *)(v22)) + v14;
            v25 = *(uint64_u *)(v23 == 0 ? (uint64_t)v24 : (uint64_t)v24 + 24);
            if (v21 || v20 == 0) {
                if (v23 != 0) {
                    v26 = (uint64_t)v18 + v12 * 272 + 40;
                } else {
                    v26 = (uint64_t)v18 + v15 - 4;
                }
            } else {
                v26 = (uint64_t)v18 + v12 * 272 + 48;
            }
        } else {
            v22 = (void *)v9->f0x30_64;
            v25 = *(uint64_u *)(((char *)(v22)) + v14 + 48);
            v26 = (uint64_t)v18 + v12 * 272 + 48;
        }
        if (v25 == 0) {
            if (!((*(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 908) >> ((uint32_t)v12 & 0x1f)) & 1)) goto continue_b15;
            v27 = ((char *)(v22)) + v14;
            v28 = ((char *)(v18)) + v15;
            v29 = ((v9->f0x3d_8 & 4) == 0) | ((v19 & 0x10) == 0);
            v25 = *(uint64_u *)(v29 != 0 ? (uint64_t)v27 + 24 : (uint64_t)v27 + 48);
            if (v25 != 0) {
                v26 = v29 == 0 ? (uint64_t)v28 : (uint64_t)v28 - 8;
            } else {
                v25 = *(uint64_u *)v27;
                if (v25 == 0) goto continue_b15;
                v26 = (uint64_t)v28 - 4;
            }
        }
        v30 = v16 + (uint32_t)sub_141081290(v9, a2, v16, v3, v25, (uint8_t)v7, ((uint64_t)(((char *)(v18)) + v15 - 32)), *(uint32_u *)v26, (uint32_t)v12, a3);
        if (v30 > 63) {
            return v30;
        }
        v16 = v30;
    continue_b15:
        v14 = v14 + 80;
        v12 = v12 + 1;
        v13 = v13 + 16;
        v15 = v15 + 272;
    } while (v11 != v14);
    if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(v3)), 0xe4401c70) == 0) {
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(v3)), 0x10b07abf) == 0) {
            return v16;
        }
    }
    if ((int32_t)v16 >= 1) {
        v31 = ((char *)(a2)) + 32;
        v32 = v16;
        do {
            v33 = ((char *)(v31)) + 3;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
            v31 = ((char *)(v31)) + 40;
            v32 = v32 - 1;
        } while (v32 != 0);
    }
    return v16;
}
