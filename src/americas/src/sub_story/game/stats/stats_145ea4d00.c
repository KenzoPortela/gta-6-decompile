#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea4d00.h"
#include "americas/src/sub_story/game/camera/camera_144d94540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674bc00 *sub_145ea4d00(void)
{
    struct class_14674bc00 *v1;

    v1 = (struct class_14674bc00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14674bc00;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
