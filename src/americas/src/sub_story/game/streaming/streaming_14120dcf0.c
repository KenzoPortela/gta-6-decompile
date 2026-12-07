#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14120dcf0(struct s_14120dcf0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_14120dcf0_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v8;
    struct s_14120dcf0_33 *v4;
    struct s_14120dcf0_36 *v6;
    uint64_t v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14120dcf0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_16;
    if (a2 == -1) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else if (v2 <= a2) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else {
        v4 = *(ptr_u *)(v1->f0x110_64 + ((uint64_t)a2 << 3));
        if (v4 == NULL) {
            v3 = *(uint32_u *)(v1->f0x10_64 + 40);
        } else {
            v5 = *(uint32_u *)(v4->f0x10_64 + 224);
            if (v5 != 0) {
                v3 = v5;
            } else {
                v3 = *(uint32_u *)(v1->f0x10_64 + 40);
            }
        }
    }
    if (v3 != 3) {
        if (v2 == 0) {
            return 0;
        }
        v6 = *(ptr_u *)v1->f0x110_64;
        if (v6 == NULL) {
            return 0;
        }
        if ((*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) != 2 || *(int8_t *)(v1->f0x10_64 + 842) > -1) {
            return 0;
        }
    }
    v7 = sub_1450e1330(a1, 23);
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    if ((uint8_t)sub_1450e1330(a1, 97) != 0) {
        return v8;
    }
    return 0;
}
