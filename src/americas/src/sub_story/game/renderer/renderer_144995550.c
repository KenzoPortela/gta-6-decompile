#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144995550.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf93f0.h"

void sub_144995550(uint64_t a1, struct s_144995550_1 *a2)
{
    uint64_t v1;

    sub_145bf93f0((void *)a2 + 72);
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_64 = 0;
    return;
}
