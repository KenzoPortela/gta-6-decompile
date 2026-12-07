#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501be50.h"

void sub_14501bd50(struct s_14501bd50_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + ((uint64_t)(uint32_t)sub_14501be50() << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 + 0x2a50), *(uint8_t *)(v1 + 0x2a52));
    return;
}
