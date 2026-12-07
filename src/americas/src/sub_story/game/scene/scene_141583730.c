#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_141583730(struct s_141583730_0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v9, v10, v11, v13, v15;
    void *v2, *v5, *v6, *v8, *v14;
    struct s_141583730_32 *v3;
    uint32_t v12;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 328;
    v4 = v1 * 328 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        v5 = a2 + 567;
        for (;;) {
            memcpy((void *)v3 - 328, v3, 200);
            v6 = (void *)v3 - 128;
            v7 = v3->f0xc8_64;
            if (*(uint64_u *)v6 != 0) {
                sub_145171ef0(*(uint32_u *)((void *)v3 - 120));
            }
            *(uint64_u *)v6 = v7;
            if (v7 != 0) {
                *(uint32_u *)((void *)v3 - 120) = (uint32_t)sub_145171ec0(v7);
            }
            v8 = (void *)v3 - 8;
            v9 = *(uint64_u *)v8;
            *(uint64_u *)((void *)v3 - 112) = v3->f0xd8_64;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v5 - 328) & 0xfffffffffffffff0);
            }
            v10 = v3->f0x138_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 - 328) & 0xfffffffffffffff0, (uint64_t)v5 & 0xfffffffffffffff0);
            }
            v11 = v3->f0x140_64;
            v5 = v5 + 328;
            *(uint64_u *)((void *)v3 - 24) = v3->f0x130_64;
            *(uint64_u *)((void *)v3 - 16) = v10;
            *(uint64_u *)v8 = v11;
            v3 = (void *)v3 + 328;
            if ((uint64_t)v3 == v4) break;
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v12 = (uint32_t)v1 - 1;
    v13 = (uint64_t)v12 * 328;
    a1->f0x4_32 = v12;
    v14 = v2 + v13;
    v15 = *(uint64_u *)(v14 + 320);
    if (v15 != 0) {
        ((fn_t)v15)(((uint64_t)v14 + 239) & 0xfffffffffffffff0, v13);
    }
    if (*(uint64_u *)(v14 + 200) != 0) {
        sub_145171ef0(*(uint32_u *)(v14 + 208));
    }
    return;
}
