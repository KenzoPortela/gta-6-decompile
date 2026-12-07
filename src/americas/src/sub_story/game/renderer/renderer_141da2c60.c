#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8efd0.h"

void sub_141da2c60(void *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_14aa27b40);
    v1 = *(uint16_u *)&g_14aa27b68;
    if (v1 == *(uint16_u *)&g_14aa27b6a) {
        sub_145b8efd0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14aa27b68;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14aa27b60;
    *(uint16_u *)&g_14aa27b68 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14aa27b40, __noarg); return;
}
