#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596940.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

uint64_t sub_144596940(struct s_144596940_0 *a1, uint64_t a2)
{
    struct s_144596940_32 *v1;
    void *v2;

    v1 = (struct s_144596940_32 *)a1->f0x38_64;
    if ((v1->f0xd0_8 & 8) == 0) {
        v1 = (struct s_144596940_32 *)a1->f0x18_64;
        v2 = *(ptr_u *)((void *)v1 + 72);
        if (v2 != NULL) {
            return VCALL(v2, 11)(v2, a1, a2);
        }
    }
    return (uint64_t)v1;
}
