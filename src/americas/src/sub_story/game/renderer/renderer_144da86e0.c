#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da86e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006600.h"
#include "americas/src/sub_story/game/streaming/streaming_140006630.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"

void sub_144da86e0(uint32_t a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v5, *v7;
    uint32_t v4, v9, v10;
    struct s_144da86e0_32 *v8;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 32;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    for (;;) {
        v3 = a2 + ((uint64_t)(uint32_t)v1 << 5);
        v4 = *(uint32_u *)(v3 + 16);
        v5 = *(ptr_u *)(v3 + 24);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v6 = 0;
        } else {
            v7 = v5;
            v6 = 0;
            while (*(uint32_u *)v7 == 0) {
                v6 = v6 + 1;
                if (v4 == v6) goto L_b8;
                v7 = v7 + 16;
            }
        }
        if ((uint32_t)v6 != v4) {
            for (;;) {
                v8 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 4) + 8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x718e0673)   != 0) {
                    sub_140006600(v8);
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xf881325)   != 0) {
                    sub_140006630(v8);
                }
                for (;;) {
                    v9 = (uint32_t)v6 + 1;
                    if (v9 >= v4) {
                        if (v9 == v4) goto L_b8;
                        v6 = v9;
                    } else {
                        if (*(uint32_u *)(v5 + ((uint64_t)v9 << 4)) != 0) break;
                        v6 = v9;
                    }
                }
                v6 = v9;
            }
        }
        for (;;) {
        L_b8:
            v10 = (uint32_t)v1 + 1;
            if (v10 >= a1) {
                if (v10 == a1) {
                    return;
                }
                v1 = v10;
            } else {
                if (*(uint32_u *)(a2 + ((uint64_t)v10 << 5)) != 0) {
                    v1 = v10;
                    break;
                }
                v1 = v10;
            }
        }
    }
}
