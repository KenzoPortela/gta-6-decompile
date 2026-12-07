#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9dc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/audio/audio_141d0a840.h"
#include "americas/src/sub_story/game/task/ai_142cee6c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t class_146354fa0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145a83ea0_32 *v1;
    uint64_t v2;
    struct s_145a84040_1 *v3;
    struct s_145a83ea0_33 *v4;
    struct s_1403e9870_0 *v5;

    v1 = (struct s_145a83ea0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145a84040_1 *)sub_145456240(((struct s_1402112f0_0 *)(v2 + 16)));
    }
    if ((uint8_t)sub_145a84040(v1, v3) == 0) {
        return 0;
    }
    v4 = (struct s_145a83ea0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1403e9870_0 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 207);
        if (v5 != NULL) {
            if ((uint8_t)sub_1403e9870(v5, v1, __noarg) == 0) {
                return 0;
            }
        }
    }
    return sub_145a83f40(v1);
}

int8_t sub_145a83f40(struct s_145a83f40_0 *a1)
{
    uint32_t v1;
    struct s_145a83f40_32 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145a83f40_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe5d_8 & 1) != 0) {
        return 0;
    }
    v3 = sub_144f3aef0(v1);
    if (v3 != 0) {
        v4 = sub_1450e52e0(((void *)(v3 + 16)), 59);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 59)   <= 0x752f) {
                return 0;
            }
        }
    }
    v5 = sub_145a83fc0(a1);
    if ((uint8_t)v5 == 0) {
        v5 = sub_141146c30(a1, 1);
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_145a83fc0(struct s_145a83fc0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    struct s_145a83fc0_33 *v3;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141d0a840(a1) == 0) {
        return 0;
    }
    v1 = sub_140c181f0(a1, 0);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_145a83fc0_33 *)sub_140558120(a1->f0x9c_32, 0);
    if (v3 != NULL) {
        if ((uint8_t)sub_1452fec40(v3->f0xd0_32, ((struct class_146628a10 *)(v3->f0x1e0_64)), 0) != 0) {
            return 0;
        }
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_145a84040(struct s_145a84040_0 *a1, struct s_145a84040_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145a84040_32 *v3;

    if ((uint8_t)sub_140e9dc10(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 30) & 8) != 0 || (*(uint8_t *)(v1 + 170) & 8) != 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v2;
    }
    v3 = (struct s_145a84040_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if ((v3->f0x14_8 & 0x10) == 0) {
        if ((uint8_t)sub_141349120(v3->f0x5600_32, v3->f0x5608_64, 5) == 0) {
            return v2;
        }
    }
    return 0;
}
