#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c27f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061220.h"

uint64_t class_14634cba0::vf8(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v7, v9, v10, v13, v15, v16, v17, v18;
    struct s_142c27f10_32 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf9)(this)   != 0) {
        v1 = sub_142c27790(((struct class_146347150 *)(this)), a2);
        if (v1 != 0) {
            return v1;
        }
    }
    v1 = sub_143061220(this->f0x30_32);
    if (v1 != 0) {
        return v1;
    }
    v2 = this->f0x78_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            v3 = v2;
            return sub_143061220(v3);
        }
        v6 = (void *)v4->f0x28_64;
        v7 = v5 - 1;
        v8 = (uint8_t)v2 & 0x7f;
        v9 = v2 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v2) goto continue_142c27fb7;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        v3 = v2;
                        return sub_143061220(v3);
                    }
                    v1 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), ((char *)((void *)this)) + 148)));
                    if (v1 != 0) {
                        return v1;
                    }
                    v3 = this->f0x78_32;
                    return sub_143061220(v3);
                continue_142c27fb7:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = v2;
                break;
            }
            v9 = v10 + 1;
        }
    }
    return sub_143061220(v3);
}
