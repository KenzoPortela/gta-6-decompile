#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"

int32_t sub_1452ec9d0(uint32_t a1, struct s_1452ec9d0_1 *a2)
{
    uint32_t v1;
    struct s_1452ec9d0_32 *v2;
    uint16_t v3, v7, v11;
    void *v4, *v8, *v12;
    uint64_t v5, v9, v13;
    struct s_1452ec9d0_34 *v6;
    struct s_1452ec9d0_36 *v10;

    v1 = a1 >> 8;
    if ((uint32_t)sub_144e65310(a2, 0) != 0) {
        v2 = (struct s_1452ec9d0_32 *)a2->f0x30_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_16;
            if (v3 != 0) {
                v4 = (void *)v2->f0x0_64;
                v5 = 0;
                do {
                    if ((v1 & *(uint8_t *)(*(uint64_u *)(v4 + (v5 << 3)) + 52)) != 0) {
                        return 0;
                    }
                    v5 = v5 + 1;
                } while (v3 != v5);
            }
        }
    }
    if ((uint32_t)sub_144e65310(a2, 1) != 0) {
        v6 = (struct s_1452ec9d0_34 *)a2->f0x38_64;
        if (v6 != NULL) {
            v7 = v6->f0x8_16;
            if (v7 != 0) {
                v8 = (void *)v6->f0x0_64;
                v9 = 0;
                do {
                    if ((v1 & *(uint8_t *)(*(uint64_u *)(v8 + (v9 << 3)) + 52)) != 0) {
                        return 1;
                    }
                    v9 = v9 + 1;
                } while (v7 != v9);
            }
        }
    }
    if ((uint32_t)sub_144e65310(a2, 2) == 0) {
        return 0xffffffff;
    }
    v10 = (struct s_1452ec9d0_36 *)a2->f0x40_64;
    if (v10 == NULL) {
        return 0xffffffff;
    }
    v11 = v10->f0x8_16;
    if (v11 != 0) {
        v12 = (void *)v10->f0x0_64;
        v13 = 0;
        do {
            if ((v1 & *(uint8_t *)(*(uint64_u *)(v12 + (v13 << 3)) + 52)) != 0) {
                return 2;
            }
            v13 = v13 + 1;
        } while (v11 != v13);
    }
    return 0xffffffff;
}
