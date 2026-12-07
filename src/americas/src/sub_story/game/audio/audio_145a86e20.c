#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b750.h"

void sub_145a86e20(struct class_1463bf710 *a1)
{
    uint32_t v1, v4, v8, v9, v10, v11;
    uint64_t v2, v3, v5, v6;
    struct s_145a86e20_32 *v7;
    uint32_t local_44;

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 348);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0) {
                    v6 = (uint32_t)v5 * v7->f0x8_32 + v7->f0x0_64;
                } else {
                    v6 = 0;
                }
            }
        }
        sub_140dcf0a0(&local_44, v6, a1->f0x10_64);
        v10 = local_44;
        if (v10 == 0) goto continue_b10;
        if ((uint8_t)sub_141d0b750(a1, v10) == 0) {
            v11 = a1->f0x16c_32;
            a1->f0x16c_32 = v11 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v11 << 2) + 368) = v10;
        }
    continue_b10:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
