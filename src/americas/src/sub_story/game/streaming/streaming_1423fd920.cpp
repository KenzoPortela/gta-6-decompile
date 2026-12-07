#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd920.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461da020 *sub_1423fd920(void)
{
    struct class_1461da020 *v1;

    v1 = (struct class_1461da020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461da020 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423fd950(uint64_t a1, struct class_1461da020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461da020 *)(a2))->ctor(); return;
}

struct class_1461da020 *class_1461da020::ctor()
{
    ((struct class_1461da000 *)((struct class_1461da000 *)this))->ctor();
    this->vt = ((struct class_1461da020_vtbl *)((void *)&g_1461da020));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
