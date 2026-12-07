#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e26ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146559a90 *sub_143e26ca0(void)
{
    struct class_146559a90 *v1;

    v1 = (struct class_146559a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146559a90;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
