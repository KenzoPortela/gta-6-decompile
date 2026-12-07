#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141743320.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

void sub_14552e740(struct s_14552e740_0 *a1)
{
    uint64_t v1, v2, v3, v15, v17;
    void *v4, *v12, *v13, *v14, *v23, *v25;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v16, v19, v26;
    float v18;
    struct s_14552e740_32 *v20;
    uint32_t v21;
    struct s_1408bd070_0 *v22;
    struct s_140938fd0_0 *v24;
    uint32_t local_88;
    uint8_t local_84[12];

    if (a1->f0x2b8_8 != 1) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_84[4] = v1;
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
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
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    v13 = v12 + 168;
    v14 = (void *)&g_14637ae00;
    v15 = 0;
    v16 = 0;
    do {
        v17 = *(uint32_u *)v14;
        *(uint32_u *)local_84 = 0;
        sub_144efd710(v13, v17 | 0x833288fb00000000, local_84);
        v18 = *(float_u *)local_84;
        v19 = v18 > 0.0f;
        v20 = (struct s_14552e740_32 *)sub_141743320((uint32_t)v15);
        if (v20 == NULL) goto continue_b11;
        v21 = v20->f0x0_32;
        if (v21 == 0) goto continue_b11;
        if (v18 >= v20->f0x4_f32) {
            if (!((*(uint32_u *)a1->f0x2c0_64 >> ((uint32_t)v15 & 0x1f)) & 1)) {
                v22 = *(ptr_u *)&local_84[4];
                local_88 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
                sub_141564c90(v22, v21, 0.0, 1.0f, 0, 1, 0);
                v23 = (void *)a1->f0x2c0_64;
                *(uint32_u *)v23 = *(uint32_u *)v23 | local_88;
                goto continue_b11;
            }
        }
        if (!(v20->f0x8_f32 >= v18)) goto continue_b11;
        if ((*(uint32_u *)a1->f0x2c0_64 >> ((uint32_t)v15 & 0x1f)) & 1) {
            v24 = *(ptr_u *)&local_84[4];
            local_88 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
            sub_1439e4350(v24, v21);
            v25 = (void *)a1->f0x2c0_64;
            *(uint32_u *)v25 = *(uint32_u *)v25 & ~local_88;
        }
    continue_b11:
        v26 = v16 | v19;
        v14 = v14 + 4;
        v15 = v15 + 1;
        v16 = v26;
    } while (v15 != 9);
    if ((v26 & 1) == 0) {
        a1->f0x2b8_8 = 0;
    }
    return;
}
