#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145297b80.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"

int32_t sub_145297b80(struct class_1463d74d0 *a1, int32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 1) + 8;
    return (uint32_t)((rax & 0xffffffffffff0000) | atomic_add16(v1, 1)) + 1;
}
