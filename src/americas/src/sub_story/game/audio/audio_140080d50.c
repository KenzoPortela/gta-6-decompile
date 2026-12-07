#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

void sub_140080d50(struct s_140080d50_0 *a1, struct s_144ef3e20_0 *a2)
{
    struct s_140080d50_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_144fbfe40_0 *v4;

    v1 = (struct s_140080d50_32 *)sub_144ef3e20(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        if ((uint8_t)sub_145226d60(v2) == 0) {
            return;
        }
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL || (int32_t)a1->f0x50_32 > 3) {
        return;
    }
    v4 = (struct s_144fbfe40_0 *)sub_144fdf400(*(uint32_u *)(v3 + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_144fbfe40(v4, v1, 0, 1, 0) == 0) {
            if ((uint8_t)sub_140113a60(v3, v1) == 0) {
                sub_145125430(v3, v1, 0); return;
            }
        }
    }
    return;
}
