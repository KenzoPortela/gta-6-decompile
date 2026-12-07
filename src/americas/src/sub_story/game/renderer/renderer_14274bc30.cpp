#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_141d536e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142218b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462e7b80 *class_1462e7b80::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = ((char *)((void *)this)) + 0x3b07;
    this->vt = ((struct class_1462e7b80_vtbl *)((void *)&g_1462e7b80));
    v2 = 0;
    do {
        v3 = ((char *)((void *)this)) + v2;
        *(ptr_u *)(((char *)(v3)) + 0x3af0) = (void *)&g_146302060;
        v4 = *(uint64_u *)(((char *)(v3)) + 0x3b58);
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v1 + v2) & 0xfffffffffffffff0);
        }
        v2 = v2 - 112;
    } while (v2 != -14336);
    ((struct class_146187b40 *)((struct class_146187b40 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
