#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8afc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"

int8_t class_14664a7d0::vf4()
{
    struct s_140a8afe0_0 *v1;

    v1 = (struct s_140a8afe0_0 *)sub_144eb0860();
    return sub_140a8afe0(v1, this->f0x10_32);
}

int8_t sub_140a8afe0(struct s_140a8afe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15;
    void *v2, *v10;
    uint128_t v7, v11;

    if (a2 != 0) {
        v1 = a1->f0xc0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return 0;
        }
        v2 = (void *)a1->f0xc8_64;
        v3 = v1 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a2) {
                        return !((v14 | (v9 << 4)) == -1);
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        return 0;
    }
    return !(a1->f0xc4_32 == 0);
}
