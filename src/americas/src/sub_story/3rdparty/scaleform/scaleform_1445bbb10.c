#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbb10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445bbb10(void *a1)
{
    struct s_1445bbb10_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = *(ptr_u *)(v5 + 16);
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = *(uint64_u *)a1;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, v7);
    }
    *(uint64_u *)a1 = 0;
    return;
}
