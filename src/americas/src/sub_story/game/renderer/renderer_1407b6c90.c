#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"

int8_t sub_1407b6c90(void *a1)
{
    struct s_1407b6c90_32 *v1;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14ab7f650;
        sub_1407b6ce0(v1->f0x178_64, v1->f0x180_16, &local_c, 0x65b8bf64, a1);
        if (local_c != 0) {
            return 1;
        }
    }
    return 0;
}
