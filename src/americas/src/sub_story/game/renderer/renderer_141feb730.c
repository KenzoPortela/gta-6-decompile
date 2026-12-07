#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb730.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141feb730(struct s_141feb730_0 *a1)
{
    uint32_t v1, v8, v10, v12, v13;
    void *v2, *v4, *v9, *v11;
    uint64_t v3, v5, v6;
    struct s_1409519a0_0 *v7;

    v1 = a1->f0x1f8_32;
    v2 = (void *)a1->f0x200_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b5;
            }
            v4 = v4 + 12;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        for (;;) {
            v7 = (struct s_1409519a0_0 *)sub_144da31b0(v2 + v6 * 12 + 4);
            if (v7 != NULL) {
                sub_1409519a0(v7, 1, 0x7585d45d);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v8 = v1;
            } else {
                v8 = (uint32_t)v3 + 1;
                for (;;) {
                    if (v8 >= v1) {
                        if (v8 == v1) {
                            v6 = v1;
                            v8 = v1;
                            break;
                        }
                    } else {
                        v6 = v8;
                        if (*(uint32_u *)(v2 + v6 * 12) != 0) break;
                    }
                    v8 = v8 + 1;
                }
            }
            v5 = a1->f0x1f8_32;
            v9 = (void *)a1->f0x200_64;
            if ((uint64_t)v2 + v6 * 12 == (uint64_t)v9 + v5 * 12) {
                v2 = v9;
                break;
            }
            v3 = v8;
        }
    }
L_b5:
    v10 = a1->f0x1fc_32;
    if (v10 != 0) {
        v11 = v2;
        v12 = v10;
        do {
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                v13 = a1->f0x1fc_32 - 1;
                a1->f0x1fc_32 = v13;
                v12 = v13;
            }
            v11 = v11 + 12;
        } while (v12 != 0);
        v5 = a1->f0x1f8_32;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x200_64 = 0;
        a1->f0x1f8_32 = 0;
    }
    return;
}
