#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c6c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145f1c6c0(struct s_145f1c6c0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        a1->f0x8_8 = a2 != NULL;
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            v2 = *(uint64_u *)v1;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_14abcc310;
                v3->vt->vf12__purecall(v3, v2);
            }
            v4 = *(ptr_u *)&g_14abcc310;
            v4->vt->vf12__purecall(v4, v1);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return;
}
