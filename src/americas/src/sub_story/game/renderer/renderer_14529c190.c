#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c190.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"

int8_t sub_14529c190(struct s_14529c190_0 *a1, struct s_14529c190_1 *a2)
{
    uint8_t v1;
    struct s_14529c190_32 *v2;
    uint32_t v3;
    struct s_14529c190_33 *v4;
    struct s_14529c190_34 *v5;
    uint16_t v6;
    void *v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    int32_t v14, v16;
    bool v15;

    if (__builtin_expect(!!(a1->f0x80_16 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 112;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
            if (v4 == NULL) goto continue_b10;
            v5 = (struct s_14529c190_34 *)v4->f0x10_64;
            v6 = v5->f0x18_16;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(v7 + v9);
                if (v10 == 0) goto continue_b9;
                v11 = a2->f0x0_64;
                v12 = a2->f0x8_64;
                if (__builtin_expect(!!(v11 == 0), 0)) {
                    v13 = ((fn_t)v12)(v10);
                } else {
                    v13 = ((fn_t)v12)(v11, v10);
                }
                if ((uint8_t)v13 != 0) {
                    return 1;
                }
            continue_b9:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b10:
            v14 = v3 + 1;
            v15 = v14 >= v2->f0x10_16;
            v16 = v15 ? 0 : v14;
            v2 = v15 ? NULL : v2;
            v3 = v16;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
        v1 = 0;
    }
    return v1;
}
