#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420f77d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1420f77d0(uint32_t a1, uint32_t a2)
{
    struct s_1420f77d0_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v9;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_149e2cc38;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = v1->f0x8_32;
        if (v3 == 0) {
            v2 = 0xffffffff;
        } else if ((int32_t)v3 < 1) {
            v2 = 0xffffffff;
        } else {
            v4 = v3 - 1;
            if (a2 != 0) {
                v5 = 0;
                for (;;) {
                    v6 = (uint32_t)(v5 + v4) >> 1;
                    if (v3 > v6) {
                        v7 = *(uint32_u *)((void *)v1 + ((uint64_t)v6 << 3) + 12);
                        if (v7 >= a2) {
                            if (v7 <= a2) {
                                v8 = v6;
                                break;
                            }
                            v4 = v6 - 1;
                            goto continue_b16;
                        }
                    }
                    v5 = v6 + 1;
                continue_b16:
                    if ((int32_t)v5 > (int32_t)v4) {
                        v2 = 0xffffffff;
                        goto L_b8;
                    }
                }
            } else {
                for (;;) {
                    v9 = (uint32_t)v4 >> 1;
                    if (v3 <= v9) {
                        v8 = v9;
                        break;
                    }
                    if (*(uint32_u *)((void *)v1 + ((uint64_t)v9 << 3) + 12) == 0) {
                        v8 = v9;
                        break;
                    }
                    if ((uint32_t)v4 <= 1) {
                        v2 = 0xffffffff;
                        goto L_b8;
                    }
                    v4 = v9 - 1;
                }
            }
            if (v3 <= v8) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)((void *)v1 + ((uint64_t)v8 << 3) + 16);
            }
        }
    }
L_b8:
    if ((uint32_t)sub_144e66270(v2) != 0) {
        sub_141ab60f0((void *)&g_149e2cc60 + ((uint64_t)a1 << 5), v2); return;
    }
    return;
}
