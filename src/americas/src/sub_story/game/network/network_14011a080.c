#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_14011a080(struct s_14011a080_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (void *)a1 + 4;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        v2 = a1->f0x0_32;
        if ((~v2 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14a92e708, v2);
        }
        a1->f0x8_64 = 0;
    }
    a1->f0x0_32 = 0x3fffff;
    v3 = sub_144fefc30(v1);
    a1->f0x18_32 = 0;
    return v3;
}
