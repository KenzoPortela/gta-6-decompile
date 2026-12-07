#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fddc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int8_t sub_141fddc00(struct s_141fddc00_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v9, *v10, *v11;
    uint64_t v3, v4;
    uint32_t v5, v7, v8, v12;
    struct s_141fddc00_33 *v6;
    struct s_141fddc00_34 *v13;
    struct s_141fddc00_35 *v14;
    uint8_t local_41;

    if ((uint8_t)sub_140ae3cd0(a1->f0x214_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412669b0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0xf8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xf0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(*(uint64_u *)(v2 + v4) + 16);
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        v11 = v10 + 156;
                        v12 = *(uint32_u *)v11;
                        if ((uint8_t)sub_144da28f0(v12) == 0) {
                            if ((uint8_t)sub_145226d60(v12) == 0) goto L_b14;
                        }
                        v13 = (struct s_141fddc00_34 *)sub_144efb270(v12);
                        if (v13 != NULL) {
                            if (a1->f0x184_32 == v13->f0x13c_32) {
                                local_41 = 0;
                                ((int32_t (*)(FD_ANYARGS))sub_142dd7320)(a1, v10, &local_41, 0,   &v14);
                                if ((local_41 & 1) != 0) break;
                            } else if ((uint8_t)sub_1406e5e60(a1->f0xf0_64, a1->f0xf8_16, v10, 0, 0) != 0) {
                                local_41 = 0;
                                sub_142dd7320(a1, v10, &local_41, 0);
                                if ((local_41 & 1) != 0) {
                                    v14 = (struct s_141fddc00_35 *)sub_1454387b0(*(uint32_u *)v11);
                                    if ((uint8_t)(uint64_t)v14 == 0) break;
                                    v14 = (struct s_141fddc00_35 *)sub_1402eb370(v10, 0);
                                    if (v14 == NULL) break;
                                    if ((v14->f0xb270_8 & 0x30) == 0) break;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b14:
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    if (local_41 == 1) {
        *(uint8_t *)a3 = 1;
    }
    if (a1->f0x160_64 != 0) {
        *(uint8_t *)a2 = 1;
    }
    return 1;
}
