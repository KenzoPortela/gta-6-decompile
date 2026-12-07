#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144609cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664de90 *sub_144609cb0(void)
{
    struct class_14664de90 *v1;

    v1 = (struct class_14664de90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664de90;
    }
    return v1;
}
