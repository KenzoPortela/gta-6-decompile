#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a25ef0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"

uint64_t class_14640aa30::vf1(struct s_140196350_32 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v8;
    void *v6, *v7;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (this->f0x50_32 != v1 || this->f0x54_32 != v2) {
        if (this->f0x58_32 != v1 || this->f0x5c_32 != v2) {
            v3 = this->f0x68_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = v3 - 1;
            this->f0x68_32 = v4;
            v5 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 2) + 96);
            *(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 80) = a2->f0x0_64;
            v6 = ((char *)((void *)this)) + v5 * 36;
            v7 = ((char *)(v6)) + 8;
            sub_140c47c80(((struct s_1403fb050_0 *)(v7)));
            *(uint32_u *)(((char *)(v6)) + 40) = 0;
            return (uint64_t)v7;
        }
        v8 = 1;
    } else {
        v8 = 0;
    }
    return (uint64_t)this + v8 * 36 + 8;
}
