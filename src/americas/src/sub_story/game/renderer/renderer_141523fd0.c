#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141523fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_141523fd0(struct s_141523fd0_0 *a1, struct s_141523fd0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_141523fd0_32 *v4;

    v1 = a2->f0x30_8;
    if (v1 == 3) {
        if ((uint8_t)sub_144db7b40(a2->f0x9c_32) != 0) {
            return 0;
        }
        if (a3 != 0) {
            v2 = sub_141524070(a1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        if (a4 == 0) {
            return 0;
        }
        v3 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        return 0;
    }
    if (v1 != 2) {
        return 0;
    }
    v4 = (struct s_141523fd0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v4 == NULL || (v4->f0xb79_8 & 8) == 0) {
        return 0;
    }
    v2 = sub_1450021b0(v4->f0x688_64);
    if (v2 != (uint64_t)a2) {
        return 0;
    }
    return 1;
}

int32_t sub_141524070(struct s_141524070_0 *a1, struct s_141524070_1 *a2)
{
    uint32_t v1, v9, v12, v13, v16;
    struct s_141524070_32 *v2;
    uint64_t v3, v5, v10, v14, v15;
    int32_t v4, v8;
    void *v6;
    struct s_141524070_1 *v7, *v11;

    if (a1 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141524070_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x1a4_32;
        if (v4 < 1) {
            v5 = 0;
        } else {
            v6 = (void *)v2 + 424;
            v7 = (struct s_141524070_1 *)(uint64_t)v4;
            for (;;) {
                v8 = *(uint32_u *)(v6 + 4);
                if (((uint32_t)v8 & 0x7fffffff) == 0x6f175677) break;
                if ((uint64_t)v7 == 1) {
                    v5 = 0;
                    goto L_b12;
                }
                v6 = v6 + 16;
                v7 = (void *)v7 - 1;
            }
            if (v8 < 0) {
                v5 = 0;
            } else {
                v9 = *(uint32_u *)(v6 + 8);
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v5 = 0;
                } else {
                    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                    if (v11 == NULL) {
                        v5 = 0;
                    } else {
                        v12 = v11->f0x30_32;
                        v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        v5 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
                    }
                }
            }
        }
    L_b12:
        if (v5 == (uint64_t)a1) {
            return 1;
        }
        v3 = 1;
    }
    if (sub_144da10f0(v1) != 0) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (sub_1415241e0(a1->f0x9c_32, 1, 137) == (uint64_t)a2) {
            return v3;
        }
    }
    v14 = sub_1412026b0(a2, a1);
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v14 != 0) {
        return v3;
    }
    v15 = sub_144fc0450(a2);
    if (v15 != 0) {
        v16 = (uint32_t)sub_144fc00c0(a1);
        if (v16 <= 299 && *(uint8_t *)(v15 + v16 + 20) == 5) {
            return v3;
        }
    }
    return 0;
}
