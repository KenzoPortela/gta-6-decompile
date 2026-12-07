#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_1440fb470(struct s_1440fb470_0 *a1)
{
    struct s_1440fb470_32 *v1;
    struct s_1440fb470_33 *v2;
    uint64_t v3, v13, v15, v18, v19, v23;
    struct s_1440fb470_34 *v4, *v5, *v7;
    uint32_t v6, v8, v9, v14, v16;
    void *v10, *v12;
    bool v11;
    uint8_t v17;
    struct s_1440fb470_35 *v20;
    struct s_1440fb470_36 *v21;
    struct s_1440fb470_37 *v22;
    struct s_1440fb470_38 *v24;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_1440fb470_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440fb470_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140af4c40(v1, 0, 0);
    v4 = (struct s_1440fb470_34 *)v2->f0x88_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = v4->f0x18_32;
        if (v6 == 0x1ffff) {
            v5 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1440fb470_34 *)sub_14523f870(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                }
            }
        }
    }
    v11 = v5 == NULL;
    if ((~(uint8_t)v3 & v11) != 0) {
        return;
    }
    if (!v11) {
        v12 = (void *)v5->f0x28_64;
        if (v12 != NULL) {
            if (((uint8_t)v3 | (uint8_t)sub_1450e1330(v12, 246)) != 1) {
                return;
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v13 = sub_1407bf380(v1);
    v14 = v1->f0x9c_32;
    v15 = sub_144e6ea40(v14);
    if (v15 == 0) {
        v16 = v14;
        v17 = 0;
    } else {
        v17 = (uint8_t)sub_140066b50(sub_144e6e9f0(v15), 0x6d1918e3);
        v16 = v1->f0x9c_32;
    }
    v18 = sub_144dd7510(v16);
    v19 = sub_14048d2f0(a1);
    if (v17 != 0 || v18 != 0) {
        return;
    }
    if (((uint8_t)v13 & (uint8_t)v19) == 0) {
        return;
    }
    if (!v11) {
        sub_14254dfa0(v5, v1); return;
    }
    local_38 = 0;
    local_40 = 0;
    if ((uint8_t)sub_140af4c40(v1, &local_38, &local_40) == 0) {
        return;
    }
    v20 = (struct s_1440fb470_35 *)local_40;
    if (v20->f0x30_8 != 4) {
        return;
    }
    v21 = (struct s_1440fb470_36 *)sub_1451d0d80(v20, 1);
    if (v21 == NULL) {
        v22 = NULL;
        v23 = 0;
    } else {
        v22 = (struct s_1440fb470_37 *)v21->f0x28_64;
        if (v22 == NULL) {
            v23 = 0;
        } else if (v22->f0x118_16 == 0) {
            v23 = 0;
        } else {
            v24 = *(ptr_u *)v22->f0x110_64;
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v23 = v24->f0x30_64;
            }
        }
    }
    sub_14254d450(v1, local_38, v22, v21, v23, v20);
    return;
}
