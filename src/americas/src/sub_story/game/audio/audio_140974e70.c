#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/scene/scene_140974f80.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"

uint64_t sub_140974e70(struct s_140974e70_0 *a1, void *a2, struct s_140974e70_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_140974e70_33 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14;
    uint8_t v9, v15;
    void *v11;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (struct s_140974e70_33 *)a1->f0x10_64;
    v2 = sub_140974f80(a1, a2 - *(uint64_u *)(a1->f0x8_64 + 16), &local_48, local_40);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        return v2;
    }
    v3 = local_48;
    if (__builtin_expect(!!(a5 == 0), 0)) {
        v4 = 0;
        do {
            v5 = sub_140974f70(a1->f0x8_64, v3, v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v8 = ((fn_t)v7)(v1, v5);
            } else {
                v8 = ((fn_t)v7)(v6, v1, v5);
            }
            v9 = (uint32_t)v8 != 1;
            v2 = (v8 & 0xffffffffffffff00) | v9;
            v4 = v4 + 1;
        } while ((v9 & (v4 < a4)) != 0);
    } else {
        v10 = 0;
        for (;;) {
            v11 = (void *)sub_140974f70(a1->f0x8_64, v3, v10);
            v2 = sub_145055cd0(v1->f0x8_64, v11);
            if (v2 == 0) {
                v10 = v10 + 1;
                if (v10 >= a4) break;
            } else {
                v12 = a3->f0x0_64;
                v13 = a3->f0x8_64;
                if (v12 == 0) {
                    v14 = ((fn_t)v13)(v1, v11);
                } else {
                    v14 = ((fn_t)v13)(v12, v1, v11);
                }
                v15 = (uint32_t)v14 != 1;
                v10 = v10 + 1;
                if ((v15 & (v10 < a4)) == 0) {
                    v2 = (v14 & 0xffffffffffffff00) | v15;
                    break;
                }
            }
        }
    }
    return v2;
}

void *sub_140974f70(struct s_140974f70_0 *a1, void *a2, uint64_t a3)
{
    return a2 + a3 * a1->f0x24_64;
}
