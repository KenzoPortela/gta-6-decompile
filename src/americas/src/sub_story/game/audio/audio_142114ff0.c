#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142114ff0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_142114ff0(struct s_142114ff0_0 *a1)
{
    uint64_t rdi;
    struct s_142114ff0_33 *v1;
    int32_t v2, v4, v8;
    uint32_t v3, v7;
    void *v5;
    uint64_t v6;

    v1 = (struct s_142114ff0_33 *)sub_14518cf60(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)sub_1407abda0(v1->f0x28_64, v3);
        if (v5 != NULL) {
            v6 = VCALL(v5, 8)(v5, v3);
            v7 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint32_t)v6 == 10) {
                return v7;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5)   == 11) {
                return v7;
            }
            v4 = v1->f0x24_32;
        }
        v8 = v3 + 1;
        if (__builtin_expect(!!(v8 >= v4), 1)) {
            return 0;
        }
        v3 = v8;
        rdi = 0;
    }
}
