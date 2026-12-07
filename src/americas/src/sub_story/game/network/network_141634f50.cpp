#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141634f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484910 *sub_141634f50(void)
{
    struct class_146484910 *v1;

    v1 = (struct class_146484910 *)sub_144d9c160(80, 16);
    if (v1 != NULL) {
        ((struct class_146484910 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484910 *class_146484910::ctor()
{
    this->vt = (void *)&g_146484910;
    *(v256_u *)((void *)this + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)this + 48) = 0xbf800000bf800000;
    *(uint64_u *)((void *)this + 56) = 0xbf800000bf800000;
    *(uint64_u *)((void *)this + 64) = 0xc3340000c3340000;
    *(uint64_u *)((void *)this + 72) = 0xc3340000c3340000;
    return this;
}
