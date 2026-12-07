#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a49e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"

void *class_1464cecb0__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436a49e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436a49e0_32 *)sub_140a8a5a0(*(uint64_u *)a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x110_8 & 1) == 0 ? (uint32_t)0 : 0x349bc177;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
