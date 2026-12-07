#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286cc80.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_14286cc80(uint32_t a1)
{
    struct s_14286cc80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14286cc80_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10e8_64;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 100);
}
