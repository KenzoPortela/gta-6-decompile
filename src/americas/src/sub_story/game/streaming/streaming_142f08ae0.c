#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t class_1463ac9e0__vf4(uint64_t a1, struct s_142f08ae0_1 *a2)
{
    void *v1, *v4, *v6;
    struct s_142f08ae0_33 *v2;
    struct s_142f08ae0_32 *v3;
    uint32_t v5, v9;
    uint64_t v7, v8;

    v1 = (void *)a2->f0xd8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (void *)v3->f0x128_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = *(ptr_u *)v4;
                if (v2 != NULL) {
                    v5 = v2->f0x2c_32;
                    if (v5 == 0) {
                        v2 = NULL;
                    } else {
                        v6 = (void *)v2->f0x30_64;
                        v7 = (uint64_t)v5 << 5;
                        v8 = 0;
                        do {
                            v9 = *(uint32_u *)(v6 + v8 + 16);
                            v2 = (struct s_142f08ae0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v9 != 0));
                            if (__builtin_expect(!!(v9 != 0), 1)) {
                                return (uint64_t)v2;
                            }
                            v8 = v8 + 32;
                        } while (v7 != v8);
                    }
                }
            }
        }
    }
    return (uint64_t)v2;
}
