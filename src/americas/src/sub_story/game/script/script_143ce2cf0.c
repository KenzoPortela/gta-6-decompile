#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143ce2cf0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_14154c980.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"

int32_t sub_143ce2cf0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_143ce2cf0_32 *v2;

    v1 = sub_14154c980();
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)a1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)sub_14154c9a0();
        *(uint32_u *)a1 = v2->f0x0_32;
        *(uint32_u *)a2 = v2->f0x4_32;
        v1 = (uint32_t)v1;
    }
    return v1;
}
