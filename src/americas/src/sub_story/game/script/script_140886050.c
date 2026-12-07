#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140886050.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"

int32_t sub_140886050(struct s_140886050_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x8_64 < 16), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_140886070((void *)a1 + 1928);
}
