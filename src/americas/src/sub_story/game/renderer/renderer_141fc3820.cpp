#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc3820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7c70.h"

void class_146325520::vf1(struct s_141fc3820_1 *a2)
{
    struct s_141fc3820_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v19;
    void *v4, *v9, *v12, *v16, *v17;
    uint128_t v6, v10;
    uint64_t v18;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_141fc3820_32 *)a2->f0x8_64;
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
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_141fc388c;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = *(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return;
                }
                *(ptr_u *)local_38 = &local_40;
                *(ptr_u *)&local_38[8] = (void *)sub_142ad7c70;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                local_40 = (uint64_t)v16;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v17 = *(ptr_u *)v16;
                v18 = VTCALL(v17, 3)(v16, v10, v17, sub_140004380);
                sub_1413f4d30(this->f0xc_32, this->f0x10_32, (uint32_t)v18, a2, ((uint64_t)(local_38)));
                return;
            continue_141fc388c:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
