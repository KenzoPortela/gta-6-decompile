#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532a70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

void *sub_142532a70(struct s_142532a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_142532a70_32 *v4;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 32);
            sub_140019da0(*(uint32_u *)(v4->f0x10_64 + 12), &local_34);
            if (local_34 == a2) {
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}
