#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

void *sub_141ad7ba0(struct s_141ad7ba0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v7, v9, v10, v16, v20, v21, v27;
    uint32_t v4, v5, v8, v11, v12, v13, v14, v17, v18, v19, v22, v23, v24, v25, v26, v28, v29, v30;
    uint8_t v6;
    struct s_141ad7ba0_32 *v15;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    if (a1->f0x10_16 == 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    local_48 = (uint64_t)v1;
    local_58 = (uint64_t)a1;
    local_4c = a2;
    if (a2 == -1) {
        local_5c = 0xffffffff;
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0xffffffff;
        do {
            v9 = a1->f0x8_64 + v3;
            if (*(uint32_u *)(v9 + 52) != 0) goto continue_b27;
            if ((uint32_t)sub_144fb9860(*(uint16_u *)(*(uint64_u *)(v9 + 16) + 180)) != 0) goto continue_b27;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, *(uint64_u *)(a1->f0x8_64 + v3 + 16))   == 0) goto continue_b27;
            v10 = a1->f0x8_64 + v3;
            v11 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v10 + 8) == 1);
            v12 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v10 + 16) + 8) + 32);
            if (v8 == -1 || v12 < v4) {
                v13 = *(uint32_u *)(v10 + 36);
            } else {
                v14 = *(uint32_u *)(v10 + 36);
                if ((((v14 >= v5) | v6) & 1) != 0) goto continue_b27;
                v13 = v14;
            }
            local_5c = v7;
            v4 = v12;
            v5 = v13;
            v6 = v11;
            v8 = v7;
        continue_b27:
            v7 = v7 + 1;
            v3 = v3 + 64;
        } while (v7 < a1->f0x10_16);
    } else {
        v15 = (struct s_141ad7ba0_32 *)a1->f0x8_64;
        local_5c = 0xffffffff;
        local_50 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0xffffffff;
        v19 = 0;
        v20 = 1;
        v21 = 0;
        v8 = 0xffffffff;
        v22 = 0;
        for (;;) {
            v23 = (uint32_t)sub_144e66ac0(v15->f0x0_64, v15->f0x8_16, a2);
            if (v23 == -1) {
                v24 = v17;
            } else {
                if (v15->f0x34_32 == 0) {
                    if ((uint32_t)sub_144fb9860(*(uint16_u *)(v15->f0x10_64 + 180)) == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, *(uint64_u *)(a1->f0x8_64 + v16 + 16), a2)   == 0) {
                            v25 = v19;
                            v26 = v18;
                            v24 = v17;
                            goto L_b13;
                        }
                        v27 = a1->f0x8_64 + v16;
                        v25 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v27 + 8) == 1);
                        v28 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v27 + 16) + 8) + 32);
                        if (v8 == -1) {
                            v29 = *(uint32_u *)(v27 + 36);
                        } else if (v23 < v17) {
                            v29 = *(uint32_u *)(v27 + 36);
                        } else if (v28 < v18) {
                            v29 = *(uint32_u *)(v27 + 36);
                        } else {
                            if (v23 != v17) goto L_b16;
                            v30 = *(uint32_u *)(v27 + 36);
                            if ((((v30 >= v22) | (uint8_t)v19) & 1) != 0) {
                                v24 = v23;
                                v25 = v19;
                                v26 = v18;
                                goto L_b13;
                            }
                            v29 = v30;
                        }
                        v8 = v20 - 1;
                        local_50 = v29;
                        local_5c = v8;
                        v26 = v28;
                        v24 = v23;
                        v22 = v29;
                        goto L_b13;
                    }
                }
            L_b16:
                v24 = v17;
            }
            v25 = v19;
            v26 = v18;
        L_b13:
            if (v20 >= a1->f0x10_16) break;
            v21 = v21 + 1;
            v15 = (struct s_141ad7ba0_32 *)((v21 << 6) + a1->f0x8_64);
            v16 = v16 + 64;
            v17 = v24;
            v18 = v26;
            v19 = v25;
            v20 = v20 + 1;
        }
    }
    if (v8 != -1) {
        sub_140048770(a1->f0x8_64, v8);
        v2 = (void *)(a1->f0x8_64 + ((uint64_t)v8 << 6));
        *(uint32_u *)(v2 + 44) = 0;
        *(uint32_u *)(v2 + 32) = a2;
        sub_144d9dab0(v1);
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}
