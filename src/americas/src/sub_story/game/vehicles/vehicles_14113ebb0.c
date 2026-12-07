#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c8a130.h"
#include "americas/src/sub_story/game/script/script_142af82a0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"

int32_t sub_14113ebb0(struct s_14113ebb0_0 *a1, uint32_t a2)
{
    struct s_14113ebb0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v13, v14, v15;
    struct s_14113ebb0_34 *v3;
    void *v6, *v12, *v16;
    uint8_t v9;
    uint64_t v10, v11, v17;
    struct s_141c8a130_1 *v18;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14113ebb0_32 *)sub_1410a9d40(a1, a2);
    if ((uint8_t)sub_1459810d0(v1) == 0) {
        if ((uint8_t)sub_143021060(v1) == 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)(sub_140081740(a1, a2) + 4);
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    sub_1401331f0(&local_2c, v6 + v4 * v3->f0x8_32);
                    v7 = local_2c;
                    if (((v7 != 0) & (uint8_t)sub_142af82a0(v7)) != 0) {
                        v8 = v7;
                        goto L_b8;
                    }
                }
            }
        }
    }
    if (a2 == 0) {
        v9 = v1->f0x1_8;
        if (v9 == 0) {
            return 0;
        }
        v10 = (uint64_t)((uint32_t)v9 << 7) * 3;
        v11 = 0;
        for (;;) {
            v12 = (void *)v1 + v11;
            if ((*(uint8_t *)(v12 + 242) & 4) != 0) goto continue_b19;
            v13 = *(uint32_u *)(v12 + 200);
            if (v13 != 0) {
                if ((uint8_t)sub_1402eb220(v13, 0, 1) != 0) {
                    v8 = v13;
                    break;
                }
            }
            v14 = *(uint32_u *)(v12 + 364);
            if ((uint8_t)v14 != 4 && (v14 & 0xff00) != 768) goto continue_b19;
            sub_140019da0(a1->f0xcc00_32, &local_30);
            v15 = local_30;
            if (v15 != 0) {
                v8 = v15;
                break;
            }
            return 0;
        continue_b19:
            v11 = v11 + 384;
            if (v10 == v11) {
                return 0;
            }
        }
    } else {
        v8 = a2;
    }
L_b8:
    v16 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v16 == NULL) {
        return 0;
    }
    v17 = sub_141c8a130(v8, v16, v16);
    if ((uint8_t)v17 != 0) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v18 = (struct s_141c8a130_1 *)sub_144e58940(*(uint32_u *)(v16 + 156));
    if (v18 == NULL) {
        return 0;
    }
    return sub_141c8a130(v8, v18, v16);
}
