#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43760.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333880 *sub_142b43760(void)
{
    struct class_146333880 *v1;

    v1 = (struct class_146333880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(392, 8);
    if (v1 != NULL) {
        ((struct class_146333880 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b43790(uint64_t a1, struct class_146333880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333880 *)(a2))->ctor(); return;
}

struct class_146333880 *class_146333880::ctor()
{
    ((struct class_146333860 *)((struct class_146333860 *)this))->ctor();
    this->vt = ((struct class_146333880_vtbl *)((void *)&g_146333880));
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    sub_142b43870(((struct s_14025e1e0_0 *)(((char *)((void *)this)) + 296)));
    sub_142b43870(((struct s_14025e1e0_0 *)(((char *)((void *)this)) + 344)));
    this->f0x124_32 = 0xc9d05af5;
    return this;
}
