#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dcd40.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433dcd80_0 *sub_1433dcd40(void)
{
    struct s_1433dcd80_0 *v1;

    v1 = (struct s_1433dcd80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1433dcd80(v1);
    }
    return v1;
}

void sub_1433dcd70(uint64_t a1, struct s_1433dcd80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433dcd80(a2); return;
}

struct s_1433dcd80_0 *sub_1433dcd80(struct s_1433dcd80_0 *a1)
{
    a1->f0x0_16 = 6144;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = 0;
    return a1;
}
