#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"

void sub_1451c3650(struct s_1451c3650_0 *a1)
{
    uint16_t v1;
    struct s_1451c3650_32 *v2;
    void *v3;
    uint32_t v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    a1->f0x60_8 = 0;
    v1 = a1->f0x5c_16;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a95dee0;
    v3 = (void *)v2->f0x178_64;
    if (v3 != NULL) {
        v4 = v2->f0x184_32;
        v5 = v1 * v4;
        v6 = (uint64_t)(uint16_t)(v5 / v4) << 32;
        v7 = v2->f0x170_64;
        for (;;) {
            *(uint16_u *)(v3 + v5) = (uint16_t)(v7 >> 32);
            v8 = atomic_cas64((uint64_t)&v2->f0x170_64, v7, (uint32_t)(v7 + 1) | (((v7 & 0xffff000000000000) | v6) + 0x1000000000000));
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? v7 : v8;
            } else {
                break;
            }
        }
    }
    a1->f0x5c_16 = 0xffff;
    return;
}
