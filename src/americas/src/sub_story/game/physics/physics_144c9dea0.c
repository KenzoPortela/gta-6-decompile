#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c9dea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_144c9dea0(struct s_1451011c0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144894e40_0 *v1;
    uint64_t local_20;

    sub_1451011c0(a1, &local_20);
    v1 = (struct s_144894e40_0 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144894e40(v1, a2, a3);
}
