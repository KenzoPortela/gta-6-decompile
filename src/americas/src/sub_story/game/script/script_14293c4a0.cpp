#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_142218b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146302020 *class_146302020::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = ((char *)((void *)this)) + 3975;
    this->vt = ((struct class_146302020_vtbl *)((void *)&g_146302020));
    v2 = 0;
    do {
        v3 = ((char *)((void *)this)) + v2;
        *(ptr_u *)(((char *)(v3)) + 3952) = (void *)&g_146302060;
        v4 = *(uint64_u *)(((char *)(v3)) + 4056);
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v1 + v2) & 0xfffffffffffffff0);
        }
        v2 = v2 - 112;
    } while (v2 != -3584);
    ((struct class_146187b40 *)((struct class_146187b40 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
