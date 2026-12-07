#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4960.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t sub_1444f4960(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    void *v2, *v4;
    uint64_t v8;
    uint8_t local_14[4];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    do {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a1) goto continue_1444f499f;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v6;
        sub_140a54d90();
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_14, v7);
        v8 = sub_144da2360(local_14);
        return v8;
    continue_1444f499f:
        v9 = *(uint32_u *)(v4 + 12);
        v3 = v9;
    } while (v3 != -1);
    return 0;
}
