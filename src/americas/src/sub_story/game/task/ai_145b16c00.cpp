#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b16c00.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_14106f5a0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461927b0::vf3()
{
    this->f0x441_32 = 0;
    sub_14106f990(this);
    this->f0x43f_16 = 0;
    return this->sub_145b16c30();
}

int8_t class_1461927b0::sub_145b16c30()
{
    return sub_145b16c40(((struct s_14046d820_33 *)(((char *)((void *)this)) + 176)));
}

int8_t sub_145b16c40(struct s_145b16c40_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v12;
    uint64_t v5, v8;
    void *v7, *v11;
    struct s_145b16c40_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_145b16c40_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_145b16c40_32 *)v9->f0x20_64;
                v11 = ((char *)((void *)v9)) + 8;
                sub_141bd72c0(((struct s_1412da940_0 *)(v11)));
                sub_1412da940(((struct s_1412da940_0 *)(v11)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v12 = v5 < v1;
        if ((v12 & (v6 != 0)) == 0) {
            v4 = v12;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}
