#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c75ec0.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69cc0.h"

struct class_1467114d0 *sub_144c75ec0(uint64_t a1, void *a2)
{
    struct class_1467114d0 *v1;

    v1 = ((struct class_1467114d0 *)(*(ptr_u *)a2));
    ((struct class_1467114d0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}
