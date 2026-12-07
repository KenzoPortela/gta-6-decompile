#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002920.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/network/network_141a183c0.h"

struct class_14669fb60 *class_14669fb60::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_14669fb60_vtbl *)((void *)" )"));
    v1 = (void *)this->f0x200_64;
    if (v1 != NULL) {
        sub_141a183c0(((struct s_14007c4d0_32 *)(((char *)(v1)) + 192)));
        sub_1404c30c0(v1, 208);
        a2 = (uint32_t)a2;
    }
    this->vt = ((struct class_14669fb60_vtbl *)((void *)&g_14669fae0));
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 624);
    }
    return this;
}
