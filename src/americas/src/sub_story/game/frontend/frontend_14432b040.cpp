#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b040.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/frontend/frontend_14432afe0.h"

int32_t class_1465c51c0::sub_14432b040(uint64_t a2, struct s_1400bf940_16 *a3)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14432b070(this->f0x28_8, &local_14);
    v1 = local_14;
    a3->f0x58_32 = v1;
    return v1;
}

void sub_14432b070(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = (a1 & 1) != 0 ? (uint32_t)0x19b30129 : 0x49c423c8;
    return;
}
