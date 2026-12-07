#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144288840.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c3680 *sub_144288840(void)
{
    struct class_1465c3680 *v1;

    v1 = (struct class_1465c3680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 2;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->vt = (void *)&g_1465c3680;
    }
    return v1;
}
