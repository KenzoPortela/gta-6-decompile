#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6700.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402167a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/network/network_141df6d40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"

void sub_141df6700(struct class_1466508f0 *a1)
{
    struct s_141df6700_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v8, v11, v12;
    int32_t v4, v9, v10;
    struct s_141df6700_33 *v5;
    uint128_t v6, v14, v15, v16, v17, v20, v21, v22, v23, v24;
    struct s_141df6700_34 *v13;
    float v18, v19;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[16];

    v1 = (struct s_141df6700_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144db7b40(v2);
    if ((v1->f0xed_8 & 1) != 0) {
        if ((uint8_t)sub_1402167a0(v2, 0x47b4dd0b) != 0) {
            sub_140212c40(a1, 1);
            return;
        }
        v3 = (uint32_t)v3;
    }
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)sub_1402167a0(*(uint32_u *)(a1->f0x10_64 + 156), 0x62d04e19) != 0) {
            sub_140212c40(a1, 1);
            return;
        }
    }
    v4 = a1->f0x68_32;
    if (v4 < 1) {
        v5 = (struct s_141df6700_33 *)__clobbered_rdx;
        v6 = 0x3e800000;
        v7 = 0x9072a713;
    } else {
        v8 = (int64_t)v4 + 1;
        v9 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v8 << 3) + 16);
            if (v5 != NULL) {
                *(ptr_u *)(local_1b8 + ((int64_t)v9 << 3) + 120) = v5;
                v9 = v9 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
        if (v9 == 0) {
            v6 = 0x3e800000;
            v7 = 0x9072a713;
        } else {
            do {
                v5 = *(ptr_u *)(local_1b8 + ((int64_t)v9 << 3) + 112);
                if ((v5->f0xd0_32 & 0x7ff) == 319) {
                    v6 = v5->f0x5d8_32;
                    v7 = v5->f0x5d0_32;
                    goto L_b11;
                }
                v10 = v5->f0x68_32;
                v9 = v9 - 1;
                if (v10 < 1) continue;
                v11 = (int64_t)v10 + 1;
                do {
                    v12 = *(uint64_u *)((void *)v5 + (v11 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v9 << 3) + 120) = v12;
                        v9 = v9 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
            } while (v9 != 0);
            v6 = 0x3e800000;
            v7 = 0x9072a713;
        }
    }
L_b11:
    v13 = (struct s_141df6700_34 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v13->f0x166c_32 = v6;
    v13->f0x172_8 = v13->f0x172_8 | 0x80;
    if (v7 == 0xcfba09e9) {
        sub_141df6d40(v1->f0x9c_32, 0);
    } else if ((uint8_t)sub_14147c710(v1, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 0) != 0) {
        sub_141df6d40(v1->f0x9c_32, 0);
    }
    if ((int32_t)v7 <= 1396281152) {
        if ((int32_t)v7 < 405893284) {
            if ((int32_t)v7 > -762290522) {
                if ((int32_t)v7 <= -530525) {
                    if ((int32_t)v7 <= -590717634) {
                        if (v7 == 0xd2905ea7 || v7 == 0xd827c3db) goto L_141df6bfc;
                        goto L_141df6847;
                    }
                    if (v7 == 0xdcca5d3f) goto L_141df6bfc;
                    if (v7 == 0xe5c7eadf || v7 == 0xf1c9943b) goto L_141df6a91;
                    goto L_141df6847;
                }
                if ((int32_t)v7 <= 145311487) {
                    if (v7 == 0xfff7e7a4) goto L_141df6ca8;
                    if (v7 == 0x28ddbf5) goto L_141df6bfc;
                    if (v7 != 0x73a7c85) goto L_141df6847;
                    goto L_141df6a91;
                }
                if (v7 == 0x8a94700) goto L_141df6ca8;
                if (v7 == 0x8c31a98) goto L_141df6bfc;
                if (v7 != 0x144cf6da) goto L_141df6847;
                if ((uint8_t)sub_1402167a0(*(uint32_u *)(a1->f0x10_64 + 156), 0x38db99ac) == 0) {
                    return;
                }
                sub_140212c40(a1, 1);
                return;
            }
            if ((int32_t)v7 > -1370384422) {
                if ((int32_t)v7 <= -1115154470) {
                    if (v7 == 0xae5197db) goto L_141df6ca8;
                    if (v7 != 0xb6bb85b2) goto L_141df6847;
                    goto L_141df6bfc;
                }
                if (v7 == 0xbd8817db) {
                    v14 = 0x40400000;
                    sub_141df6cd0(v13, v14);
                    goto L_b98;
                }
                if (v7 == 0xca0aee4a) goto L_141df6ca8;
                if (v7 != 0xd1bf11c7) goto L_141df6847;
            } else {
                if ((int32_t)v7 > -1458193759) {
                    if (v7 == 0xa915baa2 || v7 == 0xaba49932) goto L_141df6a91;
                    if (v7 != 0xac6f86f7) goto L_141df6847;
                    goto L_141df6bfc;
                }
                if (v7 == 0x86c9eb50) goto L_141df6bfc;
                if (v7 != 0x916e828c) goto L_141df6847;
            }
        } else {
            if ((int32_t)v7 <= 502040855) {
                if (v7 != 0x183170a4) goto L_141df6847;
                goto L_141df6bfc;
            }
            if ((int32_t)v7 <= 834330131) {
                if (v7 == 0x1dec8918) goto L_141df6a91;
                if (v7 == 0x1f27796b) goto L_141df6ca8;
                if (v7 != 0x2f00f4bf) goto L_141df6847;
                goto L_141df6a91;
            }
            if ((int32_t)v7 <= 1210581707) {
                if (v7 == 0x31bade14 || v7 == 0x3593cf09) goto L_141df6ca8;
                goto L_141df6847;
            }
            if (v7 == 0x482802cc) goto L_141df6ca8;
            if (v7 != 0x4848cded) goto L_141df6847;
        }
        *(uint64_u *)&local_140[8] = 2;
        *(uint64_u *)local_140 = 0x3f000000bf800000;
        sub_140e232d0(v13, v7, 0, v6, 3, 0, local_140);
        sub_145404590(v1->f0x9c_32, &local_158);
        v15 = local_158;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        *(uint32_u *)local_140 = (uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18);
        *(uint32_u *)&local_140[12] = 5;
        *(uint64_u *)&local_140[4] = 0x23f000000;
        sub_14554ada0(v13, local_140);
        v20 = *(uint64_u *)local_140;
        local_178 = *(uint64_u *)&local_140[8];
        local_168 = v20;
        sub_145419180((void *)v13 + 5296, &local_168, &local_178);
        sub_1409d4f50((void *)v13 + 8144, 256);
        sub_140212c40(a1, 1);
        return;
    }
    if ((int32_t)v7 < 1823606944) {
        if ((int32_t)v7 > 1687431866) {
            if (v7 == 0x64942abb) goto L_141df6ca8;
            if (v7 != 0x6910e631) goto L_141df6847;
            goto L_141df6a91;
        }
        if (v7 == 0x53398f41) goto L_141df6a91;
        if (v7 != 0x608eebd4) goto L_141df6847;
        v21 = 0x40400000;
        sub_141df6cd0(v13, v21);
        goto L_b98;
    }
    if (v7 != 0x7a600c88) {
        if (v7 == 0x6cb208a0) goto L_141df6a91;
        if (v7 == 0x78837c5c) goto L_141df6ca8;
        goto L_141df6847;
    }
L_141df6bfc:
    v22 = 0x3f800000;
    sub_141df6cd0(v13, v22);
    sub_1409d4f50((void *)v13 + 8144, 256);
    sub_140212c40(a1, 1);
    return;
L_b98:
    sub_1409d4f50((void *)v13 + 8144, 256);
    sub_140212c40(a1, 1);
    return;
L_141df6a91:
    v23 = 0x3fc00000;
    sub_141df6cd0(v13, v23);
    sub_1409d4f50((void *)v13 + 8144, 256);
    sub_140212c40(a1, 1);
    return;
L_141df6847:
    *(uint32_u *)local_140 = 0;
    *(uint64_u *)&local_140[8] = 0x500000000;
    sub_1409c7a60(local_140, 0.0);
    v13->f0x1490_32 = *(uint32_u *)local_140;
    v13->f0x1494_32 = 0x3f000000;
    v13->f0x1498_64 = *(uint64_u *)&local_140[8];
    v13->f0x14a0_32 = 0;
    sub_1409d4f50((void *)v13 + 8144, 256);
    sub_140212c40(a1, 1);
    return;
L_141df6ca8:
    v24 = 0x40000000;
    sub_141df6cd0(v13, v24);
    sub_1409d4f50((void *)v13 + 8144, 256);
    sub_140212c40(a1, 1);
    return;
}
