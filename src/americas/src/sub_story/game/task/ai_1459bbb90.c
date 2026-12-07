#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459bbb90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_1459bbb90(struct s_1459bbb90_0 *a1, uint32_t a2)
{
    void *v1;

    sub_1400fd6e0(&g_147bc8d00);
    v1 = (void *)a1->f0x1c8_64;
    if (v1 != NULL) {
        VCALL(v1, 28)(v1, a2);
    }
    sub_140522430(&g_147bc8d00); return;
}
