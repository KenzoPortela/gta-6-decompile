#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206be20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_14206be20(void)
{
    uint32_t local_c;

    sub_144f16940(&g_1498f6aa4, &local_c);
    if (__builtin_expect(!!((~local_c & 0xfffffff) != 0), 0)) {
        return sub_144e7ac10(&g_1498f6aa4);
    }
    return 1;
}
