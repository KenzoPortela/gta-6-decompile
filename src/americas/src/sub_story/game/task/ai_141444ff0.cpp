#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444ff0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

uint64_t class_14640aac0::vf1(struct s_140196350_32 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v10, v11, v12, v13;
    void *v6, *v7, *v8, *v9;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (this->f0x98_32 != v1 || this->f0x9c_32 != v2) {
        if (this->f0xa0_32 != v1 || this->f0xa4_32 != v2) {
            if (this->f0xa8_32 != v1 || this->f0xac_32 != v2) {
                v3 = this->f0xbc_32;
                if (v3 == 0) {
                    return 0;
                }
                v4 = v3 - 1;
                this->f0xbc_32 = v4;
                v5 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 2) + 176);
                *(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 152) = a2->f0x0_64;
                v6 = ((char *)((void *)this)) + v5 * 48;
                v7 = ((char *)(v6)) + 8;
                sub_144e71130(*(uint32_u *)(((char *)(v6)) + 32));
                *(uint16_u *)(((char *)(v6)) + 38) = 0;
                *(uint32_u *)(((char *)(v6)) + 40) = 0;
                v8 = *(ptr_u *)v7;
                if (v8 == NULL) {
                    return (uint64_t)v7;
                }
                v9 = ((char *)(v6)) + 36;
                memset(v8, 0, (uint32_t)*(uint16_u *)v9 << 6);
                if (*(uint16_u *)v9 == 0) {
                    return (uint64_t)v7;
                }
                v10 = 0;
                v11 = 42;
                do {
                    v10 = v10 + 1;
                    v12 = *(uint64_u *)v7 + v11;
                    *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v12 = 0;
                    *(uint16_u *)(v12 - 2) = 0xffff;
                    v11 = v11 + 64;
                } while (v10 < *(uint16_u *)v9);
                return (uint64_t)v7;
            }
            v13 = 2;
        } else {
            v13 = 1;
        }
    } else {
        v13 = 0;
    }
    return (uint64_t)this + ((uint32_t)(v13 * 3) << 4) + 8;
}
