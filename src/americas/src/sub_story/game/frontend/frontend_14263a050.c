#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a050.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"

void sub_14263a050(uint32_t a1, uint8_t a2)
{
    if (a2 != 0) {
        *(uint32_u *)&g_1476cfb50 = *(uint32_u *)&g_1476cfb50 | a1;
    }
    return;
}
