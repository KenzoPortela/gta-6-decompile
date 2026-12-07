#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142f1f690.h"

int32_t sub_1415a7d20(void)
{
    if (*(uint64_u *)&g_1492e0448 != 0) {
        return sub_1415a7d80();
    }
    return 0;
}

int32_t sub_1415a7d40(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1415a7d70() != 0), 0)) {
        v1 = (uint32_t)sub_142246e50();
    } else {
        v1 = a1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1415a7d70(void)
{
    return sub_1409d3e70(0x2519374a, 0);
}

int8_t sub_1415a7d80(void)
{
    struct s_1415a7d80_32 *v1;

    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_140613290(v1->f0x48_8) == 0) {
        return sub_142f203d0(0x3db484e);
    }
    return sub_1406132b0(v1, 0x1bad7d5, 2);
}
