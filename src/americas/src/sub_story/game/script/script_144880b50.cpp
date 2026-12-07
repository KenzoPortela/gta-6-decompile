#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144880b50.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141492230.h"
#include "americas/src/sub_story/game/streaming/streaming_141492370.h"

struct class_146685fb0 *sub_144880b50(void *a1, void *a2)
{
    struct class_146685fb0 *v1;

    v1 = ((struct class_146685fb0 *)(*(ptr_u *)a2));
    ((struct class_146685fb0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 448;
    ((struct class_146685fb0 *)(v1))->sub_1414922b0(a2);
    return v1;
}
