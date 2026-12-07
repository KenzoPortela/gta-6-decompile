#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c36840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c36840(struct s_143c36840_0 *a1)
{
    uint64_t v1;
    struct s_142af0ec0_0 *v2;

    v1 = sub_140c7ff90(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    sub_140004b40(&g_1492c73e8);
    v2 = (struct s_142af0ec0_0 *)sub_140ddc560(v1);
    sub_142af0ec0(v2, a1->f0x0_32, a1->f0x4_8);
    return sub_144d9dab0(&g_1492c73e8);
}
