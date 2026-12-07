#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_145f1bdd0(void *a1)
{
    uint64_t rdx;
    struct s_145f1bdd0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_145f1bdd0_33 *v6;
    uint32_t v7;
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
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, rdx);
                rdx = __clobbered_rdx;
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v8 = *(ptr_u *)&g_14abcc310;
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
