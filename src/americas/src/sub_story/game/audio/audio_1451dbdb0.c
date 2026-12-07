#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140322510.h"
#include "americas/src/sub_story/game/audio/audio_1403225a0.h"
#include "americas/src/sub_story/game/audio/audio_140322710.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/VisemeContinuePostAudio.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

void sub_1451dbdb0(struct s_1451dbdb0_0 *a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v11;
    uint8_t v4, v5, v7, v8, v9, v10, v12;

    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (__builtin_expect(!!(v4 == 30), 0)) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = (v2 & 0xffffffffffffff00) | v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = (v2 & 0xffffffffffffff00) | v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = (v2 & 0xffffffffffffff00) | v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = (v2 & 0xffffffffffffff00) | v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        v6 = (v2 & 0xffffffffffffff00) | v10;
                        if (v10 == 30) {
                            v11 = NULL;
                            goto L_b2;
                        }
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)(uint8_t)v6 << 3) + 160);
L_b2:
    v12 = *(uint8_t *)(v11 + 281);
    if ((v12 & 0x10) == 0 && ((*(uint8_t *)(v11 + 278) == 0 && (*(uint8_t *)(v11 + 282) & 8) != 0) || (v12 & 8) != 0)) {
        if (__builtin_expect(!!((~a1->f0x588_8 & 0xc) == 0), 1)) {
            sub_1451dbe80(a1, v6, __noarg);
            sub_140321e40(a1, __noarg, __noarg);
            sub_140321dc0(a1); return;
        }
    }
    return;
}

void sub_1451dbe80(struct s_1451dbe80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v21, v22, v23;
    struct s_1451dbe80_32 *v3;
    struct s_140322710_0 *v4;
    uint32_t v5, v12, v13, v16, v17, v18;
    struct s_1451dbe80_33 *v6;
    struct s_1451dc3c0_0 *v7;
    struct s_1403222f0_0 *v8;
    struct s_140322000_0 *v9;
    struct s_1451dc190_0 *v10;
    struct s_1451dbe80_36 *v11;
    struct s_140322240_0 *v14;
    struct s_1451dbe80_39 *v15;
    struct s_140202200_1 *v19;
    struct s_1451dbe80_40 *v20;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1451dbe80_32 *)sub_144f12500(*(uint32_u *)(v2 + 156));
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x216_8 & 0x90) != 0), 0)) {
            v4 = (struct s_140322710_0 *)sub_1451dc340(v1);
            if (v4 != NULL) {
                sub_140322710(v4, 0.0);
                sub_140d85c60(v4, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | 9, 0);
            }
            sub_140200cf0(a1, 0); return;
        }
    }
    a1->f0x588_8 = a1->f0x588_8 & 0xfd;
    v5 = *(uint32_u *)(v2 + 156);
    v6 = (struct s_1451dbe80_33 *)sub_144dd30d0(v5);
    if (v6 == NULL) {
        sub_1451dc1e0(a1, a2, a3);
        return;
    }
    if (sub_1451dc190(a1->f0x100_64) == 0) {
        if ((uint8_t)sub_1451dc1b0(v6->f0x8_64) == 0) {
            v7 = (struct s_1451dc3c0_0 *)sub_145009180(v5);
            if (v7 == NULL) {
                a2 = __clobbered_rdx;
                a3 = __clobbered_r8;
            } else {
                v8 = (struct s_1403222f0_0 *)sub_1451dc3c0(v7, 0);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    sub_1451dc1e0(a1, __noarg, __noarg);
                    sub_140322280((void *)a1 + 256, v8);
                    a2 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                } else {
                    a2 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                }
            }
        }
    }
    v9 = (struct s_140322000_0 *)sub_1451dc190(a1->f0x100_64);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        sub_1451dc1e0(a1, a2, a3);
        return;
    }
    local_44 = 0xffffffff;
    local_48 = 0xffffffff;
    if ((uint8_t)sub_140322000(v9, &local_44, &local_48) == 0) {
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        sub_1451dc1e0(a1, a2, a3);
        return;
    }
    v10 = (struct s_1451dc190_0 *)a1->f0x100_64;
    if (*(int8_t *)(sub_1451dc190(v10) + 684) > -1 && (a1->f0x588_8 & 1) != 0) {
        sub_1451dc1e0(a1, __noarg, __noarg);
        v10 = (struct s_1451dc190_0 *)a1->f0x100_64;
    }
    v11 = *(ptr_u *)(sub_1451dc190(v10) + 456);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0xa64_32;
    }
    if ((int32_t)(v12 - local_44 + local_48) < 0) {
        return;
    }
    if (*(int8_t *)(sub_1451dc190(v10) + 684) < 0) {
        return;
    }
    v13 = *(uint32_u *)(sub_1451dc190(v10) + 680);
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = *(ptr_u *)&g_149099ad0;
        v16 = v13 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v13 ^ v17) > 0x1ffff) {
            v14 = NULL;
        } else {
            v18 = v15->f0x30_32;
            if ((v17 & v18) != v18) {
                v14 = NULL;
            } else {
                v14 = (struct s_140322240_0 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1403225a0(sub_1451dc190(v10)) != 0) {
        local_40 = 0;
        sub_1402005d0(sub_1451dc190(v10), &local_40);
        v19 = (struct s_140202200_1 *)local_40;
        if (v19 != NULL) {
            if ((uint8_t)sub_1403222d0(v6->f0x8_64) == 0) {
                sub_140322510(a1, v19);
                if (v14 != NULL) {
                    v20 = (struct s_1451dbe80_40 *)local_40;
                    v21 = v20->f0x28_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v20->f0x37_8 < 0 ? (uint64_t)&v20->f0x28_64 : (v21 != 0 ? v21 : (uint64_t)&g_14678d1bb),   &v22);
                    sub_140322260(v14, (uint32_t)v22);
                }
            }
            sub_140200cf0(a1, 1);
            a1->f0x588_8 = a1->f0x588_8 | 2;
        }
        v10 = (struct s_1451dc190_0 *)a1->f0x100_64;
    }
    v23 = sub_1451dc190(v10) + 684;
    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x80;
    if (v14 == NULL) {
        return;
    }
    sub_140322240(v14, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    return;
}

void *sub_1451dc190(struct s_1451dc190_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x214_32 != 6 ? (void *)a1 : NULL;
    }
    return NULL;
}

int8_t sub_1451dc1b0(uint64_t a1)
{
    struct s_1451dc1b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1451dc1b0_32 *)sub_144fa1860(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xe5e_8 >> 7;
    }
    return v2;
}
