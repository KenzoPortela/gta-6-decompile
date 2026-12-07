#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14360fa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140450720.h"
#include "americas/src/sub_story/game/task/ai_142cfd850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_1464793c0__vf1(uint64_t a1, struct s_14360fa50_1 *a2)
{
    struct s_14360fa50_32 *v1;
    struct s_14360fa50_33 *v2;
    struct s_14360fa50_36 *v3;
    struct s_14360fa50_37 *v4;
    uint32_t v5, v11;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14;
    struct s_14360fa50_35 *v9, *v15;
    struct s_14360fa50_34 *v10;
    struct s_14360fa50_38 *v16;
    struct s_142cfd850_0 *v17, *v18;
    uint8_t local_32[2];

    v1 = (struct s_14360fa50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360fa50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14360fa50_36 *)v1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_14360fa50_37 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b17;
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 == NULL) goto continue_b16;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x4ce01a00)   != 0) {
                        sub_140450720(v9);
                        goto L_b20;
                    }
                continue_b16:
                    v8 = v8 + 8;
                } while (v7 != v8);
            continue_b17:
                v4 = (struct s_14360fa50_37 *)v4->f0x28_64;
            } while (v4 != NULL);
        }
    } else {
        v10 = (struct s_14360fa50_34 *)v2->f0x20_64;
        do {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v12 + v14);
                if (v15 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x4ce01a00)   != 0) {
                    sub_140450720(v15);
                    goto L_b20;
                }
            continue_b7:
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b8:
            v10 = (struct s_14360fa50_34 *)v10->f0x28_64;
        } while (v10 != NULL);
    }
L_b20:
    v16 = (struct s_14360fa50_38 *)sub_144e6ea00(a2, 0);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_142cfd850_0 *)sub_144f013e0(v16->f0x9c_32);
    if (v17 != NULL) {
        sub_145302b30(local_32, 1);
        v18 = (struct s_142cfd850_0 *)sub_14532e230(v17);
        if (v18 != NULL) {
            sub_142cfd850(v18);
        }
        sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
    }
    return;
}
