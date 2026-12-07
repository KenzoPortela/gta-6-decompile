#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/script/script_140aee160.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14546c500(void)
{
    struct s_140aee160_0 *v1;

    v1 = *(ptr_u *)&g_147bc51d0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140aee160_0 *)sub_144f97130(0x24b10);
        if (v1 != NULL) {
            sub_140aee160(v1);
        }
        *(ptr_u *)&g_147bc51d0 = v1;
    }
    return (void *)v1;
}
