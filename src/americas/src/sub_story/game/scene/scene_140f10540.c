#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f10540.h"

int8_t sub_140f10540(struct s_140f10540_0 *a1)
{
    struct s_140f10540_32 *v1;
    void *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x10_32 != 45), 1)) {
        return 0;
    }
    v1 = (struct s_140f10540_32 *)a1->f0xb0_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 137) {
        return 0;
    }
    v2 = (void *)v1->f0x5c0_64;
    if (v2 != NULL && (*(uint8_t *)(v2 + 124) & 0x40) != 0) {
        v3 = 1;
        if (__builtin_expect(!!(*(int8_t *)(v2 + 192) <= -1), 1)) {
            return v3;
        }
    }
    return 0;
}
