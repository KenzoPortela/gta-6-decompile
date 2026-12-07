#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b310.h"
#include "americas/src/sub_story/game/script/script_1412ec6e0.h"
#include "americas/src/sub_story/game/script/script_1412ec700.h"
#include "americas/src/sub_story/game/script/script_1412ec720.h"

void *sub_1412ec6a0(void *a1)
{
    sub_1412ec700(a1);
    sub_140a7b310(a1 + 32);
    *(v256_u *)(a1 + 76) = v256(0, 0, 0, 0);
    sub_1412ec720(a1 + 108);
    sub_1412ec6e0(a1 + 128);
    return a1;
}
