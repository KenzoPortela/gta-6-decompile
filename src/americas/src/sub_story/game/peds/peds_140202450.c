#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140202450.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/frontend/frontend_1450c08e0.h"

int32_t sub_140202450(uint32_t a1)
{
    struct s_1450c08e0_0 *v1, *v2;

    v1 = (struct s_1450c08e0_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1450c08e0_0 *)sub_1450c08e0(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
