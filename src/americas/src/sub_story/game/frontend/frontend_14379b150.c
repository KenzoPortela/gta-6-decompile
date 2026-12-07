#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379b150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

int32_t class_14650b660__vf11(uint64_t a1, struct s_14379b150_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_1401331f0_1 *v3;
    uint32_t v4;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_1401331f0_1 *)sub_140a22d30(v2, v1);
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_142af6370(sub_140a22e50(v2, v1), v3));
    return v4;
}
