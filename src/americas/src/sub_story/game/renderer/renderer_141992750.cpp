#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141992750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_143018e90.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_146267f60::vf94()
{
    struct s_141992790_0 *v1;

    v1 = (struct s_141992790_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_141992790(v1, ((struct s_140051d40_34 *)(this->vt->vf61(this))));
}

uint64_t sub_141992790(struct s_141992790_0 *a1, struct s_141992790_1 *a2)
{
    struct s_141992790_1 *rax;
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        if ((a1->f0xed_8 & 1) == 0) goto L_b6;
        a2 = (struct s_141992790_1 *)sub_143018e90(((struct s_1400016d0_33 *)(a1)));
        if (a2 == NULL) goto L_b6;
        rax = a2;
    }
    v1 = a2->f0x30_8;
    if (v1 == 2) {
    L_b6:
        a2 = (struct s_141992790_1 *)sub_141992810(((struct s_1400016d0_33 *)(a1)));
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v2 = a2->f0x30_8;
    } else {
        v2 = v1;
    }
    if (v2 != 3) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25e0(v3) != 0) {
        v4 = ((uint64_t)(sub_144fc0fb0(3, v3)));
        a2 = (struct s_141992790_1 *)(v4 != 0 ? v4 : (uint64_t)a2);
    }
    return (uint64_t)a2;
}

void *sub_141992810(struct s_141992810_0 *a1)
{
    uint32_t v1;
    struct s_141992810_33 *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)(((char *)(sub_141035530(a1->f0x9c_32))) + 4);
    sub_140019da0(v1, &local_1c);
    if (local_1c != 0x2335d2e1) {
        sub_140019da0(v1, &local_20);
        if (local_20 != 0xcef2385b) {
            sub_140019da0(v1, &local_24);
            if (local_24 != 0x4c9ef866) {
                return NULL;
            }
        }
    }
    v2 = (struct s_141992810_33 *)sub_1414fc240(a1->f0x9c_32, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x30_8;
    if (v3 == 3) {
        if (sub_144e58940(v2->f0x9c_32) != 0) {
            return (void *)v2;
        }
        return NULL;
    }
    if (v3 != 2) {
        return NULL;
    }
    v4 = (void *)sub_145234970(v2, 0, 1);
    if (v4 != NULL) {
        return v4;
    }
    v5 = sub_144eb3780(v2->f0x9c_32);
    if (v5 == 0) {
        return NULL;
    }
    return sub_14503f360(((struct s_1404e0980_0 *)(v5 + 64)));
}
