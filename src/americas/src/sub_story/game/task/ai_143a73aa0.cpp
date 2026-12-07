#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a73aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

uint64_t class_1465269e0::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint8_t v5;

    v1 = (int32_t)this->f0x18_32;
    this->f0x18_32 = 0;
    v2 = v1 * 728;
    v3 = ((char *)((void *)this)) + v2;
    v4 = ((char *)(v3)) + 237;
    v5 = atomic_cas8((uint64_t)v4, 0, 1);
    if ((uint8_t)-v5 != 0) {
        v6 = NULL;
    } else {
        v6 = ((char *)(v3)) + 32;
        this->f0xc_32 = *(uint32_u *)&g_14abbef40;
        VCALL(v6, 1)(v6, v2, 1);
        *(uint32_u *)(((char *)(v3)) + 44) = 12;
    }
    return (uint64_t)v6;
}
