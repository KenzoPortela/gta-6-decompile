#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a8540.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"

int32_t sub_1439a8540(struct s_1439a8540_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v11, v13;
    uint8_t v2, v7, v10;
    uint64_t v4, v5, v9;
    void *v8;
    struct s_1439a8540_32 *v12;
    struct s_1439a8540_33 *v14;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_8;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    v4 = (uint64_t)v1 * 52;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)a1 + v5;
        v9 = sub_1414a36a0(v2, *(uint8_t *)(v8 + 24));
        if ((uint8_t)v9 == 0) {
            if ((v7 & 1) != 0) {
                v10 = 1;
            } else {
                v10 = *(uint8_t *)(v8 + 55);
            }
            if (__builtin_expect(!!(((uint8_t)v6 & 1) == 0), 1)) {
                v11 = (v9 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v8 + 28) != 0 && *(uint32_u *)(v8 + 32) != 0) {
                    v11 = *(uint32_u *)(v8 + 36) == 0 ? 1 : (uint32_t)(uint8_t)v6;
                }
            } else {
                v11 = v6;
            }
            if (v10 != 0) {
                if (((uint8_t)v11 & 1) == 0) {
                    v7 = 1;
                    goto continue_b15;
                }
                v12 = *(ptr_u *)&g_14a9e9058;
                v13 = v12->f0x80_32;
                if (v13 == 0) break;
                v14 = *(ptr_u *)(v12->f0x78_64 + ((uint64_t)(a2 % v13) << 3));
                if (v14 == NULL) {
                    return 0;
                }
                while (v14->f0x0_32 != a2) {
                    v14 = (struct s_1439a8540_33 *)v14->f0x199e0_64;
                    if (v14 == NULL) {
                        return 0;
                    }
                }
                return (uint32_t)(v14->f0x199cc_8 != 0);
            }
            v7 = 0;
        } else {
            v11 = v6;
        }
    continue_b15:
        v5 = v5 + 52;
        v6 = v11;
    } while (v4 != v5);
    return 0;
}
