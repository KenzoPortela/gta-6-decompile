#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bce5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e750.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcefd0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b27f90.h"
#include "americas/src/sub_story/game/scene/scene_145bd6430.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d30.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142bce5c0(void *a1)
{
    uint64_t rbx;
    bool v1;
    struct s_145b27fd0_0 *v2;
    uint32_t v3;
    uint8_t local_238[8];
    uint8_t local_230[20];
    uint8_t local_218[512];

    sub_145ec4370();
    sub_141d3e750(local_218, "%s.%s", a1, "zmt");
    sub_145cf1d30(local_230);
    *(uint8_t *)&local_230[8] = *(uint8_t *)&local_230[8] | 4;
    *(uint64_u *)&local_230[12] = 0x100000000;
    sub_141621ae0(local_230, local_238, local_218, &g_147bdf920);
    v1 = *(uint8_t *)&g_147bdf998 != 0;
    if (v1) {
        v2 = *(ptr_u *)&g_147bdf920;
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
        *(ptr_u *)&g_148004788 = v2;
        sub_145b27fd0(v2);
        sub_145bd6430();
        return v3;
    }
    __trap("bp");
}
