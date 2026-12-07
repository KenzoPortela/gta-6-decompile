#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ef150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"

void sub_1454ef150(struct s_1454ef150_0 *a1, struct s_14525f1f0_1 *a2, void *a3, void *a4)
{
    uint64_t r10;
    uint32_t v1;
    struct s_1454ef150_32 *v2;
    int32_t v3, v4, v8;
    uint64_t v5, v6, v10, v12, v13;
    bool v7;
    struct s_1454ef150_33 *v9;
    uint16_t v11;

    v1 = *(uint32_u *)a4;
    if (v1 > 127) {
        return;
    }
    v2 = (struct s_1454ef150_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        do {
            v4 = *(uint32_u *)a4;
            if (v4 > 127) {
                return;
            }
            v5 = v2->f0x0_64;
            if (v4 >= 1) {
                v6 = 1;
                do {
                    v7 = *(uint64_u *)(a3 + (v6 << 3) - 8) == v5;
                    if (v7) {
                        r10 = (r10 & 0xffffffffffffff00) | 1;
                    } else {
                        r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v6 >= (uint64_t)v4);
                    }
                    v6 = v6 + 1;
                } while ((uint8_t)r10 == 0);
                if (v7) goto continue_b9;
            }
            *(uint32_u *)a4 = v4 + 1;
            *(uint64_u *)(a3 + ((int64_t)v4 << 3)) = v5;
        continue_b9:
            v2 = (struct s_1454ef150_32 *)v2->f0x8_64;
        } while (v2 != NULL);
        v8 = *(uint32_u *)a4;
        if (v8 > 127) {
            return;
        }
        v3 = v8;
    }
    v9 = *(ptr_u *)&g_149f148f0;
    v10 = 0;
    do {
        v11 = *(uint16_u *)((void *)a1 + (v10 << 1) + 24);
        if (v11 != 0xffff) {
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                v12 = v9->f0x0_64;
                if (v12 != 0) {
                    v13 = v11 * v9->f0x8_32;
                    if ((uint8_t)sub_14525f1f0(a1, a2, (uint32_t)v10) != 0) {
                        sub_1454ef150(v12 + v13, a2, a3, a4);
                        v3 = *(uint32_u *)a4;
                    }
                }
            }
        }
        if (v10 > 2) break;
        v10 = v10 + 1;
    } while (v3 < 128);
    return;
}
