#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144065730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145ab7060.h"

struct class_1465a0700 *sub_144065730(uint64_t a1, void *a2)
{
    struct class_1465a0700 *v1;

    v1 = (struct class_1465a0700 *)sub_144f97130(72);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465a0700 *)(v1))->ctor(a1, a2);
    }
    return v1;
}
