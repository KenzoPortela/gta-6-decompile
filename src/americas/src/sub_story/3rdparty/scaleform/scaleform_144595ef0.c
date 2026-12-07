#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void sub_144595ef0(void *a1)
{
    struct s_144595ef0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140d07710_0 *v6;
    void *v7, *v8;
    uint32_t v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        if (*(uint32_u *)(v5 + 24) == 0) {
            v6 = *(ptr_u *)(v5 + 32);
            if (v6 != NULL) {
                sub_140d07710(v6);
            }
        }
        v7 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
        v8 = v7 + 8;
        v9 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 0)) {
            v10 = *(ptr_u *)&g_14abcc310;
            v10->vt->vf12__purecall(v10, v7);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 <= v2);
    v11 = *(ptr_u *)&g_14abcc310;
    v11->vt->vf12__purecall(v11, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
