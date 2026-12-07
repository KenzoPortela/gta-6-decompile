#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14190fb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463017f0 *sub_14190fa50(void)
{
    struct class_1463017f0 *v1;

    v1 = (struct class_1463017f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 8);
    if (v1 != NULL) {
        ((struct class_1463017f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463017f0 *class_1463017f0::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_1463017f0_vtbl *)((void *)&g_1463017f0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 248)), 0, 0);
    this->f0x108_8 = 0;
    return this;
}
