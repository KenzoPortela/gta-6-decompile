#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int32_t sub_1413eaf30(struct s_1413eaf30_0 *a1, struct s_1413eaf30_1 *a2)
{
    struct s_1413eaf30_32 *v1;
    struct class_1465007f0 *v2;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1413eaf30_32 *)sub_144fe0500(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_1465007f0 *)sub_1408e7d50(v1->f0x20_32);
    if (v2 != NULL && (v2->f0x1bc_8 & 1) == 0) {
        if ((uint8_t)sub_141111de0(v2, a1, 0) != 0) {
            return sub_140447980(v1);
        }
    }
    return 0;
}
