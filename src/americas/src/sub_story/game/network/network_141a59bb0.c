#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a59bb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140669970.h"
#include "americas/src/sub_story/game/streaming/streaming_14067ef60.h"
#include "americas/src/sub_story/game/peds/peds_14067f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141521d80.h"
#include "americas/src/sub_story/game/weapons/weapons_141521db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141521de0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/network/network_145812800.h"
#include "americas/src/sub_story/game/network/network_145812830.h"
#include "americas/src/sub_story/game/network/network_145812880.h"

uint64_t sub_141a59bb0(struct s_144237200_0 *a1)
{
    if ((uint8_t)sub_1413edb20(a1) != 0) {
        return sub_144237200(a1);
    }
    if ((uint8_t)sub_141521d80(a1) != 0) {
        return sub_144237270(a1);
    }
    if ((uint8_t)sub_141521db0(a1) != 0) {
        return sub_1442372e0(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_141521de0(a1) != 0), 0)) {
        return sub_144237350(a1);
    }
    if ((uint8_t)sub_141a59cc0(a1) != 0) {
        return sub_1442373d0(a1);
    }
    if ((uint8_t)sub_141a59c90(a1) != 0) {
        return sub_145812880(a1);
    }
    if ((uint8_t)sub_145812800(a1) != 0) {
        return sub_145812830(a1);
    }
    if ((uint8_t)sub_140669970(a1) == 0) {
        return 0;
    }
    return sub_144237420(a1);
}

int32_t sub_141a59c90(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, *(uint64_u *)&g_146d43c60);
}

int32_t sub_141a59cc0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, *(uint64_u *)&g_146dd39d8);
}
