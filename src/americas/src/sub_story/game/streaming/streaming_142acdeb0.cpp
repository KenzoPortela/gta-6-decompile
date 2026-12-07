#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdeb0.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdd90.h"

int32_t class_14632eba0::vf6()
{
    uint32_t v1, v7, v10, v16;
    void *v2, *v3, *v6, *v11, *v12, *v15;
    struct s_142acdeb0_32 *v4;
    uint16_t v5, v14;
    uint64_t v8, v9, v17, v18;
    struct s_142acdeb0_33 *v13;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = (struct s_142acdeb0_32 *)sub_1409381e0(*(uint32_u *)v2);
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x50_16;
            if (v5 == 0) {
                return 0;
            }
            v6 = (void *)v4->f0x48_64;
            v7 = *(uint32_u *)(((char *)(v2)) + 4);
            v8 = (uint32_t)v5 << 2;
            v9 = 0;
            while (v7 != *(uint32_u *)(((char *)(v6)) + v9)) {
                v9 = v9 + 4;
                if (v8 == v9) {
                    return 0;
                }
            }
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    v10 = this->f0x24_32;
    if (v10 == 0) {
        return 1;
    }
    v11 = (void *)this->f0x28_64;
    v12 = ((char *)(v11)) + ((uint64_t)v10 << 3);
    do {
        v13 = (struct s_142acdeb0_33 *)sub_1409381e0(*(uint32_u *)v11);
        if (v13 == NULL) goto continue_b16;
        v14 = v13->f0x50_16;
        if (v14 == 0) goto continue_b16;
        v15 = (void *)v13->f0x48_64;
        v16 = *(uint32_u *)(((char *)(v11)) + 4);
        v17 = (uint32_t)v14 << 2;
        v18 = 0;
        do {
            if (v16 == *(uint32_u *)(((char *)(v15)) + v18)) {
                return 0;
            }
            v18 = v18 + 4;
        } while (v17 != v18);
    continue_b16:
        v11 = ((char *)(v11)) + 8;
    } while (v11 != v12);
    return 1;
}
