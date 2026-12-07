#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14363d2b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14363d2f0_0 *sub_14363d2b0(void)
{
    struct s_14363d2f0_0 *v1;

    v1 = (struct s_14363d2f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_14363d2f0(v1);
    }
    return v1;
}

void sub_14363d2e0(uint64_t a1, struct s_14363d2f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14363d2f0(a2); return;
}

struct s_14363d2f0_0 *sub_14363d2f0(struct s_14363d2f0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    return a1;
}
