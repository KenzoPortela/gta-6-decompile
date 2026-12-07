#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103710.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac290.h"
#include "americas/src/sub_story/game/peds/peds_1456ac4d0.h"

void sub_145103710(struct s_145103710_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v9, v13, v16, v18, v20, v21, v22, v23, v26, v28, v29, v30, v33, v35;
    void *v3, *v11, *v19;
    uint64_t v7, v10, v14, v24, v27, v31, v34;
    struct s_145103710_32 *v8;
    int64_t v12;
    struct s_145103710_34 *v15, *v17;
    struct s_145103710_35 *v25;
    struct s_145103710_33 *v32;
    struct s_145103710_36 *v36;
    struct s_145103710_37 *v37;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint128_t local_148;

    v1 = a1->f0x494_8;
    if ((v1 & 0x40) != 0) {
        a1->f0x494_8 = v1 & 0xbf;
    }
    if ((a1->f0x496_8 & 0x10) != 0) {
        return;
    }
    v2 = a1->f0x4d0_32;
    v3 = (void *)a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = v3 + (v7 + 16);
        do {
            sub_140246f10(v8->f0x8_64, a1);
            if (v5 == v4) {
                v9 = v4;
                goto continue_b15;
            }
            v9 = v5 + 1;
            for (;;) {
                if (v9 >= v4) {
                    if (v9 == v4) {
                        v9 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b15:
            v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v3);
            v8 = (struct s_145103710_32 *)(v10 + 16);
            v5 = v9;
        } while (v10 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    *(ptr_u *)&local_168[16] = &local_148;
    *(uint64_u *)local_168 = 1;
    local_148 = u128(0x8080808080808080, 0x8080808080808080);
    if ((int32_t)a1->f0x744_32 > 0) {
        v11 = (void *)a1 + 1832;
        v12 = 0;
        for (;;) {
            sub_140a21470(*(uint64_u *)(a1->f0x748_64 + (v12 << 3)), a1, v11, local_178);
            v12 = v12 + 1;
            if (v12 >= (int32_t)a1->f0x744_32) break;
        }
    }
    v13 = a1->f0x93c_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = NULL;
        v16 = v13;
        do {
            v17 = *(ptr_u *)(a1->f0x940_64 + (v14 << 3));
            if (v17 != NULL) {
                sub_14024bbb0(v17, a1, v17->f0x20_32);
                v16 = a1->f0x93c_32;
                v15 = (v17->f0x68_8 & 1) != 0 ? v17 : v15;
            }
            v14 = v14 + 1;
        } while (v14 < v16);
        v18 = a1->f0x4d0_32;
        v19 = (void *)a1->f0x4e0_64;
        if (v15 == NULL) {
            v20 = v18;
        } else {
            v21 = v18 << 4;
            a1->f0x480_32 = v15->f0x50_32;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
            if (v24 == (uint64_t)(v18 & 0xfffffff) * 272) goto L_b56;
            v25 = v19 + (v24 + 16);
            for (;;) {
                sub_140246db0(v25->f0x8_64, v15);
                if (v22 == v21) {
                    v26 = v21;
                    goto continue_b55;
                }
                v26 = v22 + 1;
                for (;;) {
                    if (v26 >= v21) {
                        if (v26 == v21) {
                            v26 = v21;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v26 = v26 + 1;
                }
            continue_b55:
                v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v19);
                if (v27 == (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64) goto L_b56;
                v25 = (struct s_145103710_35 *)(v27 + 16);
                v22 = v26;
            }
        }
    } else {
        v20 = a1->f0x4d0_32;
        v19 = (void *)a1->f0x4e0_64;
    }
    v28 = v20 << 4;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4);
    if (v31 != (uint64_t)(v20 & 0xfffffff) * 272) {
        v32 = v19 + (v31 + 16);
        do {
            sub_140246db0(v32->f0x8_64, 0);
            if (v29 == v28) {
                v33 = v28;
                goto continue_b32;
            }
            v33 = v29 + 1;
            for (;;) {
                if (v33 >= v28) {
                    if (v33 == v28) {
                        v33 = v28;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b32:
            v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + (uint64_t)v19);
            v32 = (struct s_145103710_33 *)(v34 + 16);
            v29 = v33;
        } while (v34 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
L_b56:
    a1->f0x496_8 = a1->f0x496_8 | 0x10;
    if ((a1->f0x82_8 & 8) == 0) {
        if (a1->f0x444_32 != 4) {
            sub_140c63ea0(a1, a1->f0x9a8_32);
        } else {
            v35 = a1->f0x48_32;
            a1->f0x48_32 = v35 | 0x20000006;
            if ((a1->f0x494_8 & 2) != 0) {
                a1->f0x48_32 = v35 | 0x30000006;
            }
        }
    }
    if ((uint8_t)sub_145228e20(a1->f0x8_64, a1->f0x48_32) == 0 || (a1->f0xb28_8 & 4) != 0) {
        sub_1452680b0(local_168);
        return;
    }
    v36 = (void *)a1 + 2848;
    sub_1456ac4d0(v36, a1);
    for (;;) {
        v37 = (struct s_145103710_37 *)v36->f0x0_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v37, 1))(v37)   != 2) {
            v36 = (void *)v37 + 8;
        } else {
            break;
        }
    }
    if ((uint8_t)sub_1456ac290(v37->f0x24_32) == 0) {
        v37->f0x24_32 = 0;
    }
    sub_1452680b0(local_168);
    return;
}
