#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1419ec290.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1406d1370(struct s_1406d1370_0 *a1)
{
    int32_t v1;
    struct class_14631d450 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8390)));
    v1 = a1->f0xc00_32;
    if (v1 != 16) {
        v2 = (struct class_14631d450 *)sub_144f97130(152);
        if (v2 != NULL) {
            ((struct class_14631d450 *)(v2))->ctor();
            sub_142aa54a0(v2);
            a1->f0xc00_32 = v1 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 2944) = v2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390)));
            return (void *)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390)));
    return (void *)v2;
}
