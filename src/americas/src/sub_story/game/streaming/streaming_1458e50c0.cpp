#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e50c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"
#include "americas/src/sub_story/game/network/network_14190fb40.h"
#include "americas/src/sub_story/game/script/script_142928800.h"
#include "americas/src/sub_story/game/script/script_142928840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146301730 *sub_1458e50c0(void)
{
    struct class_146301730 *v1;

    v1 = (struct class_146301730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_146301730 *)(v1))->ctor();
    }
    return v1;
}

struct class_146301730 *class_146301730::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_146301730_vtbl *)((void *)&g_146301730));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    this->f0xa0_16 = 0;
    return this;
}
