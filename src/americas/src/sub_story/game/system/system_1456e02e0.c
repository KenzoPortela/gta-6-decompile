#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e02e0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"

uint64_t sub_1456e02e0(struct s_1456e02e0_0 *a1, uint8_t a2)
{
    struct s_1408fcb10_0 *v1;

    a1->f0x430_8 = a2;
    v1 = (struct s_1408fcb10_0 *)sub_14050c730(a1->f0x20_64, a1->f0x68_32);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1408fcb10)(v1, a2);
}
