#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c20.h"

uint64_t sub_140180c20(void *a1, int32_t a2, uint64_t a3)
{
    return sub_140180c30(a1, (uint32_t)a2, a3);
}

uint64_t sub_140180c30(uint64_t a1, int32_t a2, uint64_t a3)
{
    return sub_140180c40(a1, (uint32_t)a2, a3);
}

int64_t sub_140180c40(uint64_t a1, int32_t a2, uint64_t a3)
{
    return (int64_t)(a3 - a1) / a2;
}
