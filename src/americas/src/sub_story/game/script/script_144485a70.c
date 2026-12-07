#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144485a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_144485ad0.h"

int8_t sub_144485a70(void *a1, uint64_t a2)
{
    struct s_144485a70_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_144485ad0(a1 + 8, a2, v1, (int64_t)(int32_t)v1->f0x100_32);
    return 1;
}
