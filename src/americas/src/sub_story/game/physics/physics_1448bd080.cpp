#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bd080.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_144ca9670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466944a8 *sub_1448bd080(void)
{
    struct class_1466944a8 *v1;

    v1 = (struct class_1466944a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466944a8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bd0b0(uint64_t a1, struct class_1466944a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466944a8 *)(a2))->ctor(); return;
}

struct class_1466944a8 *class_1466944a8::ctor()
{
    ((struct class_14671b350 *)((struct class_14671b350 *)this))->ctor();
    this->vt = ((struct class_1466944a8_vtbl *)((void *)&g_1466944a8));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    return this;
}

struct class_1466944a8 *class_1466944a8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466944a8_vtbl *)((void *)&g_1466944a8));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1466944a8_vtbl *)((void *)&g_14671b350));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
