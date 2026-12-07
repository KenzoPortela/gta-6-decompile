#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14237ae60.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/streaming/streaming_1414929b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141997530.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

struct s_14050c330_0 *class_1461ca0a0::vf9()
{
    uint32_t v1;
    uint64_t v2;
    struct s_142a56560_0 *v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)this)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    v3 = (struct s_142a56560_0 *)sub_141997590(v2);
    if (v3 == NULL) {
        return v3;
    }
    return ((struct s_14050c330_0 *)(sub_142a56560(v3)));
}
