#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab1d0.h"

int32_t sub_1455ab1d0(void *a1, void *a2)
{
    return (*(uint32_u *)(*(uint64_u *)a2 + 4) & 3) - (*(uint32_u *)(*(uint64_u *)a1 + 4) & 3);
}
