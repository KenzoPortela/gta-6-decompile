#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3650.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ca3650(struct s_145ca3650_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    sub_140c68af0((void *)a1 + 3904);
    v1 = a1->f0xf48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xf48_64 = 0;
    sub_140c68af0((void *)a1 + 2600);
    v2 = a1->f0xa30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa30_64 = 0;
    sub_140c68af0((void *)a1 + 1296);
    v3 = a1->f0x518_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80); return;
}
