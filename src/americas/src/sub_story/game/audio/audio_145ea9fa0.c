#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea9fa0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_145ea9fa0(struct s_145ea9fa0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_145ea9fa0_32 *v3, *v4;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 48;
    do {
        v3 = (struct s_145ea9fa0_32 *)a1->f0x28_64;
        if (v3 != NULL) {
            a1->f0x28_64 = v3->f0x50_64;
            v3->f0x50_64 = 0;
            v4 = (struct s_145ea9fa0_32 *)a1->f0x28_64;
            *(uint64_u *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 88) = 0;
            a1->f0x38_64 = v1 - 1;
        }
        ((fn_t)v3->f0x30_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0, 1);
        sub_14059bf40(a1, v3);
        v1 = a1->f0x38_64;
    } while (v1 != 0);
    return;
}
