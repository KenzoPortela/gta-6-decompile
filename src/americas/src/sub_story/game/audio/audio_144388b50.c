#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388b50.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"

int8_t sub_144388b50(struct s_144388b50_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x20_64 + 8) + 24);
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1);
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1);
    return 1;
}
