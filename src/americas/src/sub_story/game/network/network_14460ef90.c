#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460ef90.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145abe9f0.h"

struct class_14664b610 *sub_14460ef90(void)
{
    struct class_14664b610 *v1;

    v1 = (struct class_14664b610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664b610;
        sub_145abe9f0((void *)v1 + 16);
    }
    return v1;
}
