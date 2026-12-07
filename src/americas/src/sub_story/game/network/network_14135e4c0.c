#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135e4c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

void sub_14135e4c0(struct s_14135e4c0_0 *a1)
{
    struct s_14135e4c0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_14135e4c0_33 *v3;
    uint16_t v7;
    struct s_14135e5c0_0 *v8;
    uint64_t v9;
    int32_t v10, v12;
    bool v11;

    if (a1->f0xbb0_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 2976;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 == NULL) goto continue_b5;
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3);
        if (v4 != 0x66716f8f) {
            if (v4 == 0xa287799e) {
                v5 = v3->f0x8_32;
                if (v5 == 0) goto continue_b5;
                v6 = v3->f0xc_32;
                if (v6 != 0) {
                    v3->f0x18_64 = sub_145267140(*(uint64_u *)&g_149dc5d28, v5, v6);
                }
            } else {
                if (v4 != 0xe3199c86) goto continue_b5;
                v7 = v3->f0x10_16;
                if (v7 == 0) goto continue_b5;
                v8 = (struct s_14135e5c0_0 *)v3->f0x8_64;
                v9 = (uint32_t)v7 << 5;
                do {
                    sub_14135e5c0(v8);
                    v8 = (void *)v8 + 32;
                    v9 = v9 - 32;
                } while (v9 != 0);
            }
        } else {
            sub_14135e5c0((void *)v3 + 8);
        }
    continue_b5:
        v10 = v2 + 1;
        v11 = v10 >= v1->f0x10_16;
        v12 = v11 ? 0 : v10;
        v1 = v11 ? NULL : v1;
        v2 = v12;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

uint64_t class_1463d7b90__vf2(void)
{
    return 0x66716f8f;
}

uint64_t class_1463d7b70__vf2(void)
{
    return 0xb0eaa8a0;
}

void sub_14135e5c0(struct s_14135e5c0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = sub_145267140(*(uint64_u *)&g_149dc5d28, v1, v2);
    } else {
        v3 = 0;
    }
    a1->f0x10_64 = v3;
    return;
}
