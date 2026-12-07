#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb610.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"

uint64_t sub_141dfb610(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144da7f20(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_141a41050(v1, a2);
    }
    return sub_144da8040(30, a1);
}
