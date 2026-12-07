#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145064ea0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/audio/audio_144e687b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"

int32_t sub_145064ea0(struct s_145064ea0_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2, v3, v7, v8, v9, v10;
    uint32_t v4, v6;
    uint8_t v5;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_64;
    v3 = sub_144e68800(v2, v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 27);
    if (v5 == 30) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160) == 0) {
        return 0;
    }
    v6 = *(uint32_u *)&g_14909705c;
    if (v6 == 0) {
        v7 = 2096;
        ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf33(__noarg, 0, v7 + *(uint64_u *)&g_14a02dfb8);
        return v4;
    }
    v8 = v2 & 0xfffffffffffffff0;
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    while (*(uint64_u *)(g_149097060 + v10) != v8) {
        v10 = v10 + 8;
        if (v9 == v10) {
            v7 = 2096;
            ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf33(__noarg, 0, v7 + *(uint64_u *)&g_14a02dfb8);
            return v4;
        }
    }
    v7 = 2080;
    ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf33(__noarg, 0, v7 + *(uint64_u *)&g_14a02dfb8);
    return v4;
}

uint64_t class_14651e490::vf33(uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_145065040_0 *v1, *v16;
    uint64_t v2, v14;
    void *v3, *v11, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v13;
    uint128_t v15;

    v1 = (struct s_145065040_0 *)this->f0x30_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            goto L_b2;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v6 << 3) + 160);
L_b2:
    v12 = ((char *)(v11)) + 281;
    v13 = *(uint8_t *)v12;
    if ((v13 & 0x10) != 0 || ((*(uint8_t *)(((char *)(v11)) + 278) != 0 || (*(uint8_t *)(((char *)(v11)) + 282) & 8) == 0) && (v13 & 8) == 0)) {
        return (uint64_t)v11;
    }
    *(uint8_t *)v12 = v13 | 4;
    v14 = ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(this, (uint32_t)a3 << 1,   &v15);
    v16 = (struct s_145065040_0 *)this->f0x30_64;
    if (v16 != NULL) {
        return sub_145065040(v16, v15, a3, a4);
    }
    return v14;
}

uint64_t sub_145065040(struct s_145065040_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdx;
    uint32_t v1, v4, v7;
    uint8_t v2, v6, v9;
    uint64_t v3, v5, v8;
    uint32_t local_60;
    uint8_t local_58;
    uint32_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x414_32 == v1) {
        return ((uint64_t)(sub_144eecf60(a1, 2)).reg[0]);
    }
    v2 = *(uint8_t *)(((char *)((void *)a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 27);
    if (v2 == 30) {
        return v1;
    }
    if (*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 160) == 0 || a1->f0x408_32 != v1) {
        return v1;
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 7;
    local_60 = as_u32(a2);
    local_48 = 7;
    local_50 = as_u32(a2);
    local_38 = 2;
    local_40 = (uint8_t)a3;
    local_28 = 8;
    local_30 = a4;
    local_58 = 7;
    v4 = a1->f0x190_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)a1)) + (v5 << 2) + 444) & 4) == 0) goto continue_b7;
        v6 = *(uint8_t *)(((char *)((void *)a1)) + v5 + 408);
        if (v6 == 255 || v6 == 2) {
            v3 = sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 160))), (rdx & 0xffffffffffffff00) | 2, (a3 & 0xffffffffffffff00) | 2);
            rdx = __clobbered_rdx;
            a3 = __clobbered_r8;
        } else {
            v3 = v6;
        }
    continue_b7:
        v5 = v5 + 1;
    } while (v4 != v5);
    v7 = a1->f0x190_32;
    if (v7 == 0) {
        return v3;
    }
    v8 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)a1)) + (v8 << 2) + 444) & 0x10) == 0) goto continue_b14;
        v9 = *(uint8_t *)(((char *)((void *)a1)) + v8 + 408);
        if (v9 == 255 || v9 == 2) {
            v3 = sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 160))), (rdx & 0xffffffffffffff00) | 4, (a3 & 0xffffffffffffff00) | 2);
            rdx = __clobbered_rdx;
            a3 = __clobbered_r8;
        } else {
            v3 = v9;
        }
    continue_b14:
        v8 = v8 + 1;
    } while (v7 != v8);
    return v3;
}
