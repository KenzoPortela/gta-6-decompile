#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224170.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/audio/audio_145ec2ef0.h"

uint64_t sub_141d10380(struct s_141d10380_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v21, v23, v25, v26, v29, v31, v32, v33,
        v35;
    uint64_t v2, v3, v19, v22;
    void *v5, *v12, *v20, *v27, *v30;
    uint128_t v9, v13, v24, v28;
    bool v18;
    struct s_141d10380_34 *v34;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        if (a2 == 12) {
            v2 = sub_142b273b0(v1);
            *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
        } else if (a2 == 13) {
            v3 = sub_142b273b0(v1) + 1;
            *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
            if ((a1->f0x25_8 & 2) == 0) {
                v4 = *(uint32_u *)&g_14a922ee0;
                v5 = *(ptr_u *)&g_14a922ee8;
                if (v4 == 0) {
                    v6 = 0xffffffff;
                } else {
                    v7 = a1->f0x64_32;
                    v8 = v4 - 1;
                    v9 = (uint8_t)v7 & 0x7f;
                    v10 = v7 >> 7;
                    for (;;) {
                        v11 = v10 & v8;
                        v12 = v5 + (uint64_t)v11 * 144;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v7) {
                                    v6 = v16 | (v11 << 4);
                                    goto break_b28;
                                }
                                v17 = (v15 - 1) & v15;
                                v15 = v17;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                            v6 = 0xffffffff;
                            break;
                        }
                        v10 = v11 + 1;
                    }
                }
            break_b28:
                v18 = v6 == -1;
                if (*(uint8_t *)((v18 ? 0 : (v18 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16) + 4) + 1) >= 3) {
                    sub_141d10380(a1, 14);
                }
            }
        } else if (a2 == 14) {
            v19 = sub_142b273b0(v1) + 2;
            *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
            if ((a1->f0x25_8 & 8) == 0) {
                sub_142b27600(a1->f0x64_32, 2, a1->f0x69_8);
                sub_142b27600(a1->f0x64_32, 1, a1->f0x68_8);
            }
        }
    }
    sub_142b26fe0(a1, a2, 1);
    v20 = (void *)sub_142b26920(a2);
    if ((uint8_t)(uint64_t)v20 == 0) {
        return (uint64_t)v20;
    }
    if ((a1->f0x25_8 & 4) != 0) {
        return (uint64_t)v20;
    }
    local_28 = *(uint128_t *)a1;
    v20 = (void *)sub_145258940(&local_28, &local_30);
    v21 = *(uint32_u *)&g_14a922d08;
    if (v21 == 0) {
        return (uint64_t)v20;
    }
    v22 = local_30;
    v20 = *(ptr_u *)&g_14a922d10;
    v23 = v21 - 1;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = (uint32_t)v22 >> 7;
    for (;;) {
        v26 = v25 & v23;
        v27 = v20 + (uint64_t)v26 * 272;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = v27 + 16;
            v31 = (uint16_t)v29;
            for (;;) {
                v32 = ctz32(v31);
                if (*(uint64_u *)(v30 + (v32 << 4)) == v22) {
                    v33 = (v26 << 4) | v32;
                    if (v33 == -1) {
                        return (uint64_t)v20;
                    }
                    v20 = v20 + (uint64_t)(v33 >> 4) * 272;
                    v34 = *(ptr_u *)(v20 + ((v32 & 0xf) << 4) + 24);
                    if (v34 == NULL) {
                        return (uint64_t)v20;
                    }
                    v20 = (void *)sub_145ec2ef0(v34->f0x4c_32, a2);
                    if ((uint8_t)(uint64_t)v20 == 0) {
                        return (uint64_t)v20;
                    }
                    v34->f0x4c_32 = a2;
                    return (uint64_t)v20;
                }
                v35 = (v31 - 1) & v31;
                if (v35 == 0) break;
                v31 = v35;
            }
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return (uint64_t)v20;
}
