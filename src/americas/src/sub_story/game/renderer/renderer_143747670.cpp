#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143747670.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e710.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"

int32_t class_1465005f0::vf3()
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_143747670_32 *v9;
    int32_t v10;
    v256_t v11, v12, v13, v14, v15, v16;

    v1 = this->f0x124_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 124;
    v3 = ((char *)((void *)this)) + 32;
    v4 = 0;
    v5 = v1;
    do {
        v6 = this->f0x128_64 + (v2 << 2);
        if ((*(uint8_t *)v6 & 1) == 0) goto continue_b9;
        v7 = *(uint32_u *)v3;
        if ((int32_t)v7 >= 0) {
            v8 = v7 / 3;
            sub_143744fa0(v8);
            *(uint32_u *)v3 = 0xffffffff;
        }
        v9 = (struct s_143747670_32 *)sub_14204e710(v3);
        if (v9 != NULL) {
            v10 = *(uint32_u *)v3;
            if (v10 >= 0) {
                *(uint32_u *)v3 = v10 * 3;
                v9->f0x60_32 = *(uint32_u *)(v6 - 400);
                v11 = *(v256_u *)(v6 - 496);
                v12 = *(v256_u *)(v6 - 464);
                *(v256_u *)(((char *)((void *)v9)) + 64) = *(v256_u *)(v6 - 432);
                *(v256_u *)(((char *)((void *)v9)) + 32) = v12;
                *(v256_u *)v9 = v11;
                v13 = *(v256_u *)(v6 - 304);
                v14 = *(v256_u *)(v6 - 272);
                *(v256_u *)(((char *)((void *)v9)) + 100) = *(v256_u *)(v6 - 336);
                *(v256_u *)(((char *)((void *)v9)) + 132) = v13;
                *(v256_u *)(((char *)((void *)v9)) + 164) = v14;
                v9->f0xc4_32 = *(uint32_u *)(v6 - 240);
                v15 = *(v256_u *)(v6 - 144);
                v16 = *(v256_u *)(v6 - 112);
                *(v256_u *)(((char *)((void *)v9)) + 200) = *(v256_u *)(v6 - 176);
                *(v256_u *)(((char *)((void *)v9)) + 232) = v15;
                *(v256_u *)(((char *)((void *)v9)) + 264) = v16;
                v9->f0x128_32 = *(uint32_u *)(v6 - 80);
            }
        }
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
        v5 = this->f0x124_32;
    continue_b9:
        v4 = v4 + 1;
        v2 = v2 + 126;
        v3 = ((char *)(v3)) + 4;
    } while (v4 < v5);
    return v5;
}
