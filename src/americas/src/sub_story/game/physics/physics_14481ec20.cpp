#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481ec20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667ffe0 *sub_14481ec20(void)
{
    struct class_14667ffe0 *v1;

    v1 = (struct class_14667ffe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14667ffe0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14481ec50(uint64_t a1, struct class_14667ffe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667ffe0 *)(a2))->ctor(); return;
}

struct class_14667ffe0 *class_14667ffe0::ctor()
{
    this->vt = ((struct class_14667ffe0_vtbl *)((void *)&g_14667ffe0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    this->f0x58_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f8000003f800000;
    this->f0x80_8 = 2;
    return this;
}

struct class_14667ffe0 *class_14667ffe0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667ffe0_vtbl *)((void *)&g_14667ffe0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
