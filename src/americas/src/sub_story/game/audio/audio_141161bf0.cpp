#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141161bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t class_146356860::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141161bf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141161bf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            return sub_141161c40(((struct s_1402112f0_0 *)(v2 + 16)), this->f0x10_32);
        }
    }
    return 0;
}

int32_t sub_141161c40(struct s_144f01450_0 *a1, uint32_t a2)
{
    struct s_141161c40_32 *v1;
    uint64_t v2, v3;
    struct s_141161c40_33 *v4;
    uint32_t v5;
    uint8_t local_26[2];
    uint32_t local_24;

    v1 = (struct s_141161c40_32 *)sub_14060bdf0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145456240(a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    sub_140133280(local_26, 1, 1);
    v4 = (struct s_141161c40_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v3 + 16)));
    if (v4 != NULL) {
        if (((uint64_t)(sub_144f200a0(v4->f0x68_32))) == v2) {
            sub_140e81ae0(v4->f0xfa4_32, v4->f0xfa8_64, &local_24);
            v5 = ((uint64_t)&local_24 & 0xffffffffffffff00) | (uint8_t)(local_24 == a2);
            sub_140133500(*(uint8_t *)local_26, *(uint8_t *)&local_26[1]);
            return v5;
        }
    }
    v5 = 0;
    sub_140133500(*(uint8_t *)local_26, *(uint8_t *)&local_26[1]);
    return v5;
}
