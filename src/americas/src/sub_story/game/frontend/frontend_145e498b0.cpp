#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e498b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140137970.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f7d20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int32_t class_146619270::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146619270 *self = this;
    struct s_144f661b0_0 *v1;
    struct s_1412f1570_0 *v2;
    struct s_145e498b0_32 *v3;
    uint8_t v4;

    v1 = (struct s_144f661b0_0 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412f1570_0 *)sub_140137970(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e498b0_32 *)sub_1416a4a50(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x30_8 == 3;
    }
    if (self->f0x16_8 == 1) {
        if ((uint8_t)sub_1412f1570(v2) == 0) {
            return 0;
        }
    }
    if (self->f0x15_8 != 1) {
        if (self->f0x14_8 == 0) {
            return ((uint64_t)self & 0xffffffffffffff00) | 1;
        }
        if (v4 == 0) {
            return 0;
        }
    } else {
        if (v4 == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if (self->f0x14_8 == 0) {
            return ((uint64_t)self & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140d11730(v3, 0) != 0) {
        return 0;
    }
    self = NULL;
    return ((uint64_t)self & 0xffffffffffffff00) | 1;
}
