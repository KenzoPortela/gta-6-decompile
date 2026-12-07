#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d16d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7d0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_143d16d00(struct s_143d16d00_0 *a1, void *a2, uint64_t a3)
{
    struct s_143d16d00_32 *v1, *v14;
    uint32_t v2, v8, v10, v13, v15;
    uint8_t v3, v6, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v4, v16;
    void *v5, *v11, *v17;
    struct s_143d16d00_33 *v7;
    uint128_t v9, v12;
    struct s_14007a7d0_0 *v25;
    uint128_t local_48;
    uint8_t local_38[12];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1) {
                a1->f0x2b8_8 = a1->f0x2b8_8 & 0xfe;
                v1 = (struct s_143d16d00_32 *)a1->f0x30_64;
                if (v1 == NULL) {
                    return;
                }
                v2 = a1->f0x1c0_32;
                if (((uint8_t)v2 & 2) != 0) {
                    v3 = 1;
                } else {
                    v3 = v1->f0x408_32 == *(uint32_u *)&g_14abbef44;
                }
                a1->f0x1c0_32 = v2 & 0xfffffffc;
                v4 = sub_144dacd70();
                if (((uint8_t)v2 & 3) == 0) {
                    if ((uint8_t)sub_145123fd0(v1) == 0) {
                        return;
                    }
                    if ((~(uint8_t)v4 & (v1->f0x408_32 == *(uint32_u *)&g_14abbef44)) != 0) {
                        return;
                    }
                    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if ((uint8_t)v4 != 0) {
                        a3 = __clobbered_r8;
                    } else {
                        v6 = *(uint8_t *)(v5 + 48);
                        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
                        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) << 2;
                        a3 = v8 >> 5;
                        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + (a3 << 2)) >> (v8 & 0x1f)) & 1)) {
                            return;
                        }
                    }
                    if ((*(uint8_t *)(v5 + 232) & 2) != 0 || (*(uint8_t *)(v5 + 55) & 1) != 0) {
                        return;
                    }
                    if ((uint8_t)v4 != 0) {
                        v9 = VCALL(v5, 67)(v5, local_38);
                        v10 = *(uint32_u *)local_38;
                        local_48 = *(uint64_u *)&local_38[4];
                        if ((uint8_t)sub_144e3bf50(v10, &local_48, v9) == 0) {
                            return;
                        }
                        a3 = __clobbered_r8;
                    }
                }
                a1->f0x2b8_8 = a1->f0x2b8_8 | 1;
                v11 = (void *)(*(uint64_u *)&g_1498f6a00 + 1600);
                if (v3 != 0) {
                    v12 = 0;
                } else {
                    v12 = *(uint32_u *)&g_14abbef4c;
                }
                sub_14004b660(a1, v12, (a3 & 0xffffffffffffff00) | 1, v11);
                return;
            }
        }
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0) {
        return;
    }
    v13 = a1->f0x1c4_32;
    if (((uint8_t)v13 & 1) == 0) {
        return;
    }
    v14 = (struct s_143d16d00_32 *)a1->f0x30_64;
    if (v14 == NULL) {
        v15 = v13;
        a1->f0x1c4_32 = v15 & 0xfffffffe;
        return;
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v17 = (void *)v14 + v16;
    v18 = *(uint8_t *)(v17 + 24);
    if (v18 != 30) {
        v19 = v18;
    } else {
        v20 = *(uint8_t *)(v17 + 25);
        if (v20 != 30) {
            v19 = v20;
        } else {
            v21 = *(uint8_t *)(v17 + 26);
            if (v21 != 30) {
                v19 = v21;
            } else {
                v22 = *(uint8_t *)(v17 + 27);
                if (v22 != 30) {
                    v19 = v22;
                } else {
                    v23 = *(uint8_t *)(v17 + 28);
                    if (v23 != 30) {
                        v19 = v23;
                    } else {
                        v24 = *(uint8_t *)(v17 + 29);
                        if (v24 == 30) {
                            v15 = v13;
                            a1->f0x1c4_32 = v15 & 0xfffffffe;
                            return;
                        }
                        v19 = v24;
                    }
                }
            }
        }
    }
    v25 = *(ptr_u *)((void *)v14 + ((uint64_t)v19 << 3) + 160);
    if (v25 == NULL) {
        v15 = v13;
    } else {
        sub_14007a7d0(v25, 1);
        v15 = a1->f0x1c4_32;
    }
    a1->f0x1c4_32 = v15 & 0xfffffffe;
    return;
}
