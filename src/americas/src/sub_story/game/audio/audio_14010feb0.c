#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048ba0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/audio/audio_1401107c0.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/system/system_142219590.h"
#include "americas/src/sub_story/game/audio/audio_142a89670.h"
#include "americas/src/sub_story/game/audio/audio_1443a61c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/network/network_144f13680.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"
#include "americas/src/sub_story/game/audio/audio_1455946d0.h"
#include "americas/src/sub_story/game/task/ai_145c1a980.h"

void sub_14010feb0(struct s_14010feb0_0 *a1)
{
    if ((a1->f0xbc_8 & 0x10) != 0) {
        if (a1->f0xa0_8 == 0) {
            if ((uint8_t)sub_145441be0(*(uint64_u *)(g_149ab7da0 + ((int64_t)(int8_t)a1->f0xb8_8 << 3))) == 0) {
                if ((a1->f0xbc_8 & 0x12) == 2) {
                    sub_1401100e0(a1); return;
                }
                return;
            }
        }
        sub_14010ff10(a1);
    }
    if ((a1->f0xbc_8 & 0x12) == 2) {
        sub_1401100e0(a1); return;
    }
    return;
}

void sub_14010ff10(struct s_14010ff10_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2, v10;
    int8_t v3;
    struct s_14010ff10_32 *v5, *v7, *v14, *v15;
    struct s_14010ff10_33 *v6, *v8;
    uint32_t v9, v11, v12, v13;

    v1 = sub_140004b40(&g_149ab3cf8);
    v2 = a1->f0xbc_8;
    v3 = v2;
    if ((v2 & 2) == 0 || a1->f0xa0_8 != 0) {
        if (a1->f0x1c_32 == 0) {
            if (a1->f0xa0_8 == 1) {
                if ((uint8_t)sub_142219590(*(uint64_u *)(g_149ab7de0 + ((int64_t)(int8_t)a1->f0xb9_8 << 3))) == 0) {
                    sub_144d9dab0(&g_149ab3cf8); return;
                }
                sub_1443a62a0(a1);
                v4 = sub_144ee8690(*(uint64_u *)(a1->f0x8_64 + 16));
                if ((uint8_t)v4 == 0) {
                    sub_145c1a980(a1, 0);
                    sub_144d9dab0(&g_149ab3cf8); return;
                }
                v3 = a1->f0xbc_8;
            }
            v5 = (struct s_14010ff10_32 *)a1->f0x8_64;
            v6 = (struct s_14010ff10_33 *)v5->f0x10_64;
            if (v3 >= 0) {
                if ((uint8_t)sub_144ee8690(v6) == 0) {
                    sub_1443b0af0(a1, v6, v5->f0x68_32);
                    sub_144d9dab0(&g_149ab3cf8); return;
                }
            }
            v5->f0x30_64 = (uint64_t)v6;
            if (v6 == NULL) {
                sub_145c1a980(a1, 0);
            } else {
                sub_1401107c0((void *)v5 + 48);
                v7 = (struct s_14010ff10_32 *)a1->f0x8_64;
                v8 = (struct s_14010ff10_33 *)v7->f0x30_64;
                if (v8 == NULL) {
                    sub_145c1a980(a1, 0);
                } else {
                    v9 = v8->f0x0_32;
                    if ((uint8_t)sub_144ee8680(v9) == 0) {
                        sub_145c1a980(a1, 0);
                    } else {
                        v10 = a1->f0xbc_8;
                        if ((v10 & 8) == 0) {
                            v11 = v9;
                        } else if ((uint8_t)sub_144f13680(v9, v8->f0x4_32) == 0) {
                            a1->f0xbc_8 = v10 & 0xf7;
                            v8 = (struct s_14010ff10_33 *)v7->f0x30_64;
                            v11 = v8->f0x0_32;
                        } else {
                            v12 = v7->f0x50_32;
                            if (v7->f0x68_32 < v12) {
                                sub_145c1a980(a1, 0);
                                sub_144d9dab0(&g_149ab3cf8); return;
                            }
                            v7->f0x68_32 = v12;
                            v11 = v9;
                        }
                        v13 = (uint32_t)sub_140110770(v11, v8->f0xc_32);
                        v7->f0x58_32 = v13;
                        v7->f0x68_32 = v7->f0x68_32 - v13;
                        sub_141e09fb0(a1, 0);
                        v14 = (struct s_14010ff10_32 *)a1->f0x8_64;
                        v14->f0x5c_32 = v14->f0x58_32;
                        v14->f0x28_32 = 0;
                        sub_1443b0ea0(a1);
                    }
                }
            }
        } else {
            sub_1443b0660(a1);
        }
    } else {
        v15 = (struct s_14010ff10_32 *)a1->f0x8_64;
        memset(v15->f0x10_64, 0, v15->f0x20_32);
        *(uint64_u *)(a1->f0x8_64 + 48) = 0;
        a1->f0xa8_32 = 0xffffffff;
        a1->f0x1c_32 = 0;
        sub_141e09fb0(a1, 0);
    }
    sub_144d9dab0(&g_149ab3cf8); return;
}

void sub_1401100e0(struct s_1401100e0_0 *a1)
{
    struct s_1401100e0_32 *v1, *v6;
    uint64_t v2, v10, v16;
    uint32_t v3, v5, v7, v8, v11, v12, v15, v18, v19;
    void *v4, *v14;
    uint8_t v9;
    uint16_t v13;
    struct s_1401100e0_33 *v17;
    uint32_t local_140;
    uint8_t local_134[4];
    uint8_t local_130[24];
    uint8_t local_118[256];

    sub_144e65ca0(local_134, 0xffffffff);
    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140004b40(&g_149ab3cf8);
    a1->f0xac_32 = 0xffffffff;
    a1->f0x20_32 = 0;
    if ((uint32_t)sub_144fb9860(a1->f0xb4_16) != 0) {
        sub_144d9dab0(&g_149ab3cf8); return;
    }
    v1 = (struct s_1401100e0_32 *)a1->f0x8_64;
    if (a1->f0xa4_32 < 0xfffffffe || v1->f0x30_64 == 0 || (a1->f0xbc_8 & 4) == 0) {
        v1->f0x30_64 = 0;
        memset(v1->f0x10_64, 0, v1->f0x20_32);
        v2 = a1->f0xa4_32;
    } else {
        v3 = a1->f0xa8_32;
        a1->f0xa4_32 = v3;
        v2 = v3;
    }
    v4 = (void *)sub_140048a40(v2);
    if (v4 != NULL) {
        sub_140048ba0(local_118, 256, v4);
        v5 = a1->f0xa4_32;
        sub_1443b0420(a1);
        sub_1455946d0(a1);
        a1->f0xa4_32 = 0xffffffff;
        a1->f0xbc_8 = a1->f0xbc_8 & 0xfd;
        a1->f0xbb_8 = a1->f0xba_8;
        a1->f0xba_8 = 0;
        sub_141e09fb0(a1, 1);
        a1->f0xa8_32 = v5;
        a1->f0x1c_32 = a1->f0x18_32;
        a1->f0x18_32 = 0;
        a1->f0xbd_8 = a1->f0xbd_8 & 0xfc;
        a1->f0xbc_8 = a1->f0xbc_8 & 0x7f;
        sub_144d9dab0(&g_149ab3cf8);
        sub_142a89670(local_130, local_118, &local_140, 1, 0);
        v6 = (struct s_1401100e0_32 *)a1->f0x8_64;
        v7 = *(uint32_u *)local_130;
        v6->f0x2c_32 = v7;
        if ((uint16_t)v7 != 0xffff) {
            v8 = local_140;
            v9 = a1->f0xbc_8;
            if (a1->f0x1c_32 == 0) {
                if ((v9 & 8) == 0) {
                    v10 = v8;
                } else {
                    v11 = v6->f0x20_32;
                    v10 = v8 < v11 ? v8 : v11;
                }
                v6->f0x68_32 = v10;
                a1->f0xbc_8 = a1->f0xbc_8 & 0xfb;
            } else {
                a1->f0xbc_8 = v9 | 4;
                v12 = v6->f0x24_32;
                v13 = *(uint16_u *)&g_149ab7d60;
                v10 = ((v12 >= v8 ? v8 : v12) + 2047) & 0xfffff800;
                if (v13 != 0) {
                    v14 = *(ptr_u *)&g_149ab7d58;
                    v15 = a1->f0xa8_32;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(v14 + (v16 << 3));
                        if ((v17->f0xbc_8 & 0x10) != 0 || v17->f0xa0_8 != 0 || v17->f0xa8_32 != v15) goto continue_1401102ff;
                        memcpy(v6->f0x10_64, *(uint64_u *)(v17->f0x8_64 + 16), v10);
                        if (a1->f0x1c_32 == 0) {
                            sub_14010ff10(a1);
                            return;
                        }
                        sub_1443b0660(a1);
                        return;
                    continue_1401102ff:
                        v16 = v16 + 1;
                    } while (v13 != v16);
                }
            }
            v18 = (uint32_t)v10 < v8 ? (uint32_t)v10 : v8;
            if (v18 <= v6->f0x20_32) {
                *(uint64_u *)&local_130[8] = v6->f0x10_64;
                *(uint64_u *)&local_130[16] = v18;
                v19 = (uint32_t)sub_1443b0aa0(v6->f0x2c_32, a1->f0xb8_8, local_130, 0);
                if (v19 != 0) {
                    if (v19 == 2) {
                        sub_145c1a980(a1, 1);
                    }
                    return;
                }
            }
        }
        sub_140004b40(&g_149ab3cf8);
        sub_145c1a980(a1, 0);
        sub_144d9dab0(&g_149ab3cf8);
        return;
    }
    a1->f0xa8_32 = a1->f0xa4_32;
    sub_145c1a980(a1, 0);
    sub_144d9dab0(&g_149ab3cf8); return;
}
