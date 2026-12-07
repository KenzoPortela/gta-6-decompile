#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277c360.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462eb3c0 *sub_14277c360(void)
{
    struct class_1462eb3c0 *v1;

    v1 = (struct class_1462eb3c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
        sub_1419481b0(((struct s_1416aa920_0 *)(((char *)((void *)v1)) + 16)));
    }
    return v1;
}

void sub_14277c3a0(uint64_t a1, struct class_1462eb3c0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
    v1 = ((char *)((void *)a2)) + 16;
    sub_1419481b0(((struct s_1416aa920_0 *)(v1))); return;
}

struct class_1462eb3c0 *class_1462eb3c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
    sub_1416aa920(((struct s_1416aa920_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
