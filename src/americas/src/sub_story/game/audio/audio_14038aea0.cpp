#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14038aea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

void sub_14038aea0(void *a1, struct s_14038aea0_1 *a2)
{
    struct s_144e68240_0 *v1;
    struct s_14038aea0_32 *v2;
    struct s_14038aea0_33 *v3;
    uint64_t v4, v8, v9, v15, v16, v19;
    uint32_t v5, v10, v17, v18;
    void *v6, *v7, *v13, *v14;
    struct s_14038aea0_34 *v11;
    int32_t v12;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_69();
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_58))) != 0) {
            sub_1432ea8a0(((void *)(*(uint64_u *)&local_58[32])), &local_5c);
            if (local_5c != 0) {
                sub_1432ea8a0(((void *)(*(uint64_u *)&local_58[32])), a1);
                return;
            }
        }
    }
    v2 = (struct s_14038aea0_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v4 = v2->f0x60_64;
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            v11 = ((struct s_14038aea0_34 *)(((char *)(v7)) + v10));
            if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v12 = v3->f0x14_32 - 1;
        if (v12 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v13 = (void *)v3->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
            v11 = ((struct s_14038aea0_34 *)(((char *)(v14)) + v18));
            v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == v4) break;
            if (v19 > v4) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v11 != NULL && v11->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v11->f0x10_64 + 180), a1);
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}
