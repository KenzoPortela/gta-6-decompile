#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e79b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_141aba1a0.h"

int8_t sub_1429e79b0(uint32_t a1, uint32_t a2)
{
    struct s_1429e79b0_32 *v1;

    v1 = (struct s_1429e79b0_32 *)sub_141aba320(a1);
    if (v1 != NULL) {
        v1->f0x48_32 = a2;
    }
    return v1 != NULL;
}
