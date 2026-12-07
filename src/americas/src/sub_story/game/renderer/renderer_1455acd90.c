#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd90.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"

int8_t sub_1455acd90(struct s_1455acd90_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x12330_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1 + 28;
    } else {
        v2 = (void *)a1 + 0x1236c;
    }
    return *(uint8_t *)(g_1475a53dd + ((uint32_t)*(uint8_t *)v2 << 4));
}
