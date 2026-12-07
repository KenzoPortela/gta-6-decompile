#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457b7360.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"

void *sub_1457b7360(void *a1)
{
    uint8_t local_14[4];

    sub_1416d63b0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
