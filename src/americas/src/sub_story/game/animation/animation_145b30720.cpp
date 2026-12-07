#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b30720.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"

int32_t sub_145b30720(void *a1)
{
    struct s_141d5ec00_0 *v1;

    v1 = ((struct s_141d5ec00_0 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        return ((struct class_146195668 *)(v1))->sub_141d5ec00(a1);
    }
    return 0;
}
