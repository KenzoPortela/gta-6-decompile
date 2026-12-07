#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

int8_t sub_140034820(struct s_140034820_0 *a1, void *a2)
{
    struct s_140034820_32 *v1;
    uint8_t v2;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_140034820_32 *)sub_144e681d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)a2 = (void *)v1 + 800;
        v2 = v1->f0x324_32 != 0;
    }
    return v2;
}
