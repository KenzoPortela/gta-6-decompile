#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c21ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb730.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"
#include "americas/src/sub_story/game/script/script_143c21b20.h"

int32_t sub_143c21ae0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141a01820_0 *v1, *v2;

    v1 = (struct s_141a01820_0 *)sub_143c21b20(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141a01820_0 *)sub_1413eb740(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
