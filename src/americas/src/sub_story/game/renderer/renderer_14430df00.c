#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430df00.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6480 *sub_14430df00(void)
{
    struct class_1465c6480 *v1;

    v1 = (struct class_1465c6480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465c6480;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
