#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443988f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_143741b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ef200 *sub_1443988f0(void)
{
    struct class_1465ef200 *v1;

    v1 = (struct class_1465ef200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465ef200_vtbl *)((void *)&g_1465ef200));
        v1->f0x14_32 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)), 0, 0);
    }
    return v1;
}

void sub_144398940(uint64_t a1, struct class_1465ef200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0003;
    a2->f0xc_8 = 1;
    a2->vt = ((struct class_1465ef200_vtbl *)((void *)&g_1465ef200));
    a2->f0x14_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)), 0, 0); return;
}

struct class_1465ef200 *class_1465ef200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ef200_vtbl *)((void *)&g_1465ef200));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
