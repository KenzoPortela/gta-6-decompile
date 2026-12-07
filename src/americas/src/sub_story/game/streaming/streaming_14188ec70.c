#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14188ec70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14061bdb0.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/physics/physics_143b49f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int32_t sub_14188ec70(struct s_14188ec70_0 *a1, void *a2)
{
    uint64_t v1, v6, v18, v23, v24;
    uint16_t v2;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v19, v21, v26, v27;
    void *v4, *v11, *v14, *v20, *v25;
    uint128_t v8, v12;
    bool v22;
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(uint64_u *)&g_14a922f78;
    *(uint128_t *)local_78 = 0;
    sub_14061bdb0(a1, local_48);
    v2 = a1->f0x20_16;
    local_58 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_58, &local_60);
    v3 = *(uint32_u *)&g_14a922c08;
    v4 = *(ptr_u *)&g_14a922c10;
    if (v3 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = local_60;
        v7 = v3 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = (uint32_t)v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v4 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v14 + (v16 << 4)) == v6) {
                        v5 = v16 | (v10 << 4);
                        goto break_b6;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v18 = sub_14188ee20(v1, *(uint64_u *)(v4 + (uint64_t)(v5 >> 4) * 272 + ((v5 & 0xf) << 4) + 24), v2, local_78, local_48);
    if ((uint8_t)v18 == 0) {
        *(uint8_t *)a2 = 0;
        v19 = v18;
        v20 = *(ptr_u *)&local_78[8];
        v18 = v19;
    } else {
        v21 = *(uint32_u *)&local_78[4];
        v22 = v21 != 0;
        *(uint8_t *)a2 = v22;
        v20 = *(ptr_u *)&local_78[8];
        if (v22) {
            v23 = (uint64_t)v21 << 4;
            v24 = 0;
            do {
                v25 = v20 + v24;
                v26 = *(uint32_u *)v25;
                if (v26 == 0) {
                    sub_143b49f50(*(uint32_u *)(v25 + 4), 1);
                } else if (v26 == 1) {
                    sub_142b2da30(*(uint64_u *)(v25 + 8));
                }
                v24 = v24 + 16;
            } while (v23 != v24);
            v27 = v18;
            v20 = *(ptr_u *)&local_78[8];
            v18 = v27;
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
        v18 = (uint32_t)v18;
    }
    return v18;
}
