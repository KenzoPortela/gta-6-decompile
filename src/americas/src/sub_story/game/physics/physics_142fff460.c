#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff460.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"

void sub_142fff460(void *a1, uint64_t a2)
{
    struct s_142fff460_32 *v1;

    v1 = *(ptr_u *)&g_14ab7f650;
    sub_1407b6ce0(v1->f0x178_64, v1->f0x180_16, a1, 0x431ce211, a2);
    return;
}
