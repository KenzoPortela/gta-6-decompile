#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141650280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"

uint64_t class_146526900::vf4()
{
    uint32_t v1, v2;
    uint64_t v3, v5, v10, v13;
    uint32_t v4;
    void *v6, *v7, *v9, *v16;
    uint8_t v8, v11, v14, v17;
    int8_t v12;
    struct s_141650280_32 *v15;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    v3 = (int64_t)v1 * 28912;
    v4 = v1 + (uint64_t)-((uint32_t)(v2 > -1 ? v2 : v1 + 4) & 0xfffffffc) + 1;
    v5 = v4;
    this->f0x18_32 = v4;
    v6 = ((char *)((void *)this)) + v3;
    v7 = ((char *)(v6)) + 237;
    v8 = atomic_cas8((uint64_t)v7, 0, 1);
    if (__builtin_expect(!!((uint8_t)-v8 != 0), 0)) {
        v9 = ((char *)((void *)this)) + 32;
        v3 = (int64_t)(int32_t)v4 * 28912;
        v10 = (uint64_t)v9 + v3 + 205;
        v11 = atomic_cas8(v10, 0, 1);
        if (__builtin_expect(!!((uint8_t)-v11 != 0), 0)) {
            v12 = (int8_t)((uint8_t)v4 + 1) % 4;
            v3 = (int64_t)v12 * 28912;
            v13 = (uint64_t)v9 + v3 + 205;
            v14 = atomic_cas8(v13, 0, 1);
            if (__builtin_expect(!!((uint8_t)-v14 == 0), 0)) {
                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v12;
                v15 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
            } else {
                v5 = (int64_t)((int8_t)(v12 + 1) % 4) * 28912;
                v15 = ((struct s_140057810_32 *)(((char *)(v9)) + v5));
                v16 = ((char *)((void *)v15)) + 205;
                v17 = atomic_cas8((uint64_t)v16, 0, 1);
                if ((uint8_t)-v17 != 0) {
                    return 0;
                }
            }
        } else {
            v15 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
        }
    } else {
        v15 = ((struct s_140057810_32 *)(((char *)(v6)) + 32));
    }
    this->f0xc_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v15, 1)(v15, v5, 1, v3);
    v15->f0xc_32 = 10;
    return (uint64_t)v15;
}
