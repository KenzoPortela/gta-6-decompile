#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5540.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t class_1465eacc0::vf2()
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(this->f0x8_64 + 32);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 120);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e89130), 0)) {
        return ((fn_t)v2)(v1, sub_144e89130);
    }
    return v2;
}
