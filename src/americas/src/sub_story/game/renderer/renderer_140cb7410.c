#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int32_t sub_140cb7410(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_7c;
    uint8_t local_78[96];

    local_7c = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(local_78, a1, &local_7c, 0);
    v1 = sub_140cb7460(local_78, a2);
    sub_144fa9760(local_78);
    return v1;
}

int8_t sub_140cb7460(struct s_144fa99d0_1 *a1, void *a2)
{
    struct s_140cb7460_32 *v1;
    uint8_t v2;

    v1 = (struct s_140cb7460_32 *)sub_144fa99d0(a2, a1, 0);
    if (v1 != NULL && (v1->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v1->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v1->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v1->f0x3c_32 != *(uint32_u *)&g_1498f78f4) && v1->f0x20_64 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
