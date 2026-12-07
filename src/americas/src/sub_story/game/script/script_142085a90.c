#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142085a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t sub_142085a90(struct s_142085a90_0 *a1)
{
    uint32_t v1, v3, v6, v9, v10, v12;
    uint64_t v2, v7;
    void *v4, *v11;
    struct s_142085a90_32 *v5;
    struct s_142085a90_33 *v8;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x28_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b12;
        sub_145227d10(v4 + 32, &local_48);
        v5 = (struct s_142085a90_32 *)local_48;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5)   != 0) {
                v6 = v5->f0x110_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL) {
                                    v12 = *(uint32_u *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 48);
                                    if (((uint32_t)28 >> (v12 & 0x1f)) & 1) {
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v3 = a1->f0x24_32;
    continue_b12:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}
