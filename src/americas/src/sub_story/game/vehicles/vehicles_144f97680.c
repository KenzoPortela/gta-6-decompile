#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97680.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/audio/audio_1439892f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/physics/physics_1456a68b0.h"

void sub_144f97680(struct s_144f97680_0 *a1, uint128_t a2)
{
    uint64_t r8;
    struct s_144f97680_32 *v1;
    uint64_t v2, v3, v5, v11, v22;
    uint32_t v4, v6, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v7, *v12;
    struct s_144f97680_34 *v13;

    v1 = (struct s_144f97680_32 *)a1->f0x30_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != NULL && v1->f0x408_32 == *(uint32_u *)&g_14abbef44) {
        v3 = (r8 & 0xffffffffffffff00) | 1;
        if (v2 != 0 && *(uint8_t *)(v2 + 48) == 3) {
            v4 = *(uint32_u *)(*(uint64_u *)(v2 + 32) + 612);
            v5 = sub_144ead9f0(v4);
            v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
        sub_144f978c0(v1, a2, v3);
        sub_144eb7530((void *)a1 + 80);
    }
    v6 = a1->f0x188_32;
    v7 = (void *)a1->f0x190_64;
    v8 = v6 << 4;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    } else {
        v9 = 0;
    }
    v11 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
    if (v11 == (uint64_t)v8 * 9) {
        v12 = (void *)(v2 + 232);
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
        return;
    }
    v13 = v7 + (v11 + 16);
    v14 = *(uint32_u *)&g_14abbef44;
    v15 = v8;
    v16 = v6;
    for (;;) {
        if (v13->f0x4_32 == v14) {
            if (v9 == v15) {
                v15 = v9;
            } else {
                for (;;) {
                    v17 = v9 + 1;
                    if (v17 >= v15) {
                        if (v17 == v15) break;
                        v9 = v17;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                            v9 = v17;
                            goto L_b21;
                        }
                        v9 = v17;
                    }
                }
                v9 = v15;
            }
        } else {
            sub_1400fb700(a1, v13->f0x0_32, 0);
            sub_1456a68b0(a1, 2, v13->f0x0_32, 0, 0xbf800000);
            if (v9 != v15) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
                    v18 = v9 + 1;
                    if (v15 == v18) {
                        v9 = v15;
                        break;
                    }
                    v9 = v18;
                }
            }
            sub_140fbb4e0((void *)a1 + 392, v9);
            v19 = a1->f0x188_32;
            v7 = (void *)a1->f0x190_64;
            v14 = *(uint32_u *)&g_14abbef44;
            v20 = v19 << 4;
            if (v9 == v20) {
                v16 = v19;
                v15 = v9;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) {
                        v16 = v19;
                        v15 = v20;
                        break;
                    }
                    v21 = v9 + 1;
                    if (v20 == v21) {
                        v15 = v20;
                        v16 = v19;
                        v9 = v15;
                        break;
                    }
                    v9 = v21;
                }
            }
        }
    L_b21:
        v22 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
        v13 = v7 + v22 + 16;
        if (v22 == (uint64_t)(v16 << 4) * 9) break;
    }
    v12 = (void *)(v2 + 232);
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
    return;
}

void sub_144f978c0(struct s_144f978c0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t rdx;
    uint8_t v1, v5;
    struct s_144f978c0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_48;
    uint8_t local_40;

    sub_144eb7710((void *)a1 + 1248);
    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            if ((uint8_t)sub_144edeee0(v2->f0x1b8_64) != 0) goto L_b11;
        }
    }
    if (a1->f0x408_32 == *(uint32_u *)&g_14abbef44) {
        local_48 = a2;
        local_40 = 7;
        v3 = a1->f0x190_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                if ((*(uint8_t *)((void *)a1 + (v4 << 2) + 444) & 8) == 0) goto continue_b7;
                v5 = *(uint8_t *)((void *)a1 + v4 + 408);
                if (v5 == 255 || v5 == 0) {
                    sub_144e74b90(*(uint64_u *)((void *)a1 + (v4 << 3) + 160), (rdx & 0xffffffffffffff00) | 3, 0);
                    rdx = __clobbered_rdx;
                }
            continue_b7:
                v4 = v4 + 1;
            } while (v3 != v4);
        }
    }
L_b11:
    sub_144f979d0(a1, a2, 0, *(uint64_u *)(*(uint64_u *)&g_149975a40 + 24), a3);
    return;
}

uint64_t sub_144f979d0(struct s_144f979d0_0 *a1, float a2, uint8_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v9, v12;
    uint32_t v4, v6, v10;
    uint64_t v5, v7, v8, v11;
    uint8_t local_79[58];

    v1 = a5;
    sub_144f97b70(a1, local_79);
    v2 = *(uint8_t *)local_79;
    if (((v2 == 4) | ((v2 == 3) & v1)) == 1 && *(uint8_t *)(a1->f0x0_64 + 48) == 3) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144eecf60)(a1, 1);
    }
    v3 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 26);
    if (v3 == 30) {
        return v3;
    }
    if (*(uint64_u *)((void *)a1 + ((uint64_t)v3 << 3) + 160) == 0) {
        return v3;
    }
    v4 = a1->f0x408_32;
    if (v4 != *(uint32_u *)&g_14abbef44) {
        return v4;
    }
    v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 7;
    *(float_u *)&local_79[1] = a2;
    *(uint8_t *)&local_79[25] = 7;
    *(float_u *)&local_79[17] = a2;
    *(uint8_t *)&local_79[41] = 2;
    *(uint64_u *)&local_79[33] = a3;
    *(uint8_t *)&local_79[57] = 8;
    *(uint64_u *)&local_79[49] = a4;
    *(uint8_t *)&local_79[9] = 7;
    v6 = a1->f0x190_32;
    if (v6 == 0) {
        return v5;
    }
    v7 = 0;
    v8 = (uint64_t)local_79;
    do {
        if ((*(uint8_t *)((void *)a1 + (v7 << 2) + 444) & 4) == 0) goto continue_b10;
        v9 = *(uint8_t *)((void *)a1 + v7 + 408);
        if (v9 == 255 || v9 == 1) {
            v5 = sub_144e74b90(*(uint64_u *)((void *)a1 + (v7 << 3) + 160), (v8 & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v8 = __clobbered_rdx;
        } else {
            v5 = v9;
        }
    continue_b10:
        v7 = v7 + 1;
    } while (v6 != v7);
    v10 = a1->f0x190_32;
    if (v10 == 0) {
        return v5;
    }
    v11 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + (v11 << 2) + 444) & 0x10) == 0) goto continue_b17;
        v12 = *(uint8_t *)((void *)a1 + v11 + 408);
        if (v12 == 255 || v12 == 1) {
            v5 = sub_144e74b90(*(uint64_u *)((void *)a1 + (v11 << 3) + 160), (v8 & 0xffffffffffffff00) | 4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v8 = __clobbered_rdx;
        } else {
            v5 = v12;
        }
    continue_b17:
        v11 = v11 + 1;
    } while (v10 != v11);
    return v5;
}
