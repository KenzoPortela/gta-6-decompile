#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520130.h"
#include "americas/src/sub_story/game/scene/scene_145ecd680.h"

void sub_145520130(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v5;
    struct s_145520130_32 *v3;
    void *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = (void *)v3->f0x0_64;
        v5 = *(uint64_u *)(v4 + 56);
        if (__builtin_expect(!!(v5 != (uint64_t)class_14638d650__vf7), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v3)   == 0) goto continue_b4;
            v4 = (void *)v3->f0x0_64;
        } else if (v3->f0x6e_8 != 1) goto continue_b4;
        ((fn_t)*(uint64_u *)(v4 + 48))(v3);
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
