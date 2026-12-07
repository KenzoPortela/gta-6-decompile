#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143336c20_0 *sub_143336bd0(void)
{
    struct s_143336c20_0 *v1;

    v1 = (struct s_143336c20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143336c20(v1);
    }
    return v1;
}

void sub_143336c00(uint64_t a1, struct s_143336c20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143336c20(a2); return;
}

void sub_143336c10(uint64_t a1, struct s_1433369c0_0 *a2)
{
    sub_1433369c0(a2); return;
}

struct s_143336c20_0 *sub_143336c20(struct s_143336c20_0 *a1)
{
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0xa_16 = 1;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
