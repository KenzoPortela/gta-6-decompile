#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144311b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599d060.h"

struct class_1465c6050 *sub_144311b00(void)
{
    struct class_1465c6050 *v1;

    v1 = (struct class_1465c6050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c6050 *)(v1))->ctor();
    }
    return v1;
}
