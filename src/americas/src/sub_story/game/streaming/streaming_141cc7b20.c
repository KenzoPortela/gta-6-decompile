#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7b20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_141f8b0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14554ca90.h"
#include "americas/src/sub_story/game/physics/physics_14554cb10.h"

uint64_t sub_141cc7b20(uint64_t a1, struct s_141cc7b20_1 *a2)
{
    uint32_t v1, v3, v7, v12, v13, v21, v26, v27, v29;
    struct s_141cc7b20_32 *v2;
    uint64_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v17, v18, v20, v22, v24, v25, v28, v31;
    struct s_141cc7b20_34 *v8;
    void *v19, *v23, *v30;
    uint64_t local_ba0;
    uint8_t local_b98[24];
    uint8_t local_b80[16];
    uint64_t local_b70;
    uint8_t local_850[16];
    uint8_t local_840[2048];

    *(ptr_u *)&local_b80[8] = &local_b70;
    *(ptr_u *)&local_850[8] = local_840;
    *(uint32_u *)local_b80 = 100;
    *(uint64_u *)local_850 = 256;
    memset(local_840, 0, 2048);
    *(uint32_u *)&local_b80[4] = 1;
    local_b70 = a1;
    local_ba0 = a1;
    sub_141cc7e30(local_850, local_b98, &local_ba0);
    v1 = *(uint32_u *)&local_b80[4];
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = v1;
        for (;;) {
            v4 = a2->f0x0_64;
            v2 = *(ptr_u *)(*(uint64_u *)&local_b80[8] + ((uint64_t)(v3 - 1) << 3));
            v5 = a2->f0x8_64;
            if (v4 == 0) {
                v6 = ((fn_t)v5)(v2);
            } else {
                v6 = ((fn_t)v5)(v4, v2);
            }
            if ((uint8_t)v6 != 0) break;
            v7 = *(uint32_u *)&local_b80[4] - 1;
            *(uint32_u *)&local_b80[4] = v7;
            v8 = (struct s_141cc7b20_34 *)sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
            if (v8->f0xf08_16 == 0) {
                v3 = v7;
                goto continue_b28;
            }
            v9 = 0;
            v10 = __clobbered_r9;
            do {
                v11 = *(uint64_u *)(v8->f0xf00_64 + (v9 << 3));
                if (v11 == a1) {
                    __trap("bp");
                }
                if (v11 != 0) {
                    v12 = *(uint32_u *)local_850;
                    if (v12 != 0) {
                        v13 = v12 - 1;
                        v14 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                        v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                        v16 = *(uint64_u *)&local_850[8];
                        v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v13;
                        v18 = *(uint64_u *)(v16 + (v17 << 3));
                        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
                        if (v18 != 0 && v18 != v11) {
                            v19 = (void *)(v16 + 8);
                            do {
                                v17 = (uint32_t)(((uint64_t)v19 + (v17 << 3) - v16) >> 3) & v13;
                                v20 = *(uint64_u *)(v16 + (v17 << 3));
                                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                            } while (v20 != 0 && v20 != v11);
                        }
                        if ((uint8_t)v10 != 0) goto L_b26;
                    }
                }
                v21 = *(uint32_u *)&local_b80[4];
                if (v21 == *(uint32_u *)local_b80) {
                    sub_141f8b0d0(local_b80, (v21 > 1 ? v21 >> 1 : 1) + v21);
                    v22 = *(uint32_u *)&local_b80[4];
                } else {
                    v22 = v21;
                }
                v23 = *(ptr_u *)&local_b80[8];
                *(uint32_u *)&local_b80[4] = v22 + 1;
                v24 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                *(uint64_u *)(v23 + ((uint64_t)(uint32_t)v22 << 3)) = v11;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (uint32_t)(v25 >> 33) ^ (uint32_t)v25;
                for (;;) {
                    v27 = *(uint32_u *)local_850;
                    if (v27 == 0) goto continue_b30;
                    v28 = *(uint64_u *)&local_850[8];
                    v29 = v27 - 1;
                    v30 = (void *)(v28 + ((uint64_t)(v29 & v26) << 3));
                    v10 = *(uint64_u *)v30;
                    if (v10 == v11) break;
                    while (v10 != 0) {
                        v30 = (void *)(v28 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v28 + 8) >> 3) & v29) << 3));
                        v10 = *(uint64_u *)v30;
                        if (v10 == v11) goto L_b26;
                    }
                    if (*(uint32_u *)&local_850[4] != v27 * 75 / 100) {
                        *(uint64_u *)v30 = v11;
                        *(uint32_u *)&local_850[4] = *(uint32_u *)&local_850[4] + 1;
                        break;
                    }
                continue_b30:
                    sub_14554cb10(local_850, v27 << 1);
                }
            L_b26:
                v9 = v9 + 1;
                v8 = (struct s_141cc7b20_34 *)sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
            } while (v9 < v8->f0xf08_16);
            v3 = *(uint32_u *)&local_b80[4];
        continue_b28:
            if (v3 == 0) {
                v2 = NULL;
                break;
            }
        }
    }
    sub_14554ca90(local_850);
    *(uint32_u *)&local_b80[4] = 0;
    v31 = *(uint64_u *)&local_b80[8];
    if (((v31 == 0) | ((uint64_t)&local_b70 == v31)) == 0) {
        sub_144d9c130(v31);
    }
    return (uint64_t)v2;
}

void sub_141cc7e30(struct s_141cc7e30_0 *a1, struct s_141cc7e30_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9, v12;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b9;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = a1->f0x8_64;
        v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b9;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v6 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint64_t)v8 - v6;
            v7 = v12 >> 3;
            if (v10 == (uint32_t)(v12 >> 3)) {
                v13 = (uint32_t)(v12 >> 3);
                break;
            }
            for (;;) {
                if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v13 = v10;
                    goto break_b8;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b8;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b8;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b9:
        sub_14554cb10(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}
