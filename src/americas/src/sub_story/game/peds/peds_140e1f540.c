#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1f540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"

int32_t sub_140e1f540(struct s_140e1f540_0 *a1)
{
    uint32_t v1, v8;
    struct s_140e1f540_32 *v2;
    struct s_140e1f540_33 *v3;
    struct s_140e1f540_34 *v4;
    struct s_140e1f540_35 *v5;
    void *v6;
    uint64_t v7, v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e1f540_32 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e1f540_33 *)v2->f0x90_64;
        if (v3 != NULL) {
            v4 = (struct s_140e1f540_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = (struct s_140e1f540_35 *)v4->f0x28_64;
                if (v5 != NULL) {
                    v6 = (void *)v5->f0x10_64;
                    if ((*(uint8_t *)(v6 + 840) & 0x10) != 0 || (*(uint8_t *)(v6 + 844) & 0x20) != 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_142841710(v5) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v7 = sub_1451a5a90(a1);
    v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        return v8;
    }
    v9 = sub_144eda700(v1);
    if (__builtin_expect(!!(v9 == 0 || (*(uint8_t *)(v9 + 1580) & 1) != 0 || (*(uint8_t *)(v9 + 1588) & 1) != 0), 1)) {
        return v8;
    }
    return 0;
}
