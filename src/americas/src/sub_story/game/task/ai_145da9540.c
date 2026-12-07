#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9540.h"
#include "americas/src/sub_story/game/physics/physics_143b9f200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530890 *sub_145da9540(void)
{
    struct class_146530890 *v1;

    v1 = (struct class_146530890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146530890;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
