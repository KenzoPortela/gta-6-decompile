#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100490.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_142100490(void *a1)
{
    struct s_142100490_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct s_142100490_33 *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 40;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = v5 - 24;
        if (*(uint64_u *)v6 == -2) goto continue_b3;
        sub_140d3e8f0(v5);
        v7 = *(ptr_u *)(v5 - 8);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(uint64_u *)v6 = 0xfffffffffffffffe;
    continue_b3:
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 <= v2);
    v9 = *(ptr_u *)&g_14abcc310;
    v9->vt->vf12__purecall(v9, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
