#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ec10.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ec50.h"

uint64_t class_1463d9c70::vf5(uint32_t a2, uint8_t a3)
{
    uint8_t local_1c[26];

    *(uint32_u *)local_1c = 0;
    *(uint32_u *)&local_1c[4] = a2;
    *(uint32_u *)&local_1c[8] = 0xffffffff;
    *(uint64_u *)&local_1c[12] = 0;
    *(uint8_t *)&local_1c[20] = 0;
    *(uint8_t *)&local_1c[21] = a3;
    *(uint32_u *)&local_1c[22] = 0;
    return sub_145b7ec50(this, local_1c);
}
