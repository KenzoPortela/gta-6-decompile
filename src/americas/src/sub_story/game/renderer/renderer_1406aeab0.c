#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e2c0.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"

int8_t sub_1406aeab0(void)
{
    struct s_144de8380_0 *v1;

    v1 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v1);
    sub_1406aeae0(*(uint64_u *)&g_1478aeed0);
    sub_1450f2820(v1);
    return 1;
}

void sub_1406aeae0(struct s_1406aeae0_0 *a1)
{
    struct s_144f4e2c0_0 *v1;

    v1 = (struct s_144f4e2c0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f4e2c0(v1, a1, 0); return;
}
