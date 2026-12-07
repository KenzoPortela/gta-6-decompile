#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207acf0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14207acf0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = *(uint32_u *)&g_14926ab9c;
    v4 = *(ptr_u *)&g_14926aba0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, v4, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14926aba0 = v2;
    *(uint32_u *)&g_14926ab98 = a1;
    return;
}
