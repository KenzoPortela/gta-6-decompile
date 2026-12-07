#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb3f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"

int32_t sub_144beb3f0(uint8_t a1, uint8_t a2)
{
    uint8_t local_e[2];
    uint32_t local_c;

    *(uint8_t *)local_e = a1;
    *(uint8_t *)&local_e[1] = a2;
    sub_1405e4c60(&local_c, local_e);
    return local_c;
}
