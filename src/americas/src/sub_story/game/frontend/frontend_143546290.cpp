#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143546290.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_143546220.h"

void class_14641cc00::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4, *v8, *v10;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 7) + (v2 << 3);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 136;
                v5 = v5 - 136;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = (v6 << 7) + (v6 << 3);
        v8 = ((char *)((void *)this)) + 184;
        v9 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        do {
            v10 = ((char *)(v8)) + v9;
            *(uint32_u *)(((char *)(v10)) - 88) = 0;
            *(v256_u *)(((char *)(v10)) - 120) = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v10)) - 128) = (void *)&g_14641cc18;
            *(uint128_u *)(((char *)(v10)) - 72) = 0;
            *(uint128_u *)(((char *)(v10)) - 63) = 0;
            *(ptr_u *)(((char *)(v10)) - 80) = (void *)&g_1463545f8;
            *(uint128_u *)(((char *)(v10)) - 40) = 0;
            *(uint32_u *)(((char *)(v10)) - 24) = 0;
            *(uint128_u *)(((char *)(v10)) - 16) = 0;
            *(uint32_u *)v10 = 0xffffffff;
            v9 = v9 + 136;
        } while (v7 != v9);
    }
    this->f0x34_32 = a2;
    return;
}
