#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e350.h"
#include "americas/src/sub_story/game/network/network_1406d6de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530b90 *sub_14207e350(void)
{
    struct class_146530b90 *v1;

    v1 = (struct class_146530b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146530b90;
        v1->f0x8_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
