#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143651300.h"
#include "americas/src/sub_story/game/camera/camera_1407eba00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483260 *sub_143651300(void)
{
    struct class_146483260 *v1;

    v1 = (struct class_146483260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146483260;
        v1->f0x10_32 = 0;
    }
    return v1;
}
