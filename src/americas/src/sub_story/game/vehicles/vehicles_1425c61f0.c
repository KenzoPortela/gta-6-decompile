#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c61f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/script/script_140e13160.h"

void sub_1425c61f0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1425c61f0_32 *v5;

    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 7;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_14766ad80;
        if (*(uint32_u *)v4 != 5) goto continue_1425c6227;
        v5 = *(ptr_u *)(g_14766ad78 + v3);
        if (v5 == NULL || v5->f0x8_64 != (uint64_t)a1) goto continue_1425c6227;
        if (*(uint32_u *)v4 != 3 && *(uint32_u *)v4 != 5) break;
        *(uint32_u *)v4 = 4;
        return;
    continue_1425c6227:
        v3 = v3 + 128;
    } while (v2 != v3);
    return;
}
