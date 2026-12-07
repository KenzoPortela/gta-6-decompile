#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a85c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85cc0.h"

struct class_1463cda20 *sub_140a85c90(uint64_t a1, void *a2)
{
    struct class_1463cda20 *v1;

    v1 = ((struct class_1463cda20 *)(*(ptr_u *)a2));
    ((struct class_1463cda20 *)(v1))->ctor_2(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 80;
    return v1;
}
