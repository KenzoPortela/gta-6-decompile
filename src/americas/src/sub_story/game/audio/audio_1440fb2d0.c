#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440fb2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

void sub_1440fb2d0(struct s_1440fb2d0_0 *a1)
{
    struct s_1440fb2d0_32 *v1;
    struct s_1440fb2d0_33 *v2;
    struct s_1440fb2d0_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1440fb2d0_35 *v5;
    void *v8;
    struct s_1440fb2d0_36 *v9;
    uint64_t v10, v13;
    struct s_1440fb2d0_37 *v11;
    struct s_1440fb2d0_38 *v12;
    uint64_t local_28;
    uint64_t local_20;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_1440fb2d0_32 *)sub_140074070(a1, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 15) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 267) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 23) == 0) {
        return;
    }
    v2 = (struct s_1440fb2d0_33 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(a1->f0x9c_32, 23);
    if (v2 == NULL) {
        return;
    }
    local_20 = 0;
    v3 = (struct s_1440fb2d0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        local_28 = 0;
    } else {
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            local_28 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                local_28 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                local_28 = 0;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    local_28 = 0;
                } else {
                    v9 = (struct s_1440fb2d0_36 *)sub_144eaa5a0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                    local_28 = (uint64_t)v9;
                    if (v9 != NULL) goto L_b19;
                }
            }
        }
    }
    v10 = sub_140af4c40(a1, &local_28, &local_20);
    v11 = (struct s_1440fb2d0_37 *)local_20;
    if (((v11 != NULL) & (uint8_t)v10) == 1 && v11->f0x30_8 == 4) {
        v1 = (struct s_1440fb2d0_32 *)sub_1451d0d80(v11, 1);
    }
    v9 = (struct s_1440fb2d0_36 *)local_28;
    if (((v1 == NULL) | (v9 == NULL)) != 0) {
        return;
    }
L_b19:
    v12 = (struct s_1440fb2d0_38 *)v1->f0x28_64;
    if (v12 != NULL && *(int8_t *)(v12->f0x10_64 + 842) <= -1) {
        v13 = local_20;
        if (v13 == 0) {
            v13 = v9->f0x340_64;
        }
        sub_14254e910(a1, v9, v12, v1, v13);
    }
    return;
}
