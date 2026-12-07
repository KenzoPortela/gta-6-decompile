#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412eb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

uint64_t class_1463b66a0::vf7(struct s_1412eb4f0_1 *a2)
{
    struct s_14177d580_2 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v21;
    struct s_1412eb4f0_32 *v3;
    void *v5, *v10, *v13, *v19;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18, v20;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a2->f0x2298_64)), a2->f0x22a0_8, this->f0x54_8);
    }
    sub_1412eb670(&local_24, this, v1);
    v2 = local_24;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_1412eb5ab;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16;
                if (v17) {
                    return 0;
                }
                v19 = (void *)(v18 + 4);
                sub_14177d580(&local_28, this, v1);
                if (local_28 != 0) {
                    v20 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_28)));
                    if (v20 != 0) {
                        return v20;
                    }
                }
                local_2c = 0;
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v19)), &local_2c, 0) == 0) {
                    return 0;
                }
                v20 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_2c)));
                return v20;
            continue_1412eb5ab:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}
