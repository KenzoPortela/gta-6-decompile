#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc3660.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/task/ai_141905830.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7a40.h"

void class_146325580::vf1(struct s_141fc3660_1 *a2)
{
    struct s_141fc3660_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v24, v25, v29;
    void *v4, *v9, *v12, *v17, *v21, *v28;
    uint128_t v6, v10;
    uint64_t v16, v19, v22, v23, v27;
    struct s_141fc3660_33 *v18;
    uint16_t v20;
    struct s_141fc3660_34 *v26;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_141fc3660_32 *)a2->f0x8_64;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x8_32;
    v4 = (void *)v1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_141fc36db;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (uint64_t)(v15 >> 4) * 272;
                v17 = *(ptr_u *)(((char *)(v4)) + v16 + ((v14 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    return;
                }
                v18 = (struct s_141fc3660_33 *)VCALL(v17, 1)(v17, v16, v5, v3);
                if (v18 == NULL) {
                    return;
                }
                if (this->f0x14_32 == 0) {
                    *(ptr_u *)local_70 = v18;
                    *(ptr_u *)&local_70[8] = this;
                    *(ptr_u *)local_60 = local_70;
                    *(ptr_u *)&local_60[8] = (void *)sub_142ad7a40;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    v19 = VCALL(v17, 3)(v17, sub_140004380, sub_1408d04c0);
                    sub_1413f4d30(this->f0xc_32, this->f0x10_32, (uint32_t)v19, a2, ((uint64_t)(local_60)));
                    return;
                }
                v20 = v18->f0x10_16;
                if (v20 == 0) {
                    return;
                }
                v21 = (void *)v18->f0x8_64;
                v22 = (uint32_t)v20 << 2;
                v23 = 0;
                do {
                    v24 = *(uint32_u *)(((char *)(v21)) + v23);
                    v25 = this->f0x14_32;
                    *(uint32_u *)local_70 = 0;
                    *(uint32_u *)&local_70[4] = v24;
                    v26 = (struct s_141fc3660_34 *)a2->f0x0_64;
                    v27 = v24 != v25;
                    sub_140019da0(v26->f0x10_32, local_70);
                    v28 = ((char *)((void *)this)) + (v27 << 3);
                    sub_141905830(((struct s_140868c30_0 *)(v26)), local_70, *(uint32_u *)(((char *)(v28)) + 24), *(uint32_u *)(((char *)(v28)) + 28));
                    v23 = v23 + 4;
                } while (v22 != v23);
                return;
            continue_141fc36db:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
