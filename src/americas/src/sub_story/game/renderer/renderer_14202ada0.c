#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ada0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"

void sub_14202ada0(void *a1, float a2, float a3, float a4)
{
    float v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v13, v17, v18;
    uint32_t v5, v11, v12;
    uint8_t v14, v16;
    void *v15, *v19;

    v1 = a4 * 1.5f;
    v2 = sub_144e91d50(a2 - v1);
    v3 = sub_144e91d50(v1 + a2);
    v4 = sub_144e91d80(a3 - v1);
    v5 = (uint32_t)sub_144e91d80(v1 + a3);
    v6 = sub_144e91d50(a2 - a4);
    v7 = sub_144e91d50(a2 + a4);
    v8 = sub_144e91d80(a3 - a4);
    v9 = sub_144e91d80(a3 + a4);
    if ((uint32_t)v2 > (uint32_t)v3) {
        return;
    }
    if ((uint32_t)v4 > v5) {
        return;
    }
    v10 = (uint32_t)v4;
    v11 = (uint32_t)v3 + 1;
    v12 = (uint64_t)v5 + 1;
    v13 = (uint32_t)v2;
    v14 = v5;
    v15 = a1 + (uint32_t)v2 * 80 + 0x12c20;
    do {
        v16 = (v13 > (uint32_t)v7) | (v13 < (uint32_t)v6);
        v14 = v16;
        if (v16 == 0) {
            v17 = v10;
            do {
                if (v17 >= (uint32_t)v8) {
                    v14 = 2;
                    if (v17 <= (uint32_t)v9) {
                        *(uint8_t *)(v15 + v17) = v14;
                        goto continue_b13;
                    }
                }
                v14 = 1;
                if (__builtin_expect(!!(*(uint8_t *)(v15 + v17) == 0), 1)) {
                    *(uint8_t *)(v15 + v17) = v14;
                }
            continue_b13:
                v17 = v17 + 1;
            } while (v12 != (uint32_t)v17);
        } else {
            v18 = v10;
            do {
                v19 = v15 + v18;
                if (*(uint8_t *)v19 == 0) {
                    *(uint8_t *)v19 = 1;
                }
                v18 = v18 + 1;
            } while (v12 != (uint32_t)v18);
        }
        v13 = v13 + 1;
        v15 = v15 + 80;
    } while (v11 != (uint32_t)v13);
    return;
}
