#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_141ff7140(struct s_141ff7140_0 *a1)
{
    struct s_141ff7140_32 *v1;
    struct s_141ff7140_33 *v2;
    uint64_t v3, v4;
    struct s_141ff7140_34 *v5;
    struct s_141ff7140_35 *v6;
    struct s_141ff7140_36 *v7;
    struct s_141ff7140_37 *v8;
    void *v9;
    uint8_t v10;

    v1 = (struct s_141ff7140_32 *)a1->f0x10_64;
    if ((int32_t)v1->f0x0_32 < 0) {
        return 0;
    }
    v2 = (struct s_141ff7140_33 *)a1->f0x0_64;
    if ((v1->f0x4_8 & 1) == 0 && (v2->f0xe8_32 & 0x380000) == 0x180000) {
        if ((uint8_t)sub_1400825f0(v2) == 0) {
            v3 = sub_140668f60(v2, 1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_144edb730(sub_144fa1860(v2->f0x9c_32), 65) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 4) & 2) == 0) {
        v4 = sub_140668f90(sub_140669080(v2, 1, 0));
        if ((uint32_t)v4 == 4) {
            return 1;
        }
    }
    v5 = (struct s_141ff7140_34 *)sub_1450e1520(v2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141ff7140_35 *)v5->f0x90_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141ff7140_36 *)v6->f0x20_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141ff7140_37 *)v7->f0x28_64;
    if (v8 != NULL && (*(uint32_u *)(a1->f0x10_64 + 4) & 4) == 0) {
        v9 = (void *)v8->f0x10_64;
        v10 = 1;
        if ((*(uint8_t *)(v9 + 840) & 0x10) != 0) {
            return v10;
        }
        if ((*(uint8_t *)(v9 + 844) & 0x20) != 0) {
            return v10;
        }
    }
    return 0;
}
