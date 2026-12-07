#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a152f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_142210220.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_142218a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_146187b40::vf3()
{
    if (this->f0x120_64 != 0) {
        return;
    }
    this->f0x120_64 = 0;
    this->sub_145a15340(((char *)((void *)this)) + 288);
    this->f0x118_64 = (uint64_t)this;
    sub_145a15350(((struct s_1422176e0_0 *)(((char *)((void *)this)) + 280))); return;
}

struct class_146187b40 *class_146187b40::sub_145a15340(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142218a00;
    return this;
}

uint64_t sub_145a15350(struct s_145a15350_0 *a1)
{
    uint64_t v1;
    struct s_145a15350_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4a8)));
    if (a1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)))));
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149aea488);
    if (-v1 != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)))));
    }
    v2 = ((struct s_145a15350_32 *)(*(ptr_u *)&g_149aea490));
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149aea490;
        *(ptr_u *)&g_149aea490 = a1;
        if (*(uint64_u *)&g_149aea488 != 0) {
            *(uint64_u *)&g_149aea498 = *(uint64_u *)&g_149aea498 + 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)))));
        }
    } else {
        *(ptr_u *)&g_149aea490 = a1;
    }
    *(ptr_u *)&g_149aea488 = a1;
    *(uint64_u *)&g_149aea498 = *(uint64_u *)&g_149aea498 + 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)))));
}
