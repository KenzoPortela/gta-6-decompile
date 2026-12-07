#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cdcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce230.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1463b57f0::vf32(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    bool v2;
    uint8_t v3;
    struct s_1419cdcc0_32 *v4;
    struct s_1418bcb80_0 *v5;
    struct s_1440b7020_0 *v6;
    struct s_141d83a80_0 *v7;
    uint64_t local_28;

    v1 = ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    v2 = this->f0x2300_64 != 0;
    if (v2) {
        v3 = (uint8_t)v1 & v2;
    } else {
        if ((this->f0x2940_8 & 8) == 0) {
            return 0;
        }
        v4 = (struct s_1419cdcc0_32 *)this->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1418bcb80_0 *)sub_1450da490(v4->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1440b7020_0 *)sub_1418bcb80(v5);
        if (v6 != NULL) {
            sub_1440b7020(v6, &local_28, v4, ((void *)(sub_14134d000(this))));
            ((struct class_1463b4f30 *)(this))->sub_142fbc5b0(((struct s_14000b830_32 *)(sub_1400bf810(local_28, 0, 0))));
            v7 = (struct s_141d83a80_0 *)this->f0x2890_64;
            if (v7 != NULL) {
                sub_141d83a80(v7, v4, ((struct s_1401b6170_1 *)(this->f0x2300_64)), 0);
            }
            return 1;
        }
        v3 = 0;
    }
    return v3;
}

int8_t class_1463b4f30::vf32(struct s_1400016d0_33 *a2)
{
    struct s_1419cdd80_32 *v1;
    uint64_t v2, v5, v7;
    struct s_14132ff90_0 *v3;
    struct s_1440b7020_0 *v4;
    struct s_1419cdd80_35 *v6;
    uint32_t v8;
    struct s_1419cdd80_34 *v9;
    struct s_1419cdd80_33 *v10;
    uint8_t v11;
    uint64_t local_30;

    v1 = (struct s_1419cdd80_32 *)this->f0x2238_64;
    v2 = this->f0x2300_64;
    this->f0x2300_64 = 0;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x101_8 & 8) == 0) {
        return 0;
    }
    if (a2 != NULL) {
        if (this->vt->vf10(this)   != (uint64_t)a2) {
            v3 = (struct s_14132ff90_0 *)sub_1450da490(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_14132ff90(v3) != 0) {
                    v4 = (struct s_1440b7020_0 *)sub_1418bcb80(v3);
                    if (v4 != NULL) {
                        sub_1440b7020(v4, &local_30, ((void *)(this->f0x28_64)), a2);
                        v5 = local_30;
                        if (v5 != 0) {
                            v6 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
                            this->f0x2300_64 = sub_142fb6430(((struct s_1400262f0_0 *)(v6->f0x148_64)), v6->f0x150_16, v5);
                        }
                    }
                }
            }
        }
        v7 = this->f0x2300_64;
        if (v7 != 0) goto L_b12;
        v7 = ((uint64_t)(sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), a2)));
        this->f0x2300_64 = v7;
        if (v7 != 0) goto L_b12;
    }
    v8 = v1->f0x48_32;
    if (v8 != 0) {
        v9 = ((struct s_14177b3c0_43 *)(*(ptr_u *)&g_14ab7f650));
        v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0x148_64)), v9->f0x150_16, v8)));
        this->f0x2300_64 = v7;
        if (v7 == 0) {
            v7 = sub_1419ce230(v9, this->f0x28_64, a2, v1->f0x48_32);
            this->f0x2300_64 = v7;
        }
    } else {
        v7 = 0;
    }
L_b12:
    if (v7 != v2) {
        v10 = (struct s_1419cdd80_33 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
        v11 = 1;
        if (v10 == NULL) {
            return v11;
        }
        v10->f0x14_8 = v10->f0x14_8 | 4;
        return v11;
    }
    return 0;
}
