#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc2050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14632f060::vf6(void *a2)
{
    struct s_141fc2050_32 *v1;
    struct s_140d302c0_0 *v2;
    uint32_t v3, v7, v11;
    void *v4, *v8, *v12;
    uint64_t v5, v6, v9, v10, v13, v14;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d302c0_0 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x18_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v4)) + v6), &g_14abb6900, 0xa1212100) == 0) {
                return 0;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v7 = this->f0x24_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x28_64;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        for (;;) {
            if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v8)) + v10), &g_14abb6900, 0xa1212100) != 0) break;
            v10 = v10 + 4;
            if (v9 == v10) {
                return 0;
            }
        }
    }
    v11 = this->f0x34_32;
    if (v11 == 0) {
        return 1;
    }
    v12 = (void *)this->f0x38_64;
    v13 = (uint64_t)v11 << 2;
    v14 = 0;
    for (;;) {
        if (sub_140d302c0(v2, *(uint32_u *)(((char *)(v12)) + v14), &g_14abb6900, 0xa1212100) != 0) break;
        v14 = v14 + 4;
        if (v13 == v14) {
            return 1;
        }
    }
    return 0;
}
