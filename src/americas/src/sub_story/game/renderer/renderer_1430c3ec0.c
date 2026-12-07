#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3ec0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1430c3ec0(uint32_t a1)
{
    struct s_1430c3ec0_32 *v1;
    void *v2;

    v1 = (struct s_1430c3ec0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x928_64;
        v1->f0xb79_8 = v1->f0xb79_8 | 0x10;
        v1->f0x904_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)) * 0.65f;
        v1->f0xad0_32 = 0x447a0000;
        v1->f0x227_8 = v1->f0x227_8 | 0x80;
    }
    return;
}
