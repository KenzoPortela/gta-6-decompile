#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140604490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_140604490(struct s_140604490_0 *a1)
{
    struct s_140604490_32 *v1;

    v1 = (struct s_140604490_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406044c0(v1->f0x10_32, v1->f0x110_64);
}

int8_t sub_1406044c0(uint32_t a1, uint64_t a2)
{
    return (a2 == 0) & (a1 == 0);
}
