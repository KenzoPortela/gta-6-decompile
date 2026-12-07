#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145585a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/audio/audio_141e811b0.h"

void sub_145585a50(struct s_145585a50_0 *a1)
{
    void *v1, *v10, *v13, *v16;
    uint32_t v2, v6, v7, v8, v9, v11, v12, v14, v18, v22, v23;
    uint64_t v3, v4, v5, v15, v17, v19;
    uint16_t v20, v21;
    uint32_t local_4c;

    v1 = *(ptr_u *)&g_14ab4e870;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e880 + 31;
    if (v2 < 32) {
        return;
    }
    v3 = v2 >> 5;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v1 + v5));
        if (v6 >= 32) goto continue_b4;
        v7 = v6;
        v8 = 0xffffffff;
        for (;;) {
            v9 = rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            v10 = v1 + v5;
            v11 = *(uint32_u *)v10;
            v12 = v7 & 0x1f;
            *(uint32_u *)v10 = v11 & ~shl32(1, v12);
            if (lshr32(v11, v12) & 1) {
                v13 = *(ptr_u *)&g_14ab4e860;
                local_4c = v9;
                v14 = (uint32_t)v4 << 5;
                v15 = a1->f0x8_64;
                v16 = v13 + (uint64_t)(v7 | v14) * 112;
                if (v15 != 0) {
                    v17 = a1->f0x0_64;
                    if (v17 == 0) {
                        ((fn_t)v15)(v16, v14, v15, v13);
                    } else {
                        ((fn_t)v15)(v17, v16, v15, v13);
                    }
                }
                v18 = ((int64_t)((uint64_t)v16 - *(uint64_u *)&g_14ab4e860) >> 4) * 7905747460161236407;
                v19 = *(uint64_u *)&g_14ab4e878 + ((*(uint32_u *)&g_14ab4e880 <= v18 ? 0xffffffff : (uint64_t)v18) << 1);
                v20 = *(uint16_u *)v19;
                if (v20 == 0xffff) {
                    v21 = 1;
                } else {
                    v21 = v20 + 1;
                }
                *(uint16_u *)v19 = v21;
                if (v13 != NULL) {
                    sub_140f16580(&g_14ab4e850, v16, v16, 1);
                }
            }
            v1 = *(ptr_u *)&g_14ab4e870;
            v22 = v8 & v9;
            v23 = ctz32(*(uint32_u *)(v1 + v5) & v22);
            if (v23 > 31) break;
            v7 = v23;
            v8 = v22;
        }
    continue_b4:
        v4 = v4 + 1;
    } while (v4 != v3);
    return;
}
