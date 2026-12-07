#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfcc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7c1f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_145bcfcc0(uint64_t a1, uint64_t a2, struct s_145bcfcc0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_145bcfce0(a3->f0x10_64, a5, a6); return;
}

void sub_145bcfce0(struct s_145bcfce0_0 *a1, uint32_t a2, struct s_140d3f3e0_0 *a3)
{
    float v1, v3;
    uint128_t v2, v25;
    uint32_t v4, v5, v11, v12, v17, v22, v24;
    struct s_145bcfce0_35 *v6, *v13, *v18;
    uint8_t v7, v14, v19;
    struct s_145bcfce0_36 *v8;
    uint64_t v9;
    void *v10, *v16, *v21;
    struct s_145bcfce0_37 *v15;
    struct s_145bcfce0_38 *v20;
    struct s_140eab550_0 *v23;
    uint8_t local_99[9];
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_7c;

    local_88 = 0;
    local_7c = 0;
    if (a2 == 0) {
        v1 = 0.0f;
        v2 = 0;
    } else {
        sub_140d3f3e0(a3, local_90, &local_88);
        if (*(uint8_t *)local_90 != 1) {
            return;
        }
        v2 = local_88;
        if (a2 == 1) {
            v1 = 1.0f;
        } else {
            sub_140d5fa90((void *)a3 + 32, local_90, &local_7c);
            if (*(uint8_t *)local_90 != 1) {
                return;
            }
            if (a2 < 3) {
                v1 = 1.0f;
            } else {
                sub_140d3f3e0((void *)a3 + 64, local_90, &local_88);
                if (*(uint8_t *)local_90 != 1) {
                    return;
                }
                v1 = (float)as_f64(local_88);
                if (a2 != 3) {
                    *(uint32_u *)&local_99[5] = (uint32_t)sub_140d04ef0((void *)a3 + 96);
                    if (a2 < 5) {
                        *(uint32_u *)&local_99[1] = 0;
                        v3 = 3.0f;
                        v4 = 0;
                        v5 = 0;
                        goto L_b28;
                    }
                    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
                    *(ptr_u *)local_90 = (void *)v6 + 72;
                    v6->f0x60_32 = v6->f0x60_32 + 1;
                    sub_141126550((void *)a3 + 128, local_99, local_90);
                    v7 = *(uint8_t *)local_99;
                    v8 = *(ptr_u *)local_90;
                    if (v7 != 1) {
                        *(uint32_u *)&local_99[1] = 0;
                        v9 = __clobbered_rdx;
                    } else {
                        v10 = (void *)v8->f0x0_64;
                        if ((uint32_t)strcmp(v10, "vertical") == 0) {
                            *(uint32_u *)&local_99[1] = 4;
                            v9 = __clobbered_rdx;
                        } else if ((uint32_t)strcmp(v10, "horizontal") == 0) {
                            *(uint32_u *)&local_99[1] = 2;
                            v9 = __clobbered_rdx;
                        } else {
                            v11 = (uint32_t)strcmp(v10, "none") != 0 ? (uint32_t)0 : 6;
                            *(uint32_u *)&local_99[1] = v11;
                            v9 = v11;
                        }
                    }
                    v12 = v8->f0x18_32;
                    v8->f0x18_32 = v12 - 1;
                    if (v12 == 1) {
                        sub_140d0a190(v8, v9);
                    }
                    if (v7 == 0) {
                        return;
                    }
                    if (a2 == 5) {
                        v3 = 3.0f;
                        v4 = 0;
                        v5 = 0;
                        goto L_b28;
                    }
                    v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
                    *(ptr_u *)local_90 = (void *)v13 + 72;
                    v13->f0x60_32 = v13->f0x60_32 + 1;
                    sub_141126550((void *)a3 + 160, local_99, local_90);
                    v14 = *(uint8_t *)local_99;
                    v15 = *(ptr_u *)local_90;
                    if (v14 != 1) {
                        v5 = 0;
                    } else {
                        v16 = (void *)v15->f0x0_64;
                        if ((uint32_t)strcmp(v16, "none") == 0) {
                            v5 = 320;
                        } else {
                            v5 = (uint32_t)strcmp(v16, "square") != 0 ? (uint32_t)0 : 640;
                        }
                    }
                    v17 = v15->f0x18_32;
                    v15->f0x18_32 = v17 - 1;
                    if (v17 == 1) {
                        sub_140d0a190(v15, __noarg);
                    }
                    if (v14 == 0) {
                        return;
                    }
                    if (a2 < 7) {
                        v3 = 3.0f;
                        v4 = 0;
                        goto L_b28;
                    }
                    v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
                    *(ptr_u *)local_90 = (void *)v18 + 72;
                    v18->f0x60_32 = v18->f0x60_32 + 1;
                    sub_141126550((void *)a3 + 192, local_99, local_90);
                    v19 = *(uint8_t *)local_99;
                    v20 = *(ptr_u *)local_90;
                    if (v19 != 1) {
                        v4 = 0;
                    } else {
                        v21 = (void *)v20->f0x0_64;
                        if ((uint32_t)strcmp(v21, "miter") != 0) {
                            v4 = (uint32_t)((uint32_t)strcmp(v21, "bevel") == 0) << 4;
                        } else {
                            v4 = 32;
                        }
                    }
                    v22 = v20->f0x18_32;
                    v20->f0x18_32 = v22 - 1;
                    if (v22 == 1) {
                        sub_140d0a190(v20, __noarg);
                    }
                    if (v19 == 0) {
                        return;
                    }
                    if (a2 == 7) {
                        v3 = 3.0f;
                        goto L_b28;
                    }
                    sub_140d3f3e0((void *)a3 + 224, local_90, &local_88);
                    if (*(uint8_t *)local_90 != 1) {
                        return;
                    }
                    v3 = (float)as_f64(local_88);
                    goto L_b28;
                }
            }
        }
    }
    *(uint32_u *)&local_99[1] = 0;
    *(uint32_u *)&local_99[5] = 0;
    v3 = 3.0f;
    v4 = 0;
    v5 = 0;
L_b28:
    v23 = (struct s_140eab550_0 *)a1->f0x40_64;
    v24 = (local_7c & 0xffffff) | ((uint32_t)f32_to_i64_trunc(v1 * 255.0f) << 24);
    v25 = sub_145389d90(insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32));
    sub_140eba1d0(v23, v25, v24, (uint8_t)*(uint32_u *)&local_99[5], *(uint32_u *)&local_99[1], v5, v4, v3);
    return;
}
