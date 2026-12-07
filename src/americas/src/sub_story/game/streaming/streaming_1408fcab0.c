#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcab0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"
#include "americas/src/sub_story/game/system/system_1456e02e0.h"

uint64_t sub_1408fcab0(struct s_14050c730_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1408fcb10_0 *v1;
    struct s_1456e02e0_0 *v2;

    v1 = (struct s_1408fcb10_0 *)sub_14050c730(a1, a2);
    if (v1 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1408fcb10)(v1, a3);
    }
    v2 = (struct s_1456e02e0_0 *)sub_1408fba90(a1, a2);
    if (v2 == NULL) {
        return   (uint64_t)v2;
    }
    return sub_1456e02e0(v2, a3);
}
