#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"

int8_t sub_145ebd2d0(uint32_t a1)
{
    struct s_145ebd2d0_32 *v1;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x178_32 & a1) != 0;
}
