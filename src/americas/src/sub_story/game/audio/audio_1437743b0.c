#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437743b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/renderer/renderer_142056080.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

void sub_1437743b0(struct s_1437743b0_0 *a1, struct s_14187e630_0 *a2, uint32_t a3, struct s_1437743b0_3 *a4)
{
    struct s_1437743b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v24, v27, v28;
    void *v8, *v12, *v19, *v22, *v23, *v26;
    uint128_t v9, v13;
    struct s_1437743b0_34 *v18;
    uint64_t v21, v25;
    uint32_t local_3c;

    sub_142056080(a2);
    v1 = (struct s_1437743b0_32 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x28_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v3;
            v12 = v8 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143774468;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b25;
                    if (a4 == NULL) goto break_b25;
                    v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    if (v18 == NULL) goto break_b25;
                    v19 = (void *)v18->f0x80_64;
                    v20 = v18->f0x7c_32;
                    v21 = (uint64_t)v20 << 2;
                    v22 = v19 + v21;
                    if (v20 != 0) {
                        while (*(uint32_u *)v19 != a3) {
                            if (v21 == 4) {
                                v19 = v22;
                                goto L_b17;
                            }
                            v19 = v19 + 4;
                            v21 = v21 - 4;
                        }
                    }
                L_b17:
                    sub_140019da0(*(uint32_u *)(a4->f0x10_64 + 12), &local_3c);
                    v23 = (void *)v18->f0x70_64;
                    v24 = v18->f0x6c_32;
                    v25 = (uint64_t)v24 << 2;
                    v26 = v23 + v25;
                    if (v24 != 0) {
                        v27 = local_3c;
                        while (*(uint32_u *)v23 != v27) {
                            if (v25 == 4) {
                                v23 = v26;
                                break;
                            }
                            v23 = v23 + 4;
                            v25 = v25 - 4;
                        }
                    }
                    if (v19 != v22 || v23 != v26) goto L_b26;
                    goto break_b25;
                continue_143774468:
                    v28 = (v15 - 1) & v15;
                    v15 = v28;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b25:
    v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
L_b26:
    if (v1 == NULL) {
        return;
    }
    sub_1419c6e80(a2, v1, 0);
    sub_14187e630(a2, v1, 0); return;
}
