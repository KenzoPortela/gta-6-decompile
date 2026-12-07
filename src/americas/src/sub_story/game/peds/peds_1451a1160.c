#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a1280.h"

int8_t sub_1451a1160(struct s_1451a1160_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1400c0ec0_0 *v3;
    struct s_1451a1160_34 *v4;
    uint32_t v5;
    void *v6, *v7, *v8;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    if (*(uint8_t *)(a1->f0x188_64 + 193) == 0) {
        return 0;
    }
    v1 = a2;
    sub_1451a1280(*(uint64_u *)(a1->f0x20_64 + 224), &local_24, a2);
    v2 = local_24;
    if (__builtin_expect(!!((v2 & 0x40) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        v3 = (struct s_1400c0ec0_0 *)sub_144f57960(a1, a2);
        if (v3 != NULL) {
            local_20 = 0;
            local_28 = 0xffffffff;
            sub_1400c0ec0(v3, a1, &local_20, &local_28);
            v4 = (struct s_1451a1160_34 *)local_20;
            if (v4 != NULL) {
                v5 = *(uint32_u *)(*(uint64_u *)(v4->f0x118_64 + 48) + ((uint64_t)local_28 << 2));
                if (v5 <= 255 && (int32_t)v4->f0x134_32 > (int32_t)v5) {
                    v6 = *(ptr_u *)(v4->f0x138_64 + ((uint64_t)v5 << 3));
                    if (__builtin_expect(!!(v6 != NULL && (*(uint8_t *)(v6 + 124) & 4) == 0 && (*(uint8_t *)(v6 + 44) & 8) != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a2 <= 255 && (int32_t)a1->f0x134_32 > (int32_t)a2) {
        v7 = (void *)a1->f0x138_64;
        v8 = *(ptr_u *)(v7 + (v1 << 3));
        if (v8 != NULL && (*(uint8_t *)(v8 + 124) & 4) == 0) {
            if (__builtin_expect(!!((*(uint8_t *)(v8 + 44) & 8) != 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}
