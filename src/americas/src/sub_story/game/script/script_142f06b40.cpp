#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f06b40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/script/script_142f06aa0.h"

void *class_1463acd60::vf3(void *a2, struct s_142f06b40_2 *a3)
{
    struct s_142f06b40_32 *v1;
    uint32_t v2, v3, v4, v8, v11;
    void *v5, *v9, *v10;
    uint64_t v6, v7, v12;

    v1 = (struct s_142f06b40_32 *)a3->f0x128_64;
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 == 0) {
            v3 = this->f0x14_32;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = this->f0x18_32;
        if (v4 == 0) {
            v3 = this->f0x10_32;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = (void *)v1->f0x30_64;
        v6 = (uint64_t)v2 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v7) == v4) {
                v3 = this->f0x10_32;
                *(uint32_u *)a2 = v3;
                return a2;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
        v8 = this->f0x24_32;
        if (v8 == 0) {
            v3 = this->f0x14_32;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v9 = (void *)this->f0x28_64;
        v10 = ((char *)(v9)) + ((uint64_t)v8 << 2);
        for (;;) {
            v11 = *(uint32_u *)v9;
            if (v11 == 0) break;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)(v5)) + v12) == v11) {
                    v3 = this->f0x10_32;
                    *(uint32_u *)a2 = v3;
                    return a2;
                }
                v12 = v12 + 4;
            } while (v6 != v12);
            v9 = ((char *)(v9)) + 4;
            if (v9 == v10) {
                v3 = this->f0x14_32;
                *(uint32_u *)a2 = v3;
                return a2;
            }
        }
        v3 = this->f0x10_32;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return a2;
}
