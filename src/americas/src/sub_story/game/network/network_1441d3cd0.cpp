#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3cd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct class_1465b59a0 *class_1465b59a0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1465b59a0_vtbl *)((void *)&g_1465b59a0));
    if (this->f0x30_8 != 2) {
        sub_143d9ee00(((struct s_143d9ee00_0 *)(this)));
        sub_1441d2190(((struct s_143d9ee00_0 *)(this)));
        v1 = ((char *)((void *)this)) + 8;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        this->f0x28_64 = 0;
        this->f0x30_8 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 88)));
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1465b59a0_vtbl *)((void *)&g_1461ae0e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
