#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8230.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ec8270.h"

void sub_144ec8230(struct s_144ec8230_0 *a1, struct s_144ec8270_0 *a2, uint32_t a3)
{
    struct s_144ec8230_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_10[12];

    v1 = (struct s_144ec8230_32 *)a1->f0x10_64;
    v2 = a1->f0x18_64;
    v3 = v1->f0x8_16;
    *(uint64_u *)local_10 = a3 * v3 + a1->f0x0_64;
    *(uint32_u *)&local_10[8] = v3;
    sub_144ec8270(a2, local_10, v1, v2);
    return;
}
