#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b890.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b8c0.h"

struct class_1466ff390 *sub_14175b890(uint64_t a1, void *a2)
{
    struct class_1466ff390 *v1;

    v1 = ((struct class_1466ff390 *)(*(ptr_u *)a2));
    ((struct class_1466ff390 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
