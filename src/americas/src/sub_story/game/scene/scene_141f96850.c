#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f96850.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"

void sub_141f96850(struct s_141f96850_0 *a1, struct s_141f96850_1 *a2)
{
    struct s_141f96850_1 *v1, *v2, *v3, *v4;
    uint64_t v5, v6;
    struct s_141f96850_0 *v7;
    void *v8;

    sub_1400fd6e0(&g_1477aee78);
    v1 = (struct s_141f96850_1 *)a2->f0x468_64;
    v2 = v1 == NULL ? a2 : v1;
    v3 = (struct s_141f96850_1 *)v2->f0x4a0_64;
    v4 = v3 != NULL ? v3 : v2;
    v5 = v4->f0x450_64;
    if (v5 != 0) {
        a1->f0x438_64 = v5;
        v6 = v4->f0x450_64 + 1088;
        *(ptr_u *)v6 = a1;
        v4->f0x450_64 = (uint64_t)a1;
    } else {
        v7 = (struct s_141f96850_0 *)v4->f0x458_64;
        if (v7 != NULL) {
            v7->f0x438_64 = (uint64_t)a1;
            a1->f0x440_64 = v4->f0x458_64;
            v4->f0x458_64 = (uint64_t)a1;
            if (v4->f0x450_64 == 0) {
                v4->f0x450_64 = (uint64_t)a1;
            }
        } else {
            v8 = (void *)v4 + 1112;
            *(ptr_u *)v8 = a1;
            v4->f0x450_64 = (uint64_t)a1;
        }
    }
    v4->f0x460_64 = v4->f0x460_64 + 1;
    a1->f0x468_64 = (uint64_t)v4;
    sub_145022920(v4, 1);
    sub_140522430(&g_1477aee78); return;
}
