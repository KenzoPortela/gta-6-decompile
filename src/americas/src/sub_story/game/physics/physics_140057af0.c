#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_140057af0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140057af0_32 *v1;
    uint8_t v2;
    uint64_t v3, v12, v14;
    uint32_t v4, v9, v10;
    void *v5, *v6, *v11, *v13;
    float v7;
    struct s_140057af0_33 *v8;

    v1 = (struct s_140057af0_32 *)sub_145162130(a2);
    v2 = *(uint8_t *)(a1 + 208);
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((v1 == NULL) | (v2 ^ 1)) != 0), 0)) {
        return (v3 & 0xffffffffffffff00) | ((~(uint8_t)v3 | *(uint8_t *)(a1 + 112) | 0) & 1);
    }
    v4 = v1->f0x3c_32;
    if (v4 == 0) {
        return (v3 & 0xffffffffffffff00) | ((~(uint8_t)v3 | *(uint8_t *)(a1 + 112) | 0) & 1);
    }
    v5 = (void *)v1->f0x40_64;
    v6 = v5 + ((uint64_t)v4 << 3);
    v7 = 0.0f;
    do {
        v8 = *(ptr_u *)v5;
        if (v8 == NULL) goto continue_b10;
        v9 = v8->f0xf4_32;
        if (v9 == 0) goto continue_b10;
        v10 = v8->f0xe4_32;
        v11 = (void *)v8->f0xe8_64;
        v12 = 0;
        v13 = (void *)(v8->f0xf8_64 + 12);
        for (;;) {
            v8 = (struct s_140057af0_33 *)sub_144fdebb0(v10, v11, (uint32_t)v12);
            if (v8 != NULL && v8->f0x110_32 == a3) {
                v7 = v7 + *(float_u *)v13;
            }
            v14 = v12 + 1;
            if (__builtin_expect(!!(v9 != v14), 0)) {
                v12 = v14;
                v13 = v13 + 80;
            } else {
                v3 = (uint32_t)v12;
                break;
            }
        }
    continue_b10:
        v5 = v5 + 8;
    } while (v5 != v6);
    v3 = (v3 & 0xffffffffffffff00) | v2;
    return (v3 & 0xffffffffffffff00) | ((~(uint8_t)v3 | *(uint8_t *)(a1 + 112) | (v7 > 0.0f)) & 1);
}
