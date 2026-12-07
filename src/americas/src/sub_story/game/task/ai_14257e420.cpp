#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e420.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"

void class_1461fd5e0::sub_14257e420(uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1461fd5e0 *self = this;
    *(uint32_u *)self = (((a4 << 9) + a2) & 0x3fe00) | ((a3 + a2) & 0x1ff);
    return;
}
