#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722110.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142722180_0 *sub_142722110(void)
{
    struct s_142722180_0 *v1;

    v1 = (struct s_142722180_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_142722180(v1);
    }
    return v1;
}

void sub_142722140(uint64_t a1, struct s_142722180_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142722180(a2); return;
}

uint64_t sub_142722150(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020((void *)a2 + 40);
    sub_1403c9020((void *)a2 + 24);
    return sub_1403c9020(a2);
}

struct s_142722180_0 *sub_142722180(struct s_142722180_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    sub_1401bd1f0((void *)a1 + 40, 0, 0);
    a1->f0x40_64 = 0;
    return a1;
}
