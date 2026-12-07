#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c68f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/animation/animation_1420bfbf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1420c68f0(uint32_t a1)
{
    struct s_1420c68f0_32 *v1;
    struct s_1420c68f0_33 *v2;
    void *v3, *v7, *v9;
    uint32_t v4, v5, v6, v8, v10, v11, v14, v15;
    struct s_1420c68f0_34 *v12;
    struct s_1420c68f0_35 *v13;

    v1 = (struct s_1420c68f0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1420c68f0_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x4f8_64;
    v4 = v2->f0x4f0_32 - 1;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_1420c6a11;
        v9 = v7 + 16;
        v10 = (uint16_t)v8;
        do {
            v11 = ctz32(v10);
            if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 0x12110fe4) goto continue_1420c6a06;
            v12 = *(ptr_u *)(v3 + (uint64_t)(((v6 << 4) | v11) >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 24);
            if (v12 == NULL) {
                return 0;
            }
            if (v12->f0xf8_32 != 2) {
                return 0;
            }
            if (v12->f0x293_8 != 1) {
                return 0;
            }
            v13 = (struct s_1420c68f0_35 *)v2->f0x350_64;
            if (v13 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_141257d60(v13->f0x18_64, v13->f0x20_32, 3, 2) == 0) {
                return 0;
            }
            v14 = *(uint32_u *)&g_147c24d4c + 2;
            if ((*(uint32_u *)((void *)v2 + ((uint64_t)(v14 >> 5) << 2) + 152) >> (v14 & 0x1f)) & 1) {
                return 0;
            }
            return 1;
        continue_1420c6a06:
            v15 = (v10 - 1) & v10;
            v10 = v15;
        } while (v10 != 0);
    continue_1420c6a11:
        v5 = v6 + 1;
    }
}
