#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481ea90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667fff0 *sub_14481ea90(void)
{
    struct class_14667fff0 *v1;

    v1 = (struct class_14667fff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_14667fff0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14481eac0(uint64_t a1, struct class_14667fff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fff0 *)(a2))->ctor(); return;
}

struct class_14667fff0 *class_14667fff0::ctor()
{
    this->vt = ((struct class_14667fff0_vtbl *)((void *)&g_14667fff0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)), 0, 0);
    this->f0x78_64 = 0x3dcccccd00000000;
    this->f0x80_32 = 0;
    this->f0x83_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f8000003f800000;
    this->f0xc0_32 = 0x3f800000;
    this->f0xc4_8 = 2;
    return this;
}

struct class_14667fff0 *class_14667fff0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667fff0_vtbl *)((void *)&g_14667fff0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
