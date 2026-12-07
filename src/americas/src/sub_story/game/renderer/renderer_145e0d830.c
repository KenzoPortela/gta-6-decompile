#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d830.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

uint64_t class_1465e39d0__vf13(uint64_t a1, void *a2)
{
    struct s_145e0d830_33 *v1;

    v1 = (struct s_145e0d830_33 *)sub_144f62e80(*(uint64_u *)(*(uint64_u *)a2 + 40));
    if (v1 != NULL) {
        v1 = (struct s_145e0d830_33 *)v1->f0x30_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 714) = *(uint8_t *)((void *)v1 + 714) | 2;
        }
    }
    return (uint64_t)v1;
}
