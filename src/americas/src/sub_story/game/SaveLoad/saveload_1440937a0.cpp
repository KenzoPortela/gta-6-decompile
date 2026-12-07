#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440937a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"

struct class_1465a39e0 *sub_1440937a0(void)
{
    struct class_1465a39e0 *v1;

    v1 = (struct class_1465a39e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a39e0));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_144093800(uint64_t a1, struct class_1465a39e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a39e0));
        a2->f0x20_64 = 1;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1465a39e0 *class_1465a39e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    this->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a39e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 32 + v1;
    if (((v2 == NULL) | (v1 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_14504d8b0(((char *)((void *)this)) + 32);
    this->f0x18_32 = 0;
    v3 = this->f0x20_64;
    v4 = ((char *)((void *)this)) + 32 + v3;
    if (((v4 == NULL) | (v3 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    sub_14504d8b0(((char *)((void *)this)) + 32);
    this->vt = ((struct class_1465a39e0_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
