#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140556f10.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

int32_t sub_140556f10(void *a1, uint32_t a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;
    struct s_140556f10_32 *v3;

    if (a2 == 0) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = *(ptr_u *)&g_14800a288;
    v2 = 0;
    rax = (rax & 0xffffffffffff0000) | 0xffff;
    do {
        v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint16_u *)(a1 + (v2 << 1)) << 3));
        if (v3->f0x30_32 != 0x20000 || v3->f0x2c_8 != 0) goto continue_b3;
        if ((uint16_t)rax != 0xffff) {
            return (rax & 0xffffffffffff0000) | 0xffff;
        }
        rax = (uint32_t)v2;
    continue_b3:
        v2 = v2 + 1;
    } while (a2 != v2);
    return rax;
}
