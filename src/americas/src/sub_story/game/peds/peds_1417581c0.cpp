#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417581c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

uint64_t class_146204a30::vf2()
{
    struct s_144fac3c0_0 *v1;
    struct class_146204a30 *v2;

    v1 = (struct s_144fac3c0_0 *)sub_1414857a0();
    if (v1 != NULL) {
        v2 = (struct class_146204a30 *)sub_144fac3c0(v1, 168, 16);
        if (v2 != NULL) {
            v2->vt = ((struct class_146204a30_vtbl *)((void *)&g_146204a50));
            v2->f0x8_64 = this->f0x8_64;
            v2->vt = ((struct class_146204a30_vtbl *)((void *)&g_146204a30));
            memcpy(((char *)((void *)v2)) + 16, ((char *)((void *)this)) + 16, 148);
            return (uint64_t)v2;
        }
    }
    return 0;
}
