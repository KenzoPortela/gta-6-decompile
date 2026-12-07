#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4c20.h"

int32_t sub_142ad7fa0(void *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142ad7fa0_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_1413f4ce0(*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a3 << 2)), v1->f0x40_32, a4);
}
