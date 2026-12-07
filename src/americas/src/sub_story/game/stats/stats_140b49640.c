#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49640.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void sub_140b49640(struct s_140b49640_0 *a1)
{
    uint64_t v1, v3, v12, v13, v15, v16;
    void *v2, *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v14;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = VCALL(a1, 14)(a1);
    if (*(uint8_t *)(a1->f0x10_64 + 32) == 1) {
        VCALL(a1, 11)(a1);
    } else {
        v2 = (void *)sub_144d9fa40(*(uint32_u *)(a1->f0x18_64 + 156));
        if (v2 != NULL) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v4 = v2 + v3;
            v5 = *(uint8_t *)(v4 + 24);
            if (v5 == 30) {
                v6 = *(uint8_t *)(v4 + 25);
                if (v6 != 30) {
                    v7 = v6;
                } else {
                    v8 = *(uint8_t *)(v4 + 26);
                    if (v8 != 30) {
                        v7 = v8;
                    } else {
                        v9 = *(uint8_t *)(v4 + 27);
                        if (v9 != 30) {
                            v7 = v9;
                        } else {
                            v10 = *(uint8_t *)(v4 + 28);
                            if (v10 != 30) {
                                v7 = v10;
                            } else {
                                v11 = *(uint8_t *)(v4 + 29);
                                if (v11 == 30) goto L_b6;
                                v7 = v11;
                            }
                        }
                    }
                }
            } else {
                v7 = v5;
            }
            v12 = *(uint64_u *)(v2 + ((uint64_t)v7 << 3) + 160);
            if (v12 != 0) {
                VCALL(a1, 12)(a1, v12);
            }
        L_b6:
            v13 = sub_144db7870(v2);
            v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14a95df30 + 192);
            if (v14 != 255) {
                v15 = *(uint64_u *)(v13 + ((uint64_t)v14 << 3) + 16);
                if (v15 != 0) {
                    VCALL(a1, 13)(a1, v15);
                }
            }
        }
    }
    if ((uint8_t)v1 != 0) {
        a1->f0x8_8 = 0;
        v16 = a1->f0xd8_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)a1 + 151) & 0xfffffffffffffff0, a1, a1->f0x18_64); return;
        }
    }
    return;
}
