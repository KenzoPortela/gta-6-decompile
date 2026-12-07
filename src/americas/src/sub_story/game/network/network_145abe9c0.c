#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe9c0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/network/network_14460ef90.h"
#include "americas/src/sub_story/game/network/network_145abe9f0.h"

void sub_145abe9c0(uint64_t a1, struct class_14664b610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_14664b610;
    sub_145abe9f0((void *)a2 + 16); return;
}
