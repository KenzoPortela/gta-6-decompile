#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141521d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141521d80.h"
#include "americas/src/sub_story/game/weapons/weapons_141521db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141521de0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/task/ai_145767c60.h"
#include "americas/src/sub_story/game/task/ai_145767d60.h"

uint64_t sub_141521d00(struct s_144237490_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1413edb20(a1) != 0), 0)) {
        return sub_145767c60(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_141521d80(a1) != 0), 0)) {
        return sub_145767d60(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_141521db0(a1) != 0), 0)) {
        return sub_144237490(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_141521de0(a1) != 0), 0)) {
        return sub_144237500(a1);
    }
    return 0;
}
