#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f2a0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

int32_t sub_140c38830(struct s_140c38830_0 *a1, struct s_140c38830_1 *a2, float a3)
{
    struct s_140c38830_32 *v1;
    uint32_t v2, v5, v13, v14, v18, v24, v28, v29, v30, v34;
    uint8_t v3, v8, v26, v27, v31;
    struct s_140c38830_33 *v4;
    uint64_t v6, v7, v9, v12, v15, v16, v19, v20, v23, v32, v33;
    void *v10, *v11, *v17, *v21, *v22, *v25;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    if ((a2->f0xc5_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_140c38830_32 *)a2->f0x10_64;
    local_68 = (uint64_t)v1;
    v2 = a2->f0xe4_32;
    if (v2 != 0) {
        v3 = a1->f0xc8_8 & 4;
        v4 = *(ptr_u *)&g_14ab56e30;
        v5 = *(uint32_u *)&g_149c3a8f0;
        local_5c = v5;
        if (v3 != 0) {
            if (__builtin_expect(!!(v5 != 0), 0)) {
                local_70 = 0;
                v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
                v7 = 0;
                v8 = 0;
                v9 = 0;
                for (;;) {
                    v10 = (void *)a2 + v7;
                    v11 = v10 + 232;
                    v12 = sub_144f212b0(v4->f0x40_64, *(uint32_u *)v11) + 88;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(v1)   == 0) {
                        v13 = *(uint32_u *)(v10 + 236);
                        if (__builtin_expect(!!(v13 != 0), 0)) {
                            if (v13 == 1) {
                                sub_14052a0c0(v4, v1, v1->f0xc0_16, *(uint32_u *)v11, 1, 1, 1, 1, 5);
                                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(v1)   ^ 1));
                                local_70 = v9;
                            }
                        } else {
                            v8 = 1;
                        }
                    }
                    v7 = v7 + 12;
                    local_74 = 0;
                    if (v6 == v7) {
                        v14 = 0;
                        break;
                    }
                }
            } else {
                local_70 = 0;
                v15 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
                v16 = 0;
                v8 = 0;
                v9 = 0;
                for (;;) {
                    v17 = (void *)a2 + v16;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(sub_144f212b0(v4->f0x40_64, *(uint32_u *)(v17 + 232)) + 88)))(v1)   == 0) {
                        v18 = *(uint32_u *)(v17 + 236);
                        if (v18 != 0) {
                            if (v18 == 1) {
                                v9 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                                local_70 = v9;
                            }
                        } else {
                            v8 = 1;
                        }
                    }
                    v16 = v16 + 12;
                    local_74 = 0;
                    if (__builtin_expect(!!(v15 == v16), 0)) {
                        v14 = 0;
                        break;
                    }
                }
            }
        } else {
            local_70 = 0;
            local_74 = 0;
            v19 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            v20 = 0;
            v8 = 0;
            v14 = 0;
            v9 = 0;
            for (;;) {
                v21 = (void *)a2 + v20;
                v22 = v21 + 232;
                v23 = sub_144f212b0(v4->f0x40_64, *(uint32_u *)v22) + 88;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v23))(v1)   == 0) {
                    v24 = *(uint32_u *)(v21 + 236);
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        if (v24 == 1) {
                            if (v5 != 0) {
                                sub_14052a0c0(v4, v1, v1->f0xc0_16, *(uint32_u *)v22, 1, 1, 1, 1, 5);
                                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v23))(v1)   ^ 1));
                                local_70 = v9;
                            } else {
                                v9 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                                local_70 = v9;
                            }
                        }
                    } else {
                        v25 = v21 + 240;
                        v26 = *(uint8_t *)v25;
                        v27 = (*(uint8_t *)&g_14abbef44 & 0x7f) + 1;
                        if (v26 != 0) {
                            v14 = ((uint64_t)v24 & 0xffffffffffffff00) | ((v26 != v27) | (uint8_t)v14);
                            local_74 = v14;
                            v8 = 1;
                        } else {
                            v28 = *(uint32_u *)v22;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(sub_144f212b0(v4->f0x40_64, v28) + 88)))(v1)   == 0) {
                                sub_140651480(v4, v1, v28, 0, 1, 5);
                            }
                            *(uint8_t *)v25 = v27;
                            v8 = 1;
                        }
                    }
                }
                v20 = v20 + 12;
                if (v19 == v20) break;
            }
        }
        if (((uint8_t)v9 & 1) != 0) {
            if (v5 != 0) {
                sub_140a8f2a0(a2);
                return 1;
            }
            a1->f0xc8_8 = a1->f0xc8_8 | 4;
            sub_140482910(v1, 1);
            sub_140c38cb0(a1, a2);
            return 2;
        }
        if ((v8 & 1) != 0) {
            if (((uint8_t)v14 & 1) != 0) {
                sub_140a8f2a0(a2);
                return 1;
            }
            if (v1->f0x30_8 == 3) {
                *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
            }
            a2->f0xc1_8 = a2->f0xc1_8 | 1;
            return 0;
        }
    }
    v29 = a2->f0xc0_32;
    v30 = v29 & 0xfffdffff;
    a2->f0xc0_32 = v30;
    v31 = a1->f0xc8_8;
    if ((v31 & 4) != 0) {
        if (((uint8_t)v29 & 1) != 0) {
            v32 = ((uint64_t)v30 & 0xffffffffffffff00) | 2;
        } else {
            v33 = sub_140065eb0(a2->f0xc4_32);
            v32 = (v33 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v33 << 1);
        }
        a1->f0xc8_8 = ((uint8_t)(v32 << 1) | (v31 & 0xf9) | (uint8_t)v32) ^ 4;
        a2->f0xc1_8 = a2->f0xc1_8 | 8;
        sub_140482910(v1, 0);
        a2->f0xd8_f32 = a3 + a2->f0xd8_f32;
        v34 = 2;
    } else {
        v34 = 0;
    }
    return v34;
}

int8_t sub_140c38c40(struct s_140c38c40_0 *a1)
{
    return sub_1450b0430(a1->f0x9c_32);
}

int8_t sub_140c38c50(struct s_140c38c50_0 *a1)
{
    return sub_140c38c60(a1->f0x9c_32);
}

int8_t sub_140c38c60(uint32_t a1)
{
    uint8_t v1;
    struct s_140c38c60_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x2a0_64 != 0;
    }
    return v1;
}

void sub_140c38cb0(struct s_140c38cb0_0 *a1, struct s_140c38cb0_1 *a2)
{
    a2->f0xc1_8 = a2->f0xc1_8 | 8;
    a1->f0xc8_8 = a1->f0xc8_8 & 0xfd;
    return;
}
