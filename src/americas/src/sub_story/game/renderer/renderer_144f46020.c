#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46020.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb440.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123d570.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_144f46020(struct s_144f46020_0 *a1)
{
    uint64_t r8;
    uint64_t r9;

    sub_1400bb440(a1, __noarg, r8, r9);
    sub_144f46110(a1);
    sub_144f46060(a1);
    a1->f0x140_8 = a1->f0x140_8 & 0x7f;
    a1->f0x12c_8 = 0;
    return;
}

void sub_144f46060(struct s_144f46060_0 *a1)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x140_8;
    v2 = v1;
    if ((v1 & 0x10) != 0) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) goto L_b1;
        }
        if ((v1 & 0x30) != 16) {
            a1->f0x140_8 = v2 & 0xef;
            return;
        }
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v3 == NULL) {
            a1->f0x140_8 = v2 & 0xef;
            return;
        }
        sub_1431551a0(*(uint64_u *)&g_1493f3638, v3);
        v2 = a1->f0x140_8 | 0x20;
        a1->f0x140_8 = v2 & 0xef;
        return;
    }
L_b1:
    if ((v1 & 0x20) == 0) {
        a1->f0x140_8 = v2 & 0xef;
        return;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v4 == NULL) {
        a1->f0x140_8 = v2 & 0xef;
        return;
    }
    sub_1431553e0(*(uint64_u *)&g_1493f3638, v4);
    v2 = a1->f0x140_8 & 0xdf;
    a1->f0x140_8 = v2 & 0xef;
    return;
}

void sub_144f46110(struct s_144f46110_0 *a1)
{
    uint64_t rdx;
    uint64_t v1, v3, v4, v15;
    void *v2, *v5, *v16, *v17;
    uint8_t v6, v7, v8, v9, v10, v11, v14;
    struct s_144f46110_32 *v12;
    struct s_14123d570_0 *v13;

    if ((a1->f0x140_8 & 2) != 0) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0) {
            v2 = (void *)(v1 + 156);
            v3 = sub_144d9fa40(*(uint32_u *)v2);
            if (v3 == 0) {
                rdx = __clobbered_rdx;
            } else {
                v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v5 = (void *)(v3 + v4);
                v6 = *(uint8_t *)(v5 + 24);
                if (v6 != 30) {
                    rdx = (__clobbered_rdx & 0xffffffffffffff00) | v6;
                } else {
                    v7 = *(uint8_t *)(v5 + 25);
                    if (v7 != 30) {
                        rdx = (v4 & 0xffffffffffffff00) | v7;
                    } else {
                        v8 = *(uint8_t *)(v5 + 26);
                        if (v8 != 30) {
                            rdx = (v4 & 0xffffffffffffff00) | v8;
                        } else {
                            v9 = *(uint8_t *)(v5 + 27);
                            if (v9 != 30) {
                                rdx = (v4 & 0xffffffffffffff00) | v9;
                            } else {
                                v10 = *(uint8_t *)(v5 + 28);
                                if (v10 != 30) {
                                    rdx = (v4 & 0xffffffffffffff00) | v10;
                                } else {
                                    v11 = *(uint8_t *)(v5 + 29);
                                    rdx = (v4 & 0xffffffffffffff00) | v11;
                                    if (v11 == 30) goto L_b15;
                                }
                            }
                        }
                    }
                }
                v12 = *(ptr_u *)(v3 + ((uint64_t)(uint8_t)rdx << 3) + 160);
                if (v12 != NULL) {
                    v12->f0x9a_8 = 0;
                    v12->f0xa0_32 = 0;
                    v12->f0xa6_8 = 0;
                    v12->f0xe2_8 = v12->f0xe2_8 | 0x8b;
                }
            }
        L_b15:
            if (*(uint8_t *)(v1 + 48) == 3) {
                v13 = (struct s_14123d570_0 *)sub_144e726b0(*(uint32_u *)v2);
                if (v13 != NULL) {
                    sub_14123d570(v13);
                    sub_141ab0f90(v13);
                    rdx = __clobbered_rdx;
                }
            }
        }
    }
    if ((uint8_t)sub_144f46280() != 0) {
        v14 = a1->f0x140_8;
    } else {
        v15 = sub_144f462a0();
        v14 = a1->f0x140_8;
        if ((uint8_t)v15 == 0) {
            v14 = v14 & 0xfb;
            a1->f0x140_8 = v14 & 0xfd;
            return;
        }
    }
    if ((v14 & 2) != 0) {
        if ((v14 & 4) != 0) {
            a1->f0x140_8 = v14 & 0xfd;
            return;
        }
        v16 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v16 == NULL) {
            a1->f0x140_8 = v14 & 0xfd;
            return;
        }
        sub_1425e6630(v16);
        v14 = a1->f0x140_8 | 4;
        a1->f0x140_8 = v14 & 0xfd;
        return;
    }
    if ((v14 & 4) == 0) {
        a1->f0x140_8 = v14 & 0xfd;
        return;
    }
    v17 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v17 == NULL) {
        v14 = v14 & 0xfb;
        a1->f0x140_8 = v14 & 0xfd;
        return;
    }
    sub_1425e6740(v17);
    v14 = a1->f0x140_8;
    v14 = v14 & 0xfb;
    a1->f0x140_8 = v14 & 0xfd;
    return;
}
