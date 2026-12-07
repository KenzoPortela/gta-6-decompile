#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

uint64_t class_146526770::vf4()
{
    int32_t v1, v4;
    uint32_t v2;
    uint64_t v3, v8;
    void *v5, *v6, *v10;
    uint8_t v7, v11;
    struct s_143a77d90_32 *v9;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    v3 = (int64_t)v1 * 17664;
    v4 = v2 - ((uint32_t)(v1 + (uint64_t)(v2 >> 31) + 1) & 0xfffffffe);
    this->f0x18_32 = v4;
    v5 = ((char *)((void *)this)) + v3;
    v6 = ((char *)(v5)) + 237;
    v7 = atomic_cas8((uint64_t)v6, 0, 1);
    if ((uint8_t)-v7 != 0) {
        v8 = (int64_t)v4 * 17664;
        v9 = ((struct s_140057810_32 *)(((char *)((void *)this)) + 32 + v8));
        v10 = ((char *)((void *)v9)) + 205;
        v11 = atomic_cas8((uint64_t)v10, 0, 1);
        if ((uint8_t)-v11 != 0) {
            return 0;
        }
    } else {
        v9 = ((struct s_140057810_32 *)(((char *)(v5)) + 32));
        v8 = (uint32_t)v4;
    }
    this->f0xc_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v9, 1)(v9, v8, 1, v3);
    v9->f0xc_32 = 7;
    return (uint64_t)v9;
}
