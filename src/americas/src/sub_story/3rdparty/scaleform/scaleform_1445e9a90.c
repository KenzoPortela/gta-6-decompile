#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/text/text_140d07300.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_14134e430.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1445e9a90(void *a1, struct s_1453f0c50_0 *a2, struct s_1445e9a90_2 *a3, struct s_1445e9a90_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1445e9a90_32 *v1;
    uint64_t v2, v3, v4, v10;
    struct s_1445e9a90_33 *v5, *v8;
    struct s_1445e9a90_34 *v6;
    void *v7, *v9;
    struct s_1445e9a90_36 *v11;
    struct s_1445e9a90_35 *v12;
    uint32_t v13;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a3 == NULL) {
        a3 = (struct s_1445e9a90_2 *)sub_1453f0c50(a2, a4->f0x0_32, a4->f0x10_64);
    }
    v1 = (struct s_1445e9a90_32 *)a3->f0xa8_64;
    if (v1 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v2 = a5;
    local_48 = 0;
    v3 = sub_141126050(a2, v1, v2, &local_48, 0);
    if (v3 == 0) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v4 = a6;
    v5 = (struct s_1445e9a90_33 *)v1->f0xb0_64;
    if (v5 == NULL) {
        v6 = (struct s_1445e9a90_34 *)v1->f0x98_64;
        local_58 = v3;
        v7 = (void *)v6->f0x48_64;
        v8 = (struct s_1445e9a90_33 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v1);
        }
        v5 = (struct s_1445e9a90_33 *)v1->f0xb0_64;
        if (v5 == v8) {
            v3 = local_58;
        } else {
            v3 = local_58;
            if (v5 != NULL) {
                if (v1->f0xb8_8 == 1) {
                    v1->f0xb8_8 = 0;
                    local_50 = (uint64_t)v5;
                    v9 = (void *)v5->f0x8_64;
                    v10 = v5->f0x10_64;
                    if (v10 == 0) {
                        v11 = (struct s_1445e9a90_36 *)local_50;
                    } else {
                        v12 = v9 + (v10 << 5) - 32;
                        do {
                            v13 = v12->f0x0_32;
                            if ((v13 & 0x1e) <= 9) goto continue_b13;
                            if ((v13 >> 9) & 1) {
                                sub_141a1bbd0(v12);
                            } else {
                                sub_145282af0(v12);
                            }
                        continue_b13:
                            v12 = (void *)v12 - 32;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v11 = (struct s_1445e9a90_36 *)local_50;
                        v9 = (void *)v11->f0x8_64;
                    }
                    v14 = *(ptr_u *)&g_14abcc310;
                    v14->vt->vf12__purecall(v14, v9);
                    v15 = *(ptr_u *)&g_14abcc310;
                    v15->vt->vf12__purecall(v15, v11);
                    v3 = local_58;
                    v4 = a6;
                }
            }
            v1->f0xb0_64 = (uint64_t)v8;
            v5 = v8;
        }
        v1->f0xb8_8 = v8 != NULL;
    }
    sub_14134e4a0(v3, a1, a2, v4, a4, v5);
    return;
}
