#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f04100.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/script/script_142f04060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_1463acf50::vf3(void *a2, struct s_142f04100_2 *a3)
{
    uint32_t v1, v2, v8, v11, v12;
    void *v3, *v6, *v10, *v13;
    uint64_t v4, v5, v9, v14;
    struct s_142f04100_32 *v7;
    uint64_t local_48;

    if (a3->f0x128_64 == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x1c_32;
        if (v2 == 0) {
            v1 = this->f0x10_32;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v3 = (void *)this->f0x20_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint32_u *)v6 == 0) goto continue_b10;
            v7 = (struct s_142f04100_32 *)a3->f0x128_64;
            v8 = v7->f0xac_32;
            if (v8 != v7->f0xa8_32) {
                v9 = v8;
                v10 = (void *)v7->f0xb0_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                v12 = v7->f0xac_32;
                if (v12 != 0) {
                    v13 = (void *)v7->f0xb0_64;
                    local_48 = (uint64_t)v10;
                    memcpy(v10, v13, (uint64_t)v12 << 2);
                }
                v14 = v7->f0xb0_64;
                if (v14 != 0) {
                    local_48 = (uint64_t)v10;
                    sub_144d9c130(v14);
                }
                v7->f0xb0_64 = (uint64_t)v10;
                v7->f0xa8_32 = v11;
                v9 = v7->f0xac_32;
            }
            v7->f0xac_32 = v9 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = *(uint32_u *)v6;
        continue_b10:
            v5 = v5 + 4;
        } while (v4 != v5);
        v1 = this->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
