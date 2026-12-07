#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77920.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77fa0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"

void sub_140a77920(struct s_140a77b30_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    int64_t v2;
    struct s_140a77b30_0 *v4, *v5, *v6, *v9, *v10;
    uint64_t v7, v8;
    uint8_t local_138[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 7919) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_14243b4d0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 241) {
                    return;
                }
                do {
                    sub_14243b650(a1, a2);
                    v2 = v2 - 240;
                    a2 = a2 - 240;
                } while (v2 > 240);
                return;
            }
            sub_14243b7b0(local_138, a1, a2);
            v3 = *(ptr_u *)local_138;
            v4 = *(ptr_u *)&local_138[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_140a77920(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_140a77920(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 7920) {
                a1 = v4;
                break;
            }
        }
    }
    v5 = (void *)a1 + 240;
    if (((v5 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v6 = a1;
    v7 = 0xffffffffffffff10;
    for (;;) {
        sub_140a77fa0(local_138, v5);
        if ((uint8_t)sub_140a77bd0(local_138, a1) != 0) {
            v8 = 0;
            do {
                sub_140a77b00((void *)v5 + v8, (void *)v6 + v8);
                v8 = v8 - 240;
            } while (v7 != v8);
            v9 = a1;
        } else {
            v9 = (void *)v5 - 240;
            if ((uint8_t)sub_140a77bd0(local_138, v9) == 0) {
                v9 = v5;
                goto continue_b10;
            }
            for (;;) {
                sub_140a77b00((void *)v9 + 240, v9);
                v10 = (void *)v9 - 240;
                if ((uint8_t)sub_140a77bd0(local_138, v10) != 0) {
                    v9 = v10;
                } else {
                    break;
                }
            }
        }
    continue_b10:
        sub_140a77b00(v9, local_138);
        v5 = (void *)v5 + 240;
        if (v5 == a2) {
            return;
        }
        v6 = (void *)v6 + 240;
        v7 = v7 - 240;
    }
}
