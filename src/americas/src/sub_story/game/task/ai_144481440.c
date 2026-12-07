#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144481440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14201e770.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4640.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_144481440(uint32_t a1)
{
    void *v1;
    uint8_t local_20[16];

    v1 = (void *)sub_1415a98f0(a1);
    if (v1 != NULL) {
        *(uint32_u *)local_20 = 0;
        *(uint64_u *)&local_20[8] = 0;
        sub_1453b7790(local_20);
        sub_1433f4640(v1);
        sub_14201e770(v1, 0);
        while (*(uint32_u *)local_20 != 0) {
            sub_1453b77c0(local_20);
        }
    }
    return;
}
