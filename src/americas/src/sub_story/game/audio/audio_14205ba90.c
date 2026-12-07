#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205ba90.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void sub_14205ba90(struct s_14205ba90_0 *a1)
{
    uint32_t v1, v3, v11;
    void *v2, *v4, *v6, *v7, *v8;
    struct s_14205ba90_32 *v5;
    struct s_14205ba90_33 *v9, *v10;
    struct s_14205ba90_34 *v12;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = v1;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            if (!(v5->f0x1808_f32 > 0.0f)) {
                if ((uint8_t)sub_1452c83d0(v5->f0x15f0_8) == 0 || (v5->f0x15ea_8 & 4) == 0) goto L_b8;
            }
            v2 = v2 + 8;
            goto L_b16;
        }
    L_b8:
        v6 = v2 + 8;
        v7 = v4 + ((uint64_t)v3 << 3);
        if (v6 != v7) {
            do {
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                v10 = *(ptr_u *)v6;
                if (v9 == v10) goto continue_b12;
                *(uint64_u *)v6 = 0;
                *(ptr_u *)v8 = v10;
                if (v9 != NULL) {
                    v9->f0x1608_64 = 123;
                    sub_1404b6840(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
                }
            continue_b12:
                v6 = v6 + 8;
            } while (v6 != v7);
            v3 = a1->f0xfc_32;
            v4 = (void *)a1->f0x100_64;
        }
        v11 = v3 - 1;
        a1->f0xfc_32 = v11;
        v12 = *(ptr_u *)(v4 + ((uint64_t)v11 << 3));
        if (v12 == NULL) {
            v3 = v11;
        } else {
            v12->f0x1608_64 = 123;
            sub_1404b6840(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48);
            v3 = a1->f0xfc_32;
            v4 = (void *)a1->f0x100_64;
        }
    L_b16:
        if ((uint64_t)v2 == (uint64_t)v4 + ((uint64_t)v3 << 3)) break;
    }
    return;
}
