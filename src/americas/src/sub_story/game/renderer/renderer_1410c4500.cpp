#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"

uint64_t class_1465263e0::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v6, *v7;
    int32_t v3, v9;
    uint64_t v4, v5;
    uint8_t v8;

    v1 = this->f0x18_32;
    v2 = ((char *)((void *)this)) + 32;
    v3 = v1 + 1;
    this->f0x18_32 = v1 + (uint64_t)-((v3 > -1 ? (uint32_t)v3 : v1 + 64) & 0xffffffc0) + 1;
    v4 = v1;
    v5 = 0xffffffc0;
    for (;;) {
        v6 = ((char *)(v2)) + (int64_t)(int32_t)v4 * 28432;
        v7 = ((char *)(v6)) + 205;
        v8 = atomic_cas8((uint64_t)v7, 0, 1);
        if (__builtin_expect(!!((uint8_t)-v8 == 0), 1)) {
            this->f0xc_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v6, 1)(v6, v4, v5, 1);
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            break;
        }
        v9 = v4 + 1;
        if ((uint32_t)v5 == -1) {
            v6 = NULL;
            break;
        }
        v4 = (uint32_t)(v4 + -((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v4 + 64)) & 0xffffffc0) + 1);
        v5 = (uint32_t)v5 + 1;
    }
    return (uint64_t)v6;
}
