#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1458cad00.h"
#include "americas/src/sub_story/game/task/ai_1459221b0.h"

void *sub_143a92d50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1458cad00(v1);
        sub_1459221b0(v1 + 4);
    }
    return v1;
}
