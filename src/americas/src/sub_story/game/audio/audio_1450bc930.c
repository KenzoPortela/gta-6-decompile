#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff2e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402020b0.h"
#include "americas/src/sub_story/game/camera/camera_140202110.h"
#include "americas/src/sub_story/game/peds/peds_140202150.h"
#include "americas/src/sub_story/game/peds/peds_1402021b0.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/peds/peds_140e9d2a0.h"
#include "americas/src/sub_story/game/network/network_141a4a940.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7420.h"
#include "americas/src/sub_story/game/peds/peds_14206a9b0.h"
#include "americas/src/sub_story/game/animation/animation_142ba9300.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/peds/peds_14398dc20.h"
#include "americas/src/sub_story/game/peds/peds_14398ddc0.h"
#include "americas/src/sub_story/game/peds/peds_14398ddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/VisemeContinuePostAudio.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450bc930(struct s_1450bc930_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    struct s_1450bc930_32 *v1, *v14;
    int8_t v2, v9, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v3, v5, v7;
    uint64_t v4, v6, v8, v12, v15;
    struct s_1450bc930_33 *v10, *v11;
    struct s_1450bc930_34 *v13;
    void *v16;
    struct s_1450bc930_35 *v24;
    struct s_1450bc930_36 *v25;
    struct s_144da54f0_0 *v26;
    uint8_t local_50[8];
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    v1 = (struct s_1450bc930_32 *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (__builtin_expect(!!((a1->f0x10d_8 & 2) != 0), 1)) {
            *(uint32_u *)local_50 = a1->f0x1c0_32;
            local_48 = 7;
            v3 = 0;
            goto L_b2;
        }
        sub_142ba9300(v1);
        v3 = a1->f0x10_8;
    } else {
        v3 = v2;
    }
    *(uint32_u *)local_50 = a1->f0x1c0_32;
    local_48 = 7;
    if ((uint8_t)v3 == 255) {
        v4 = *(uint64_u *)local_50;
        local_38 = 7;
        local_40 = v4;
        v5 = v1->f0x190_32;
        if (v5 == 0) goto L_b15;
        v6 = 0;
        for (;;) {
            if ((*(uint8_t *)((void *)v1 + (v6 << 2) + 445) & 4) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v6 << 3) + 160), (rdx & 0xffffffffffffff00) | 10, (r8 & 0xffffffffffffff00) | 255);
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v6 = v6 + 1;
            if (v5 == v6) goto L_b15;
        }
    }
L_b2:
    v7 = v1->f0x190_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v8 << 2) + 445) & 4) == 0) goto continue_b4;
            v9 = *(uint8_t *)((void *)v1 + v8 + 408);
            if (((v9 != (uint8_t)v3) & (v9 != 255)) == 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v8 << 3) + 160), (rdx & 0xffffffffffffff00) | 10, v3);
                rdx = __clobbered_rdx;
            }
        continue_b4:
            v8 = v8 + 1;
        } while (v7 != v8);
    }
L_b15:
    v10 = (struct s_1450bc930_33 *)a1->f0x120_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        for (;;) {
            v11 = (struct s_1450bc930_33 *)v10->f0x18_64;
            v12 = *(uint64_u *)(v10->f0x0_64 + 8);
            if (v12 != (uint64_t)class_1463b6720__vf1) {
                ((fn_t)v12)(v10);
            } else {
                class_1463b6720__vf1((struct class_1463b6720 *)v10);
            }
            if (v11 == NULL) {
                rdx = __clobbered_rdx;
                break;
            }
            v10 = v11;
        }
    }
    v13 = (struct s_1450bc930_34 *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        a1->f0x12_8 = a1->f0x12_8 & 0xfe;
        return;
    }
    v14 = (struct s_1450bc930_32 *)a1->f0x8_64;
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v16 = (void *)v14 + v15;
    v17 = *(uint8_t *)(v16 + 24);
    if (__builtin_expect(!!(v17 == 30), 0)) {
        v18 = *(uint8_t *)(v16 + 25);
        if (v18 != 30) {
            v19 = v18;
        } else {
            v20 = *(uint8_t *)(v16 + 26);
            if (v20 != 30) {
                v19 = v20;
            } else {
                v21 = *(uint8_t *)(v16 + 27);
                if (v21 != 30) {
                    v19 = v21;
                } else {
                    v22 = *(uint8_t *)(v16 + 28);
                    if (v22 != 30) {
                        v19 = v22;
                    } else {
                        v23 = *(uint8_t *)(v16 + 29);
                        if (__builtin_expect(!!(v23 == 30), 0)) {
                            a1->f0x12_8 = a1->f0x12_8 & 0xfe;
                            return;
                        }
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v19 = v17;
    }
    v24 = *(ptr_u *)((void *)v14 + ((uint64_t)v19 << 3) + 160);
    if (v24 != NULL) {
        if (__builtin_expect(!!(v13->f0x8_8 != 0), 0)) {
            v13->f0x9_8 = 1;
        } else {
            v26 = (struct s_144da54f0_0 *)v13->f0x0_64;
            v25 = (struct s_1450bc930_36 *)v24->f0x18_64;
            v13->f0x9_8 = (uint8_t)sub_1450bdf80(v26, v25->f0x0_64, v25->f0x28_64);
            sub_144da54f0(v26, v25, 0, &g_14abbebc8);
        }
    }
    a1->f0x12_8 = a1->f0x12_8 & 0xfe;
    return;
}

void class_1463b6720__vf1(struct class_1463b6720 *self)
{
    uint64_t v1, v3, v5;
    struct s_1450bcc40_1 *v2;
    struct s_1450bcc00_0 *v4, *v6;

    v1 = self->f0x38_64;
    v2 = *(ptr_u *)*(uint64_u *)(self->f0x8_64 + 8);
    if (v1 == (uint64_t)sub_1403b4dc0) {
        ((fn_t)self->f0x20_64)(self->f0x30_64, v2, sub_1403b4dc0); return;
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14206a9b0), 0)) {
        if (v1 != (uint64_t)sub_141fb7420) {
            ((fn_t)v1)((void *)self + 32, v2, sub_141fb7420); return;
        }
        v3 = self->f0x20_64;
        v4 = (struct s_1450bcc00_0 *)self->f0x30_64;
        if (v3 == (uint64_t)sub_1450bd570) {
            sub_1450bd570(v4); return;
        }
        ((fn_t)v3)(v4, v2, sub_1450bd570); return;
    }
    v5 = self->f0x20_64;
    v6 = (struct s_1450bcc00_0 *)self->f0x30_64;
    if (v5 == (uint64_t)sub_1450bcc40) {
        ((void (*)(FD_ANYARGS))sub_1450bcc40)(v6, v2, 64); return;
    }
    if (v5 == (uint64_t)sub_1450bcc00) {
        ((void (*)(FD_ANYARGS))sub_1450bcc00)(v6, v2, 0); return;
    }
    if (v5 == (uint64_t)sub_1450be640) {
        ((void (*)(FD_ANYARGS))sub_1450be640)(v6, v2, 64); return;
    }
    ((fn_t)v5)(v6, v2, sub_1450be640); return;
}

void sub_1450bcc00(struct s_1450bcc00_0 *a1, void *a2)
{
    if (a2 != NULL) {
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a2) {
            sub_1450bcc30((void *)a1 + 3312, (void *)a1 + 928); return;
        }
    }
    return;
}

void sub_1450bcc30(struct s_1450be410_0 *a1, struct s_1450be410_1 *a2)
{
    sub_1450be410(a1, a2); return;
}

void sub_1450bcc40(struct s_1450bcc40_0 *a1, struct s_1450bcc40_1 *a2)
{
    struct s_1450be200_0 *v1;

    if (a2 != NULL) {
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a2) {
            v1 = (struct s_1450be200_0 *)sub_1450bcca0(a2->f0x9c_32);
            if (v1 != NULL) {
                sub_1450bcc90((void *)v1 + 1264);
                sub_1450be200(v1); return;
            }
        }
    }
    return;
}

void sub_1450bcc90(void *a1)
{
    *(uint32_u *)a1 = 0;
    return;
}

void *sub_1450bcca0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450bcca0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 27) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x1b8_64 + v2->f0x1b0_64);
        }
    }
    return NULL;
}

int32_t sub_1450bccf0(struct s_1450bccf0_0 *a1, struct s_1450bccf0_1 *a2)
{
    uint32_t v1, v14, v15;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_1451470c0_0 *v12;
    struct s_144d9e2f0_0 *v13;
    uint32_t local_24;
    uint64_t local_20;

    sub_1450bdbe0(a1);
    sub_1450bcdf0(a1);
    if (a2 == NULL) {
        v1 = 0x57eba8a1;
    } else {
        v2 = sub_144d9fa40(a2->f0x9c_32);
        if (v2 == 0) {
            v1 = 0x57eba8a1;
        } else {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
            v4 = (void *)(v2 + v3);
            v5 = *(uint8_t *)(v4 + 24);
            if (__builtin_expect(!!(v5 == 30), 0)) {
                v6 = *(uint8_t *)(v4 + 25);
                if (v6 != 30) {
                    v7 = v6;
                } else {
                    v8 = *(uint8_t *)(v4 + 26);
                    if (v8 != 30) {
                        v7 = v8;
                    } else {
                        v9 = *(uint8_t *)(v4 + 27);
                        if (v9 != 30) {
                            v7 = v9;
                        } else {
                            v10 = *(uint8_t *)(v4 + 28);
                            if (v10 != 30) {
                                v7 = v10;
                            } else {
                                v11 = *(uint8_t *)(v4 + 29);
                                if (v11 == 30) {
                                    v1 = 0x57eba8a1;
                                    goto L_b5;
                                }
                                v7 = v11;
                            }
                        }
                    }
                }
            } else {
                v7 = v5;
            }
            v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
            if (v12 == NULL) {
                v1 = 0x57eba8a1;
            } else {
                local_20 = 0;
                sub_1451470c0(v12, 0xe2623a6, &local_20);
                v13 = (struct s_144d9e2f0_0 *)local_20;
                if (v13 != NULL) {
                    sub_1403b4d70(v13, &local_24);
                    v1 = local_24;
                } else {
                    v1 = 0x57eba8a1;
                }
            }
        }
    }
L_b5:
    v14 = a1->f0x7f4_32;
    v15 = a1->f0x7fc_32;
    a1->f0x7f8_32 = v14;
    a1->f0x7f0_32 = v1;
    a1->f0x7f4_32 = v15;
    return v14;
}

void sub_1450bcdf0(struct s_1450bcdf0_0 *a1)
{
    struct s_1450bcdf0_32 *v1;

    v1 = (struct s_1450bcdf0_32 *)sub_144f124c0(a1->f0x30_64, 0);
    sub_1450bd9c0(a1, (void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128); return;
}

uint64_t sub_1450bce30(struct s_1450bce30_0 *a1, struct s_1450bce30_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1450bcf50_0 *v11;
    int32_t v12;
    uint64_t local_38;
    uint8_t local_30[32];

    a1->f0x7fc_64 = 0x57eba8a1;
    if (a2 == NULL) {
        return sub_1450bd0a0(a1);
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return sub_1450bd0a0(a1);
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) goto L_b5;
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 != NULL) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[8] = (void *)sub_14398ddc0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1450bcf50(v11, 0xf4cd3218, local_30);
    }
L_b5:
    v12 = *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25) << 3) + 160) + 448);
    sub_1450bcfd0(a1->f0x30_64, (uint8_t)a1->f0x214_32, v12);
    return sub_1450bd0a0(a1);
}

void sub_1450bcf50(struct s_1450bcf50_0 *a1, uint32_t a2, struct s_1450bcf50_2 *a3)
{
    struct s_1450bcf50_32 *v1;
    uint64_t v2, v3, v4, v6;
    void *v5;
    uint8_t local_38[34];

    sub_144da60a0(local_38, (void *)a1 + (uint64_t)a1->f0x18_32 * 48 + 32, 26, a2);
    if (__builtin_expect(!!(*(uint8_t *)&local_38[33] != 0), 1)) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)&local_38[8];
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        v4 = v1->f0x28_64;
        v5 = (void *)v1 + 16;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v6 = ((fn_t)v3)(v4, v5);
        } else {
            v6 = ((fn_t)v3)(v2, v4, v5);
        }
        if ((uint8_t)v6 == 0) break;
        sub_144db7670(local_38);
        if (*(uint8_t *)&local_38[33] == 1) break;
    }
    return;
}

void sub_1450bcfd0(void *a1, uint8_t a2, float a3)
{
    struct s_1450bcfd0_32 *v1;
    float v2;
    uint128_t v3;
    uint32_t local_2c;

    v1 = (struct s_1450bcfd0_32 *)sub_144f124c0(a1, 0);
    if (__builtin_expect(!!((uint8_t)sub_145146ab0((void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128, 0xfe4af7a0, &local_2c) == 0), 1)) {
        return;
    }
    v2 = as_f32(local_2c);
    if ((a2 & 4) != 0) {
        if (!(v2 > 0.0f)) {
            return;
        }
        v3 = (uint128_t)as_u32(f32_fma(a3, -8.0f, v2));
    } else {
        if (!(1.0f > v2)) {
            return;
        }
        v3 = (uint128_t)as_u32(f32_fma(a3, 8.0f, v2));
    }
    sub_144e4df00((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x4ec37db1, ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)); return;
}

uint64_t sub_1450bd0a0(struct s_1450bd0a0_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3;
    struct s_1450bd0a0_33 *v5;
    uint128_t v6;
    uint32_t v7, v8;
    float v9, v10;
    bool v11;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = v2 + 32;
    v4 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)v3 + 612));
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return v4;
    }
    v5 = (struct s_1450bd0a0_33 *)sub_144f124c0(a1->f0x30_64, 0);
    if ((a1->f0x21b_8 & 0x10) != 0) {
        a1->f0x960_32 = 0;
        v6 = 0;
    } else {
        local_40 = 0x3f800000;
        sub_1450bd1d0(v1, &local_40);
        v7 = a1->f0x964_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_1401ff2e0(&local_3c, *(uint32_u *)(*(uint64_u *)v3 + 612));
            v8 = local_3c;
        }
        v9 = as_f32(local_40);
        v10 = a1->f0x968_f32;
        v11 = f32_unordered(v9, v10);
        if (__builtin_expect(!!(f32_lessgreater(v9, v10) || v11 || v8 != a1->f0x96c_32), 0)) {
            sub_140201a10(v2, v9, v8, (void *)a1 + 2400);
            a1->f0x968_f32 = v9;
            a1->f0x96c_32 = v8;
            a1->f0x964_32 = 0;
        }
        v6 = a1->f0x960_32;
    }
    return sub_144e4df00((void *)v5 + (uint64_t)v5->f0x10_32 * 48 + 24, *(uint32_u *)&g_14ab56ef0, v6);
}

void sub_1450bd1d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1450bd1d0_32 *v11;
    struct s_1450bd1d0_33 *v12;
    struct s_1450bd1d0_34 *v13;

    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (__builtin_expect(!!(v4 == 30), 0)) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1450bd1d0_33 *)v11->f0x18_64;
    v13 = (struct s_1450bd1d0_34 *)v12->f0x8_64;
    sub_140005d30(v12->f0x0_64, v13->f0x0_64, v13->f0x30_32, 0x2deefadd, 0x37fa9cfd, a2);
    return;
}

uint64_t sub_1450bd270(struct s_1450bd270_0 *a1, struct s_1450bd270_1 *a2, uint128_t a3)
{
    int32_t v1, v3, v4, v5;
    void *v2, *v11, *v12;
    uint64_t v6, v7, v8, v9, v10, v14;
    struct s_1450bd270_32 *v13;
    bool v15;

    sub_1450bd3e0(a2->f0x9c_32, a2, a3);
    v1 = a1->f0x1f0_32;
    v2 = (void *)a1->f0x1f8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208;
    v8 = v7 + (v4 & 0xf) * 12;
    if (__builtin_expect(!!(v8 == v6), 1)) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = v2 + v10;
        v12 = v11 + 4;
        if (__builtin_expect(!!(*(uint8_t *)v12 == 0), 1)) {
            v13 = *(ptr_u *)&g_149fd6828;
            sub_143c3dea0(v13->f0x0_32, v13->f0x8_64, *(uint32_u *)(v11 + 8), a2);
            v14 = sub_141a4a940(a1->f0x1f0_32, a1->f0x1f8_64, *(uint32_u *)v11);
            if ((uint32_t)v14 != -1) {
                sub_14398dc20((void *)a1 + 496, (uint32_t)v14);
            }
        }
        *(uint8_t *)v12 = 0;
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v7 = v4 + 1;
            for (;;) {
                v15 = (uint32_t)v7 == v3;
                if ((uint32_t)v7 >= v3) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 208 + ((uint32_t)v7 & 0xf)))) goto L_b12;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        } else {
            v7 = v3;
        }
    L_b12:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 208 + ((uint32_t)v7 & 0xf) * 12 + 16;
        if (v10 == v9) break;
        v4 = v7;
    }
    return v7;
}

void sub_1450bd3e0(uint32_t a1, uint8_t a2, uint128_t a3)
{
    struct s_1450bd400_0 *v1;

    v1 = (struct s_1450bd400_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1450bd400(v1, a2, a3); return;
}

void sub_1450bd400(struct s_1450bd400_0 *a1, uint8_t a2, uint128_t a3)
{
    sub_1450bd4a0((void *)a1 + 4944, a2, a3);
    sub_1450bd430((void *)a1 + 376, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_1450bd430(struct s_1450bd430_0 *a1, struct s_1450bd430_1 *a2)
{
    struct s_1450bd430_32 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_1450bd430_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0xc_32 = a1->f0x4_32;
        v2 = sub_1450bd490(v1->f0x18_32, v1->f0x45b4_32);
        sub_1450bd650(local_28, a2, (uint32_t)v2, 0);
        a1->f0x0_32 = *(uint32_u *)&local_28[12];
    }
    return;
}

int32_t sub_1450bd490(uint32_t a1, uint32_t a2)
{
    return a2 != 5 ? a2 : a1;
}

void sub_1450bd4a0(struct s_1450bd4a0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_1450bd4a0_32 *v2;
    struct s_1450bd4a0_33 *v3;
    struct s_1450bd4a0_34 *v4;

    sub_1450bd540(a1);
    v1 = a1->f0x8c_64;
    if (__builtin_expect(!!((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, (uint128_t)*(uint64_u *)&g_1480114d0)) & v_eq32x4(a3, a3) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        v2 = (struct s_1450bd4a0_32 *)a1->f0x98_64;
        v3 = (struct s_1450bd4a0_33 *)sub_1451b9bb0(v2->f0x14_32, v2->f0x18_64, (uint32_t)v1, (uint32_t)(v1 >> 32));
        if (v3 != NULL) {
            sub_140200e60(a1, v3);
            sub_1402002c0(a1, v3);
            v4 = (struct s_1450bd4a0_34 *)v3->f0x8_64;
            sub_1401ffbc0(a1, v3->f0x0_64, v4->f0x0_64, v4->f0x30_32); return;
        }
    }
    return;
}

void sub_1450bd540(struct s_1450bd540_0 *a1)
{
    a1->f0xac_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_8 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x7d_64 = 0;
    return;
}

int32_t sub_1450bd570(struct s_1450bd570_0 *a1)
{
    uint32_t v1, v3, v9;
    struct s_1450bd570_32 *v2, *v4;
    struct s_1450bd570_33 *v5;
    uint64_t v6;
    void *v7;
    struct s_1450bd570_35 *v8;
    struct s_1450bd570_34 *v10;

    v1 = a1->f0x154_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (struct s_1450bd570_32 *)a1->f0x158_64;
    v3 = v1;
    v4 = v2;
    for (;;) {
        if (__builtin_expect(!!(v2->f0x0_64 != 0), 0)) {
            if (*(uint32_u *)&g_14abbef44 <= v2->f0x8_32) {
                v2 = (void *)v2 + 16;
                goto L_b6;
            }
        }
        v5 = (void *)v2 + 16;
        v6 = ((uint64_t)v3 << 4) + (uint64_t)v4;
        if (__builtin_expect(!!((uint64_t)v5 != v6), 0)) {
            do {
                v7 = (void *)v5 - 16;
                v8 = *(ptr_u *)v7;
                *(uint64_u *)v7 = v5->f0x0_64;
                v5->f0x0_64 = 0;
                if (v8 != NULL) {
                    sub_144dd1d70(v8->f0x30_64);
                }
                *(uint32_u *)((void *)v5 - 8) = v5->f0x8_32;
                v5 = (void *)v5 + 16;
            } while ((uint64_t)v5 != v6);
            v3 = a1->f0x154_32;
            v4 = (struct s_1450bd570_32 *)a1->f0x158_64;
        }
        v9 = v3 - 1;
        a1->f0x154_32 = v9;
        v10 = *(ptr_u *)((void *)v4 + ((uint64_t)v9 << 4));
        if (v10 == NULL) {
            v3 = v9;
        } else {
            sub_144dd1d70(v10->f0x30_64);
            v3 = a1->f0x154_32;
            v4 = (struct s_1450bd570_32 *)a1->f0x158_64;
        }
    L_b6:
        if ((uint64_t)v2 == ((uint64_t)v3 << 4) + (uint64_t)v4) break;
    }
    return v3;
}

void sub_1450bd650(struct s_1450bd650_0 *a1, struct s_1450bd650_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1450bd650_32 *v2;
    struct s_1450bd650_33 *v3;
    struct s_1450bd650_34 *v4;
    int32_t v5;
    int8_t v6;
    void *v7;
    uint64_t v8, v9;
    struct s_1401ff310_0 *v10;
    uint128_t v11, v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1450bd650_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        sub_1450bd890(a1, a2, a3); return;
    }
    v3 = (struct s_1450bd650_33 *)v2->f0x2680_64;
    v4 = (struct s_1450bd650_34 *)v2->f0x2c60_64;
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        v5 = v4->f0x1c_32;
        if ((uint8_t)sub_1450bd860(v3->f0x70_64, v3->f0xf7_8, a3) == 0) goto L_b4;
        v6 = v3->f0x104_8;
        if (v6 == 0) goto L_b4;
        v7 = (void *)v3->f0x140_64;
        v8 = v6;
        do {
            if (__builtin_expect(!!(*(int32_u *)v7 <= v5 && *(int32_u *)(v7 + 4) >= v5), 0)) {
                *(uint128_u *)a1 = *(uint128_u *)(v7 + 8);
                return;
            }
            v7 = v7 + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v3 == NULL) {
        sub_1450bd890(a1, a2, a3); return;
    }
L_b4:
    if ((uint8_t)sub_1450bd860(v3->f0x70_64, v3->f0xf7_8, a3) == 0) {
        sub_1450bd890(a1, a2, a3); return;
    }
    if (a4 == 0 || v2->f0x14_32 == a3) {
        v9 = sub_144e6ea40(v1);
        if (v9 == 0) {
            sub_1450bd890(a1, a2, a3); return;
        }
        v10 = (struct s_1401ff310_0 *)sub_144e6e9f0(v9);
        sub_1450bd890(a1, a2, a3);
        if ((uint8_t)sub_1401ff310(v10, 0x15a5b1182) != 0) {
            a1->f0xc_32 = (uint32_t)sub_1401ff510(v10, 0x15a5b1182);
        }
        if ((uint8_t)sub_1401ff310(v10, 0x19ce39664) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14027f120(v10, 0x16d21ec6e, &local_44) != 0), 0)) {
                v11 = local_44;
            } else {
                v11 = sub_1401ff510(v10, 0x19ce39664);
            }
            a1->f0x4_32 = v11;
            a1->f0x8_32 = v11;
        }
        if ((uint8_t)sub_1401ff310(v10, 0x12f9fa72a) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14027f120(v10, 0x1fdaf243d, &local_48) != 0), 1)) {
            v12 = local_48;
        } else {
            v12 = sub_1401ff510(v10, 0x12f9fa72a);
        }
        a1->f0x0_32 = v12;
        return;
    }
    sub_1450bd890(a1, a2, a3); return;
}

int8_t sub_1450bd860(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return a3 == 0;
    }
    v1 = (uint64_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2)) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return v3;
}

void sub_1450bd890(struct s_1450bd890_0 *a1, struct s_1450bd890_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    float v6, v7, v8, v9;
    struct s_1450bd890_32 *v10;

    v1 = sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a3 == 1) {
            v2 = (void *)(v1 + 1700);
            v3 = 1704;
            v4 = 1708;
            v5 = 1712;
        } else {
            v2 = (void *)(v1 + 1684);
            v3 = 1688;
            v4 = 1692;
            v5 = 1696;
        }
        v6 = a2->f0x5c_f32 + 1.0f;
        v7 = v6 * *(float_u *)(v1 + v3);
        v8 = v6 * *(float_u *)(v1 + v4);
        v9 = v6 * *(float_u *)(v1 + v5);
        a1->f0x0_f32 = v6 * *(float_u *)v2;
        a1->f0x4_f32 = v7;
        a1->f0x8_f32 = v8;
    } else {
        v10 = (struct s_1450bd890_32 *)sub_1450bd9a0(a3);
        a1->f0x0_64 = v10->f0x0_64;
        a1->f0x8_32 = v10->f0x8_32;
        v9 = as_f32(v10->f0xc_32);
    }
    a1->f0xc_32 = as_u32(v9);
    return;
}

void *sub_1450bd950(uint32_t a1)
{
    uint16_t v1;
    struct s_1450bd950_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 19) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x138_64 + v2->f0x130_64);
        }
    }
    return NULL;
}

void *sub_1450bd9a0(uint32_t a1)
{
    return (void *)((uint64_t)((uint32_t)(a1 == 1) << 4) + 0x1490999b8);
}

void sub_1450bd9c0(struct s_145584bc0_0 *a1, void *a2)
{
    struct s_1450bd9c0_32 *v1;
    struct s_1450bd9c0_33 *v2;
    uint128_t v3, v10, v12, v13, v16, v17;
    float v4, v5, v6, v9, v11, v14, v15, v18, v19;
    bool v7, v8, v20;
    uint8_t local_70[34];

    sub_144da60a0(local_70, a2, 26, 0xf4cd3218);
    if (__builtin_expect(!!(*(uint8_t *)&local_70[33] != 0), 1)) {
        return;
    }
    do {
        v1 = *(ptr_u *)&local_70[8];
        v2 = (struct s_1450bd9c0_33 *)v1->f0x28_64;
        if (__builtin_expect(!!(v1->f0xf_8 != 26), 1)) {
            v3 = 0;
            goto continue_b9;
        }
        v4 = v2->f0x4c_f32;
        v5 = v2->f0x48_f32;
        v6 = v1->f0x18_f32;
        v7 = !(v4 >= v5);
        if (0.0f > v1->f0x1c_f32 || v7) {
            v8 = !(v5 > v6);
            if (v5 > v6 || v7 || v5 > v4) {
                if (__builtin_expect(!!(v5 > v4), 0)) {
                    v9 = v4 + 1.0f;
                    if (!(v4 > v6)) {
                        v10 = (uint128_t)as_u32(v6);
                    } else {
                        v10 = (uint128_t)as_u32(v6 + 1.0f);
                    }
                } else {
                    v10 = (uint128_t)as_u32(v6);
                    v9 = v4;
                }
                if (as_f32((uint32_t)v10) >= v5 && v9 >= as_f32((uint32_t)v10)) {
                    v11 = v9 - v5;
                    if (v11 != 0.0f) {
                        v12 = insert128(v10, as_u32(as_f32((uint32_t)v10) - v5), 0, 32);
                        v3 = insert128(v12, as_u32(as_f32((uint32_t)v12) / v11), 0, 32);
                        goto continue_b9;
                    }
                }
                if (!v7) {
                    v5 = v5 + 1.0f;
                }
                if (v7) {
                    v13 = (uint128_t)as_u32(v6);
                } else {
                    v13 = (uint128_t)as_u32(v6 + 1.0f);
                }
                if (v8) {
                    v13 = (uint128_t)as_u32(v6);
                }
                v14 = (v5 + v4) * 0.5f;
                v3 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32) & 0x3f800000;
            } else {
                if (v6 >= v5 && v4 >= v6) {
                    v15 = v4 - v5;
                    if (v15 != 0.0f) {
                        v16 = (uint128_t)as_u32(v6 - v5);
                        v3 = insert128(v16, as_u32(as_f32((uint32_t)v16) / v15), 0, 32);
                        goto continue_b9;
                    }
                }
                v17 = (uint128_t)as_u32(v6);
                v18 = 0.5f * (v5 + 1.0f + v4);
                v3 = insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v18), 0, 32) & 0x3f800000;
            }
        } else {
            v19 = v4 - v5;
            v20 = v5 > v6;
            if (!v20) {
                if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v6)) & v_fcmp_une32x4((uint128_t)as_u32(v19), 0)) & 1) != 0) {
                    v3 = (uint128_t)as_u32((v6 - v5) / v19);
                    goto continue_b9;
                }
            }
            if (v20) {
                v3 = 0;
            } else {
                v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v6), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 == 0.0f), 0x3f800000, (uint128_t)as_u32((v6 - v5) / v19)));
            }
        }
    continue_b9:
        sub_1450bf040(a1, v2, v3, v1->f0x20_32);
        sub_144db7670(local_70);
    } while (*(uint8_t *)&local_70[33] != 1);
    return;
}

void sub_1450bdbe0(struct s_145584bc0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v21, *v22, *v23;
    int32_t v2, v19;
    uint32_t v3, v7, v8, v9, v16, v18, v20, v24, v25, v26, v33, v35;
    uint64_t v10, v17, v27, v34;
    struct s_1450bdbe0_32 *v11;
    float v12, v13, v14, v29, v30, v31;
    bool v15, v32;
    struct s_1450bdbe0_33 *v28;

    v1 = (void *)a1 + 864;
    v2 = (uint32_t)sub_1450bdf60(0);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = v1 + ((int64_t)(int32_t)sub_1450bdf40(0, v3) << 4);
            v5 = v4 + 8;
            v6 = *(ptr_u *)v5;
            v7 = *(uint32_u *)v4 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3);
            if (v10 == (uint64_t)v7 * 9) goto continue_b8;
            v11 = v6 + (v10 + 16);
            for (;;) {
                v12 = v11->f0x4_f32;
                if (!(0.0f > v12)) {
                    if (__builtin_expect(!!(v12 > 0.0f), 0)) {
                        v13 = f32_min_x86(f32_max_x86(f32_fma(*(float_u *)&g_14abbef4c, -1000.0f, v12), 0.0f), 3.4028235e38f);
                        v11->f0x4_f32 = v13;
                        v14 = v13;
                    } else {
                        v14 = v12;
                    }
                    v15 = f32_unordered(v14, 0.0f);
                    if (!f32_lessgreater(v14, 0.0f) && !v15) {
                        sub_1401ff740(a1, 0, v3, v11->f0x0_32);
                    }
                }
                if (v8 == v7) {
                    v16 = v7;
                } else {
                    v16 = v8 + 1;
                    for (;;) {
                        if (v16 >= v7) {
                            if (__builtin_expect(!!(v16 == v7), 1)) {
                                v16 = v7;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) break;
                        v16 = v16 + 1;
                    }
                }
                v17 = (uint64_t)(v16 >> 4) * 144 + (uint64_t)v6 + ((uint64_t)(v16 & 0xf) << 3);
                v11 = (struct s_1450bdbe0_32 *)(v17 + 16);
                if (v17 == (uint64_t)(*(uint32_u *)v4 & 0xfffffff) * 144 + *(uint64_u *)v5) break;
                v8 = v16;
            }
        continue_b8:
            v18 = v3 + 1;
            v3 = v18;
        } while (v3 != (uint32_t)v2);
    }
    v19 = (uint32_t)sub_1450bdf60(1);
    if (v19 < 1) {
        return;
    }
    v20 = 0;
    do {
        v21 = v1 + ((int64_t)(int32_t)sub_1450bdf40(1, v20) << 4);
        v22 = v21 + 8;
        v23 = *(ptr_u *)v22;
        v24 = *(uint32_u *)v21 << 4;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) break;
                v26 = v25 + 1;
                if (v24 == v26) {
                    v25 = v24;
                    break;
                }
                v25 = v26;
            }
        }
        v27 = (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3);
        if (v27 == (uint64_t)v24 * 9) goto continue_b33;
        v28 = v23 + (v27 + 16);
        for (;;) {
            v29 = v28->f0x4_f32;
            if (!(0.0f > v29)) {
                if (__builtin_expect(!!(v29 > 0.0f), 0)) {
                    v30 = f32_min_x86(f32_max_x86(f32_fma(*(float_u *)&g_14abbef4c, -1000.0f, v29), 0.0f), 3.4028235e38f);
                    v28->f0x4_f32 = v30;
                    v31 = v30;
                } else {
                    v31 = v29;
                }
                v32 = f32_unordered(v31, 0.0f);
                if (!f32_lessgreater(v31, 0.0f) && !v32) {
                    sub_1401ff740(a1, 1, v20, v28->f0x0_32);
                }
            }
            if (v25 == v24) {
                v33 = v24;
            } else {
                v33 = v25 + 1;
                for (;;) {
                    if (v33 >= v24) {
                        if (__builtin_expect(!!(v33 == v24), 1)) {
                            v33 = v24;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                    v33 = v33 + 1;
                }
            }
            v34 = (uint64_t)(v33 >> 4) * 144 + (uint64_t)v23 + ((uint64_t)(v33 & 0xf) << 3);
            v28 = (struct s_1450bdbe0_33 *)(v34 + 16);
            if (v34 == (uint64_t)(*(uint32_u *)v21 & 0xfffffff) * 144 + *(uint64_u *)v22) break;
            v25 = v33;
        }
    continue_b33:
        v35 = v20 + 1;
        v20 = v35;
    } while (v20 != (uint32_t)v19);
    return;
}

int32_t sub_1450bdf40(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 1) {
        return a2 + 5;
    }
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = a2;
    }
    return v1;
}

int32_t sub_1450bdf60(uint32_t a1)
{
    return a1 != 0 ? (uint32_t)-(int32_t)(a1 != 1) | 0xb : 5;
}

int8_t sub_1450bdf80(struct s_1450bdf80_0 *a1, void *a2, uint64_t a3)
{
    uint128_t xmm4;
    struct s_1450bdf80_32 *v1;
    uint8_t v2, v9;
    uint32_t v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7, v10, v18, v20, v23, v29;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v24, v25, v26, v27, v28;
    float v30, v31;

    if (a1->f0x28_64 != a3) {
        return 0;
    }
    v1 = (struct s_1450bdf80_32 *)a1->f0x8_64;
    v2 = 1;
    v3 = v1->f0x30_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)v1->f0x0_64;
    v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = *(uint8_t *)(v8 + 8);
        if (v9 > 4) goto continue_1450be040;
        switch ((uint64_t)v9) {
        case 0:
            v10 = (uint32_t)*(uint16_u *)(v8 + 10) << 2;
            v11 = *(uint128_t *)(v4 + v10);
            v12 = *(uint128_t *)(a2 + v10);
            v13 = v_fmul32x4(v12, v11);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
            v16 = v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v17 = v_eq32x4(xmm4, xmm4);
            break;
        case 1:
            v18 = (uint32_t)*(uint16_u *)(v8 + 10) << 2;
            v11 = *(uint128_t *)(v4 + v18);
            v12 = *(uint128_t *)(a2 + v18);
            v19 = v_fcmp_ole32x4(v12, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v16 = v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v12) & v19;
            v17 = v_eq32x4(v19, v19);
            break;
        case 2:
            v20 = (uint32_t)*(uint16_u *)(v8 + 10) << 2;
            v21 = *(uint128_t *)(v4 + v20);
            v22 = *(uint128_t *)(a2 + v20);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 || (~(uint8_t)movemask32x4(v_eq32x4(v21, v22)) & 7) == 0) goto continue_1450be040;
            return 0;
        case 3:
            v23 = (uint32_t)*(uint16_u *)(v8 + 10) << 2;
            v24 = *(uint64_u *)(a2 + v23);
            v25 = v_shuffle64x2(v24, v24, 0, 0);
            v26 = *(uint64_u *)(v4 + v23);
            v27 = v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0x358637bd358637bd));
            v28 = v_shuffle64x2(v26, v26, 0, 0);
            if ((v_shuffle32x4(v_fcmp_ugt32x4(v27, v28), v_fcmp_ugt32x4(v28, v27), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_sext32to64x2((uint64_t)v_eq32x4(v26, v25) ^ (uint64_t)v_eq32x4(v25, v25)) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_1450be040;
            return 0;
        case 4:
            v29 = (uint32_t)*(uint16_u *)(v8 + 10) << 2;
            v30 = *(float_u *)(v4 + v29);
            v31 = *(float_u *)(a2 + v29);
            if (!(as_f32(as_u32(v30 - v31) & 0x7fffffff) > 1e-6f) || as_u32(v30) == as_u32(v31)) goto continue_1450be040;
            return 0;
        default:
            __unreachable();
        }
        if ((~v16 & v17) == 0) goto continue_1450be040;
        if ((uint8_t)(movemask32x4(v_eq32x4(v11, v12)) ^ 0xf) != 0) break;
    continue_1450be040:
        v7 = v7 + 12;
        if (__builtin_expect(!!(v6 == v7), 1)) {
            return v2;
        }
    }
    return 0;
}

void sub_1450be200(struct s_1450be200_0 *a1)
{
    struct s_140322000_0 *v1;
    struct s_1451dc190_0 *v2;
    struct s_1450be200_34 *v3;
    uint32_t v4;
    int32_t v5;
    uint128_t v6, v9, v10, v13, v14, v17;
    void *v7, *v11;
    float v8, v12, v16;
    struct s_1450be200_35 *v15;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    if (__builtin_expect(!!((a1->f0x588_8 & 1) == 0), 1)) {
        return;
    }
    v1 = (struct s_140322000_0 *)sub_1451dc190(a1->f0x100_64);
    if (v1 == NULL) {
        return;
    }
    local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    if ((uint8_t)sub_140322000(v1, &local_4c, &local_50) == 0) {
        return;
    }
    v2 = (struct s_1451dc190_0 *)a1->f0x100_64;
    if (__builtin_expect(!!(*(int8_t *)(sub_1451dc190(v2) + 684) > -1 && (a1->f0x588_8 & 1) != 0), 0)) {
        sub_1451dc1e0(a1, __noarg, __noarg);
        v2 = (struct s_1451dc190_0 *)a1->f0x100_64;
    }
    v3 = *(ptr_u *)(sub_1451dc190(v2) + 456);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0xa64_32;
    }
    v5 = v4 - local_4c + local_50;
    local_58 = 0;
    ((void (*)(FD_ANYARGS))sub_1402005d0)(sub_1451dc190(v2), &local_58,   &v6);
    v7 = (void *)local_58;
    if (v7 == NULL) {
        return;
    }
    v8 = (float)v5 * 0.001f;
    v9 = insert128(v6, as_u32(v8), 0, 32);
    v10 = VCALL(v7, 4)(v7);
    v11 = (void *)local_58;
    v12 = v8 / as_f32((uint32_t)v10);
    v13 = insert128(v6, as_u32(v12), 0, 32);
    v14 = VCALL(v11, 4)(v11);
    if (!(v12 >= 0.0f)) {
        sub_1451dc1e0(a1, __noarg, __noarg);
        return;
    }
    if (!(f32_max_x86(-0.33f / as_f32((uint32_t)v14) + 1.0f, 0.0f) > v12)) {
        sub_1451dc1e0(a1, __noarg, __noarg);
        return;
    }
    v15 = (struct s_1450be200_35 *)sub_1451dc340(a1->f0x8_64);
    if (v15 == NULL) {
        sub_140200cf0(a1, 1);
        return;
    }
    if (v15->f0xc00_64 != 0) {
        v16 = v15->f0xc34_f32;
        if (__builtin_expect(!!(v15->f0xc68_f32 >= v16), 1)) {
            if (!(v8 >= v16)) {
                sub_140200cf0(a1, 1);
                return;
            }
            sub_140201d80(v15);
            sub_140200c40(v15, v9);
            sub_140200cf0(a1, 1);
            return;
        }
    }
    v17 = ~insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v8), 0, 32) & insert128(0x3e800000, as_u32(0.25f - v8), 0, 32);
    sub_140434cb0(a1, local_58, v13);
    sub_140202200(v15, local_58, v17, v13, 0);
    sub_140200cf0(a1, 1);
    return;
}

void sub_1450be410(struct s_1450be410_0 *a1, struct s_1450be410_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v12, *v14, *v18;
    uint64_t v3;
    uint64_t v4, v11, v20;
    uint8_t v7;
    uint32_t v8, v10, v16, v17, v19, v22, v23;
    struct s_1400be6b0_0 *v9;
    struct s_1450be410_33 *v13;
    struct s_1450be410_34 *v15;
    struct s_1450be410_35 *v21;
    struct s_1450be410_32 *v24;
    struct s_1450be410_36 *v25;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0xc_32 - 1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = v3 * 40;
        v5 = (void *)(a1->f0x10_64 + v4);
        v6 = v5 + 38;
        v7 = *(uint8_t *)v6;
        if (v7 != 1) {
            if (v7 != 3) {
                if (v7 != 0) goto continue_b5;
                v8 = *(uint32_u *)(v5 + 28);
                if (v8 == 0) goto continue_b5;
                v9 = (struct s_1400be6b0_0 *)a2->f0x50_64;
                if ((uint8_t)sub_1401ffbb0(v9, v8) == 0) goto continue_b5;
                *(uint8_t *)v6 = 1;
                goto continue_b5;
            }
            v10 = *(uint32_u *)(v5 + 28);
            if (__builtin_expect(!!(v10 == 0), 0)) {
                sub_143182f80(v2, v5);
                goto continue_b5;
            }
            if ((uint8_t)sub_1401ffbb0(a2->f0x50_64, v10) == 0) goto continue_b5;
            v11 = a1->f0xc_32;
            v12 = (void *)a1->f0x10_64;
            v13 = v12 + v4 + 40;
            v14 = v12 + v11 * 40;
            if (v13 != v14) {
                do {
                    v15 = *(ptr_u *)((void *)v13 - 24);
                    *(uint64_u *)((void *)v13 - 40) = v13->f0x0_64;
                    if (v15 == NULL) goto continue_b12;
                    v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                    if (v16 != 1) goto continue_b12;
                    VCALL(v15, 1)(v15, a2);
                    v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                    if (v17 == 1) {
                        VCALL(v15, 2)(v15, a2);
                    }
                continue_b12:
                    v18 = (void *)v13 + 8;
                    *(uint128_u *)((void *)v13 - 32) = *(uint128_u *)v18;
                    *(uint128_u *)v18 = 0;
                    *(uint64_u *)((void *)v13 - 16) = v13->f0x18_64;
                    *(uint64_u *)((void *)v13 - 9) = v13->f0x1f_64;
                    v13 = (void *)v13 + 40;
                } while (v13 != v14);
                v11 = a1->f0xc_32;
                v12 = (void *)a1->f0x10_64;
            }
            v19 = (uint32_t)v11 - 1;
            a1->f0xc_32 = v19;
            v20 = (uint64_t)v19 * 5;
            v21 = *(ptr_u *)(v12 + (uint64_t)v19 * 40 + 16);
            if (v21 == NULL) goto continue_b5;
            v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
            if (v22 != 1) goto continue_b5;
            VCALL(v21, 1)(v21, a2, v20);
            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v23 != 1) goto continue_b5;
            VCALL(v21, 2)(v21, a2);
        } else {
            v24 = *(ptr_u *)(v5 + 8);
            if (v24 == NULL) goto continue_b5;
            v25 = (struct s_1450be410_36 *)v24->f0x50_64;
            if ((v25 == NULL || (v25->f0x22c_8 & 8) == 0) && *(uint64_u *)(v25->f0x8_64 + 1808) != 0) goto continue_b5;
            sub_143182f80(v2, v5);
        }
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1450be640(struct s_1450be640_0 *a1, struct s_1450be640_1 *a2)
{
    float v1;
    struct s_1450be640_32 *v2;
    struct s_1450be640_33 *v3;
    void *v4, *v6, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23;
    uint64_t v5, v8, v10, v12, v14, v16, v18, v20, v22, v24;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x8_64 & 0xfffffffffffffff0) != (uint64_t)a2) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145227d70((void *)a1 + 88) == 0), 1)) {
        v1 = *(float_u *)&g_14abbef4c;
    } else {
        v2 = (struct s_1450be640_32 *)a1->f0x60_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = 0.0f;
        } else {
            v1 = as_f32(v2->f0x1c0_32);
        }
    }
    v3 = (struct s_1450be640_33 *)sub_1450bcca0(a2->f0x9c_32);
    v4 = (void *)a1 + 1024;
    v3->f0xa4_f32 = f32_max_x86(v3->f0xa4_f32 - v1, 0.0f);
    if ((a1->f0x4d8_8 & 0x10) == 0) {
        sub_1401ffe80(v4, v1 + a1->f0x454_f32);
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    v6 = (void *)v3 + 1264;
    if ((uint8_t)sub_1450bea70(1, v5) == 0) {
        sub_1450bf2a0(v6, a1);
        v5 = __clobbered_rdx;
    }
    sub_1401fff10(v4, v5);
    v7 = (void *)a1 + 1248;
    if ((a1->f0x5b8_8 & 0x10) == 0) {
        sub_1401ffe80(v7, v1 + a1->f0x534_f32);
    }
    v8 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v8) == 1) {
        sub_1450bf2a0(v6, a1);
        v8 = __clobbered_rdx;
    }
    sub_1401fff10(v7, v8);
    v9 = (void *)a1 + 1472;
    if ((a1->f0x698_8 & 0x10) == 0) {
        sub_1401ffe80(v9, v1 + a1->f0x614_f32);
    }
    v10 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v10) == 2) {
        sub_1450bf2a0(v6, a1);
        v10 = __clobbered_rdx;
    }
    sub_1401fff10(v9, v10);
    v11 = (void *)a1 + 1696;
    if ((a1->f0x778_8 & 0x10) == 0) {
        sub_1401ffe80(v11, v1 + a1->f0x6f4_f32);
    }
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v12) == 3) {
        sub_1450bf2a0(v6, a1);
        v12 = __clobbered_rdx;
    }
    sub_1401fff10(v11, v12);
    v13 = (void *)a1 + 1920;
    if ((a1->f0x858_8 & 0x10) == 0) {
        sub_1401ffe80(v13, v1 + a1->f0x7d4_f32);
    }
    v14 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v14) == 4) {
        sub_1450bf2a0(v6, a1);
        v14 = __clobbered_rdx;
    }
    sub_1401fff10(v13, v14);
    v15 = (void *)a1 + 2144;
    if ((a1->f0x938_8 & 0x10) == 0) {
        sub_1401ffe80(v15, v1 + a1->f0x8b4_f32);
    }
    v16 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v16) == 5) {
        sub_1450bf2a0(v6, a1);
        v16 = __clobbered_rdx;
    }
    sub_1401fff10(v15, v16);
    v17 = (void *)a1 + 2368;
    if ((a1->f0xa18_8 & 0x10) == 0) {
        sub_1401ffe80(v17, v1 + a1->f0x994_f32);
    }
    v18 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v18) == 6) {
        sub_1450bf2a0(v6, a1);
        v18 = __clobbered_rdx;
    }
    sub_1401fff10(v17, v18);
    v19 = (void *)a1 + 2592;
    if ((a1->f0xaf8_8 & 0x10) == 0) {
        sub_1401ffe80(v19, v1 + a1->f0xa74_f32);
    }
    v20 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v20) == 7) {
        sub_1450bf2a0(v6, a1);
        v20 = __clobbered_rdx;
    }
    sub_1401fff10(v19, v20);
    v21 = (void *)a1 + 2816;
    if ((a1->f0xbd8_8 & 0x10) == 0) {
        sub_1401ffe80(v21, v1 + a1->f0xb54_f32);
    }
    v22 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v22) == 8) {
        sub_1450bf2a0(v6, a1);
        v22 = __clobbered_rdx;
    }
    sub_1401fff10(v21, v22);
    v23 = (void *)a1 + 3040;
    if ((a1->f0xcb8_8 & 0x10) == 0) {
        sub_1401ffe80(v23, v1 + a1->f0xc34_f32);
    }
    v24 = (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x578_8;
    if ((uint8_t)sub_1450bea70(1, v24) == 9) {
        sub_1450bf2a0(v6, a1);
        v24 = __clobbered_rdx;
    }
    sub_1401fff10(v23, v24);
    sub_1450bea60((void *)a1 + 3312, (void *)a1 + 928); return;
}

void sub_1450bea60(struct s_1450beab0_0 *a1, struct s_1450beab0_1 *a2)
{
    sub_1450beab0(a1, a2); return;
}

int32_t sub_1450bea70(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        if (a1 != 0) {
            v1 = (rax & 0xffffffffffffff00) | (((uint8_t)a2 == 0) ^ 9);
        } else {
            v1 = a2;
            if ((uint8_t)a2 >= 2) {
                return (v1 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)a2 != 2) << 2) | 2);
            }
        }
    } else {
        if ((uint8_t)a2 != 0) {
            if ((uint8_t)a2 != 1) {
                return (uint8_t)((((uint8_t)a2 != 2) << 1) | 5);
            }
            return 4;
        }
        v1 = (rax & 0xffffffffffffff00) | 3;
    }
    return v1;
}

void sub_1450beab0(struct s_1450beab0_0 *a1, struct s_1450beab0_1 *a2)
{
    uint32_t v1, v3, v19, v20, v22, v24, v25, v27, v32, v39, v40, v42, v44, v45, v46, v47;
    uint64_t v2, v5, v6, v10, v11, v14, v34;
    void *v4, *v7, *v8, *v12, *v13, *v15, *v17, *v21, *v35, *v37, *v41;
    uint8_t v9;
    struct s_1450beab0_33 *v16;
    struct s_1450beab0_34 *v18;
    struct s_1450beab0_35 *v23;
    struct s_144ea36f0_0 *v26;
    struct s_1450beab0_32 *v28;
    bool v29;
    struct s_1450beab0_39 *v30;
    struct s_144ea36f0_0 *v31;
    float v33;
    struct s_1450beab0_36 *v36;
    struct s_1450beab0_37 *v38;
    struct s_1450beab0_38 *v43;
    uint32_t local_d8;
    uint8_t local_d4[28];
    uint8_t local_b8[56];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint32_t)v2;
        v6 = v5 * 40;
        v7 = v4 + v6;
        v8 = v7 + 38;
        v9 = *(uint8_t *)v8;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
                v5 = 0;
            } else {
                v10 = (uint32_t)(v2 - 1);
                v11 = v10 * 40;
                v12 = v4 + v11;
                if ((uint8_t)sub_140200670(v12, v7) != 0) {
                    *(uint64_u *)&local_d4[20] = v10;
                    *(uint32_u *)local_d4 = 0;
                    *(uint8_t *)&local_d4[4] = *(uint8_t *)&local_d4[4] & 0xf0;
                    *(uint64_u *)&local_d4[8] = 0;
                    *(uint32_u *)&local_d4[16] = 0;
                    v13 = v12 + 24;
                    sub_140200660(local_b8, *(uint32_u *)(v7 + 4), *(uint32_u *)v13, *(uint32_u *)v7, local_d4);
                    sub_1402006b0(a1, a2->f0x50_64, local_b8);
                    *(uint32_u *)(v7 + 24) = *(uint32_u *)v13;
                    *(uint8_t *)v8 = 1;
                    v14 = a1->f0xc_32;
                    v15 = (void *)a1->f0x10_64;
                    v16 = v15 + v11 + 40;
                    v17 = v15 + v14 * 40;
                    if (__builtin_expect(!!(v16 != v17), 0)) {
                        do {
                            v18 = *(ptr_u *)((void *)v16 - 24);
                            *(uint64_u *)((void *)v16 - 40) = v16->f0x0_64;
                            if (v18 == NULL) goto continue_1450bedae;
                            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                            if (v19 != 1) goto continue_1450bedae;
                            VCALL(v18, 1)(v18, &local_d8);
                            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                            if (v20 == 1) {
                                VCALL(v18, 2)(v18, &local_d8);
                            }
                        continue_1450bedae:
                            v21 = (void *)v16 + 8;
                            *(uint128_u *)((void *)v16 - 32) = *(uint128_u *)v21;
                            *(uint128_u *)v21 = 0;
                            *(uint64_u *)((void *)v16 - 16) = v16->f0x18_64;
                            *(uint64_u *)((void *)v16 - 9) = v16->f0x1f_64;
                            v16 = (void *)v16 + 40;
                        } while (v16 != v17);
                        v14 = a1->f0xc_32;
                        v15 = (void *)a1->f0x10_64;
                    }
                    v22 = (uint32_t)v14 - 1;
                    v2 = *(uint64_u *)&local_d4[20];
                    a1->f0xc_32 = v22;
                    v23 = *(ptr_u *)(v15 + (uint64_t)v22 * 40 + 16);
                    if (v23 != NULL) {
                        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                        if (v24 == 1) {
                            VCALL(v23, 1)(v23, &local_d8);
                            v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                            if (v25 == 1) {
                                VCALL(v23, 2)(v23, &local_d8);
                            }
                        }
                    }
                    v26 = *(ptr_u *)local_b8;
                    if (v26 != NULL) {
                        sub_144ea36f0(v26);
                    }
                    goto continue_b5;
                }
            }
            sub_140200710(v4, &local_d8, v5);
            v27 = local_d8;
            sub_1403df4b0(local_b8, 1);
            v28 = *(ptr_u *)(v7 + 8);
            v29 = v27 != *(uint32_u *)local_b8;
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                v30 = (struct s_1450beab0_39 *)v28->f0x50_64;
                if (v30 != NULL && (v30->f0x22c_8 & 8) != 0) goto continue_b5;
                *(uint32_u *)local_d4 = 0;
                *(uint8_t *)&local_d4[4] = *(uint8_t *)&local_d4[4] & 0xf0;
                *(uint64_u *)&local_d4[8] = 0;
                *(uint32_u *)&local_d4[16] = 0;
                sub_140210e70(local_b8, v30->f0x8_64, v27, v29, *(uint32_u *)v7, 1, local_d4, 0xffffffff, 0);
                *(uint32_u *)(v7 + 28) = *(uint32_u *)&local_b8[52];
                sub_140200640(a1, local_d4, a2->f0x50_64, local_b8);
                *(uint32_u *)(v7 + 24) = *(uint32_u *)local_d4;
                v31 = *(ptr_u *)local_b8;
            } else {
                *(uint32_u *)local_d4 = 0;
                *(uint8_t *)&local_d4[4] = *(uint8_t *)&local_d4[4] & 0xf0;
                *(uint64_u *)&local_d4[8] = 0;
                *(uint32_u *)&local_d4[16] = 0;
                sub_140200630(local_b8, *(uint32_u *)(v7 + 4), v27, v29, *(uint32_u *)v7, local_d4);
                *(uint32_u *)(v7 + 28) = *(uint32_u *)&local_b8[52];
                sub_140200640(a1, local_d4, a2->f0x50_64, local_b8);
                *(uint32_u *)(v7 + 24) = *(uint32_u *)local_d4;
                v31 = *(ptr_u *)local_b8;
            }
            if (v31 != NULL) {
                sub_144ea36f0(v31);
            }
        } else {
            if (v9 != 2) goto continue_b5;
            v32 = *(uint32_u *)(v7 + 24);
            if ((uint8_t)sub_140006170(v32) != 0) {
                if (__builtin_expect(!!((uint32_t)v2 != v3 - 1), 0)) {
                    if ((uint8_t)sub_140200670(v7, v4 + (uint64_t)(uint32_t)(v2 + 1) * 40) != 0) goto continue_b5;
                }
                v33 = *(float_u *)v7;
                *(uint32_u *)local_d4 = 0;
                *(uint8_t *)&local_d4[4] = *(uint8_t *)&local_d4[4] & 0xf0;
                *(uint64_u *)&local_d4[8] = 0;
                *(uint32_u *)&local_d4[16] = 0;
                sub_140200620(local_b8, v32, v33, v33 > 0.0f, local_d4, 0xffffffff, 1, 1, 0, 1);
                if (!(v33 > 0.0f)) {
                    *(uint32_u *)(v7 + 28) = 0;
                    sub_140200650(a1->f0x0_32, a2->f0x50_64, local_b8);
                    v34 = a1->f0xc_32;
                    v35 = (void *)a1->f0x10_64;
                    v36 = v35 + v6 + 40;
                    v37 = v35 + v34 * 40;
                    if (v36 != v37) {
                        do {
                            v38 = *(ptr_u *)((void *)v36 - 24);
                            *(uint64_u *)((void *)v36 - 40) = v36->f0x0_64;
                            if (v38 == NULL) goto continue_1450bee58;
                            v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                            if (v39 != 1) goto continue_1450bee58;
                            VCALL(v38, 1)(v38, &local_d8);
                            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                            if (v40 == 1) {
                                VCALL(v38, 2)(v38, &local_d8);
                            }
                        continue_1450bee58:
                            v41 = (void *)v36 + 8;
                            *(uint128_u *)((void *)v36 - 32) = *(uint128_u *)v41;
                            *(uint128_u *)v41 = 0;
                            *(uint64_u *)((void *)v36 - 16) = v36->f0x18_64;
                            *(uint64_u *)((void *)v36 - 9) = v36->f0x1f_64;
                            v36 = (void *)v36 + 40;
                        } while (v36 != v37);
                        v34 = a1->f0xc_32;
                        v35 = (void *)a1->f0x10_64;
                    }
                    v42 = (uint32_t)v34 - 1;
                    v2 = (uint32_t)v2 - 1;
                    a1->f0xc_32 = v42;
                    v43 = *(ptr_u *)(v35 + (uint64_t)v42 * 40 + 16);
                    if (v43 == NULL) goto continue_b5;
                    v44 = atomic_add32((uint64_t)&v43->f0x8_32, 0xffffffff);
                    if (v44 == 1) {
                        VCALL(v43, 1)(v43, &local_d8);
                        v45 = atomic_add32((uint64_t)&v43->f0xc_32, 0xffffffff);
                        if (v45 == 1) {
                            VCALL(v43, 2)(v43);
                        }
                    }
                } else {
                    *(uint32_u *)(v7 + 28) = *(uint32_u *)&local_b8[32];
                    sub_140200650(a1->f0x0_32, a2->f0x50_64, local_b8);
                    *(uint8_t *)v8 = 3;
                }
            }
        }
    continue_b5:
        v46 = a1->f0xc_32;
        v47 = (uint32_t)v2 + 1;
        v2 = v47;
        v3 = v46;
    } while (v47 < v3);
    return;
}

void sub_1450bf040(struct s_145584bc0_0 *a1, struct s_1450bf040_1 *a2, float a3, float a4)
{
    uint64_t v1, v2, v11, v14, v16, v20, v21, v23;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v19;
    bool v9, v10;
    uint32_t v12, v13, v18;
    struct s_1450bf040_32 *v15;
    void *v17, *v22;
    int32_t v24, v25;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144debca0(a2);
    v2 = sub_144debcd0(a2);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a2,   &v3);
    ((void (*)(FD_ANYARGS))sub_144debd00)(a2,   &v4);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(a2,   &v5);
    if (a3 > 1.0f || 0.0f > a3) {
        v6 = 0.0f;
    } else {
        v7 = a2->f0x48_f32;
        v8 = a2->f0x4c_f32;
        if (!f32_lessgreater(v7, v8)) {
            if (!f32_unordered(v7, v8)) {
                v6 = as_f32((uint32_t)v3);
                goto L_b9;
            }
        }
        v9 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v9), 0)) {
            v10 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
                if (!v10) {
                    v6 = as_f32((uint32_t)v3);
                    goto L_b9;
                }
            }
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v5) > a3), 0)) {
            if ((uint8_t)v2 != 0) {
                v6 = as_f32((uint32_t)v3);
            } else {
                v6 = as_f32((uint32_t)v3) * a3 / as_f32((uint32_t)v5);
            }
        } else if (!(a3 > 1.0f - as_f32((uint32_t)v4)) || (uint8_t)v1 != 0) {
            v6 = as_f32((uint32_t)v3);
        } else {
            v6 = as_f32((uint32_t)v3) * (1.0f - a3) / as_f32((uint32_t)v4);
        }
    L_b9:;
    }
    sub_140200880(a2, &local_8c);
    v11 = sub_140200950(local_8c);
    if (__builtin_expect(!!((uint32_t)v11 == -1), 0)) {
        return;
    }
    sub_1402008c0(a2, &local_90);
    v12 = (uint32_t)sub_140200830(local_90);
    if (v12 == -1) {
        sub_140200880(a2, &local_94);
        v13 = (uint32_t)sub_14398ddf0(local_94);
    } else {
        v13 = v12;
    }
    v14 = sub_140200850(a2);
    v15 = (struct s_1450bf040_32 *)sub_140200900(a2);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x8_64;
    v17 = (void *)(v16 != 1 ? v16 + (uint64_t)v15 + 8 : 0);
    v18 = v15->f0x4_32 & 0x7fffffff;
    if (v18 == 0) {
        return;
    }
    v19 = v6 * a4;
    if (__builtin_expect(!!((uint8_t)v14 == 0), 0)) {
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        for (;;) {
            sub_1402007f0(a1, v13, (uint32_t)v11, *(uint32_u *)(v17 + v21), v19, 1);
            v21 = v21 + 4;
            if (__builtin_expect(!!(v20 == v21), 1)) {
                return;
            }
        }
    }
    v22 = v17 + ((uint64_t)v18 << 2);
    v23 = sub_1450bdf60(v13);
    do {
        if ((int32_t)v23 <= (int32_t)v11) goto continue_b19;
        v24 = v23;
        do {
            v25 = v24 - 1;
            sub_1402007f0(a1, v13, (uint32_t)v25, *(uint32_u *)v17, v19, 1);
            v24 = v25;
        } while (v24 > (int32_t)v11);
    continue_b19:
        v17 = v17 + 4;
    } while (v17 != v22);
    return;
}

uint64_t sub_1450bf2a0(struct s_1450bf2a0_0 *a1, struct s_1450bf2a0_1 *a2)
{
    uint32_t v1, v2, v7, v10, v13, v15, v18, v21, v22, v23, v30, v32, v39, v42, v44, v49, v50, v52, v53;
    uint128_t v3, v16, v33, v34, v37, v38, v41, v46, v47;
    int64_t v4, v5, v17, v19, v24, v25, v26, v35, v40;
    struct s_1450bf2a0_34 *v6;
    struct s_1450bf2a0_45 *v8;
    void *v9, *v12;
    struct s_1450bf2a0_39 *v11;
    struct s_1450bf2a0_41 *v14, *v20;
    struct s_14024c4a0_0 *v27;
    struct s_14024c4a0_0 *v28;
    struct s_1450bf2a0_35 *v29;
    struct s_1450bf2a0_36 *v31, *v43, *v51;
    float v36, v45, v48;
    uint8_t local_168[116];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        if (((v2 == 0) | (v1 != 0)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14526ac00(a1->f0x38_64) != 0), 1)) {
                if ((uint8_t)sub_140201b50(a1, a1->f0xc_32) != 0) {
                    v3 = a1->f0x60_64;
                    v4 = a1->f0x68_64;
                    local_68 = v4;
                    local_58 = v3;
                    if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_58, &local_68) == 0), 0)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v5 = a1->f0x6c_32;
                        } else {
                            v5 = (uint32_t)(v4 >> 32);
                        }
                        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
                            v7 = a1->f0x68_32;
                            if (v7 == 0) goto L_b52;
                            v8 = *(ptr_u *)&g_14ab73ae8;
                            v9 = (void *)v8->f0x28_64;
                            v10 = (uint32_t)sub_141abd610(v8->f0x20_32, v9, v7);
                            if (v10 == -1) goto L_b52;
                            *(uint32_u *)local_168 = 0;
                            sub_140434c00(v9 + (uint64_t)(v10 >> 4) * 272 + ((v10 & 0xf) << 4) + 20, local_168, 1);
                            v5 = *(uint32_u *)local_168;
                        }
                        v11 = (struct s_1450bf2a0_39 *)sub_140202110((void *)a1 + 56, v5);
                        if (v11 != NULL) {
                            v12 = (void *)v6 + 5192;
                            *(uint128_t *)local_168 = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)v12 == 0) {
                                *(uint32_u *)&local_168[16] = 0;
                            }
                            *(uint64_u *)&local_168[20] = 0;
                            *(uint64_u *)&local_168[28] = 0x3f80000000000000;
                            *(uint32_u *)&local_168[36] = 0;
                            *(uint64_u *)&local_168[44] = 0x3f8000003f800000;
                            *(uint64_u *)&local_168[52] = 0x3f8000003f800000;
                            *(uint64_u *)&local_168[68] = 0xbf800000bf800000;
                            *(uint32_u *)&local_168[112] = 0;
                            *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
                            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                            v14 = (struct s_1450bf2a0_41 *)v11->f0x18_64;
                            if (v14 != NULL) {
                                v15 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                            }
                            *(ptr_u *)&local_168[8] = v11;
                            ((void (*)(FD_ANYARGS))sub_1402021b0)(a1,   &v16);
                            *(uint32_u *)&local_168[40] = v16;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v17 = a1->f0x80_64;
                            *(uint32_u *)&local_168[16] = 0;
                            *(uint32_u *)&local_168[44] = (uint32_t)(v17 >> 32);
                            *(uint32_u *)&local_168[48] = v17;
                            *(uint64_u *)&local_168[60] = a1->f0x74_64;
                            v18 = a1->f0x8c_32;
                            if (v18 == 0) {
                                v19 = 0;
                            } else {
                                v19 = sub_1404351b0(a2, v18);
                            }
                            *(uint64_u *)&local_168[104] = v19;
                            sub_140e9d1d0(a2, local_168, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x88_8);
                            v20 = (struct s_1450bf2a0_41 *)v11->f0x18_64;
                            v21 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                            if (v21 == 1) {
                                VCALL(v11, 0)(v11, 1);
                            }
                            if (v20 != NULL) {
                                v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                                if (v22 == 1) {
                                    VCALL(v20, 0)(v20, 1);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b52:
        sub_144d9c190((void *)a1 + 24);
        sub_144d9c190((void *)a1 + 40);
        sub_144d9c190((void *)a1 + 56);
        a1->f0x54_8 = a1->f0x54_8 & 0xf7;
        v23 = a1->f0x0_32;
        if (v23 == 0 || a1->f0x4_32 != 0) {
            v24 = v23;
        } else {
            v25 = sub_140e9d2a0(a2->f0x8_64 & 0xfffffffffffffff0);
            v26 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_1402d9100((void *)a1 + 24, a1->f0x58_32, (uint32_t)v25, v26, 0xffff);
            sub_1402d9100((void *)a1 + 40, a1->f0x60_32, (uint32_t)v25, v26, 0xffff);
            sub_1402d9100((void *)a1 + 56, a1->f0x68_32, (uint32_t)v25, v26, 0xffff);
            v24 = a1->f0x0_32;
        }
        a1->f0x4_32 = v24;
    } else {
        v24 = v1;
    }
    if ((uint32_t)v24 == 0) {
        return v24;
    }
    if (__builtin_expect(!!(a1->f0x5c_32 == 0), 1)) {
        if ((uint8_t)sub_14526ac00(a1->f0x18_64) != 0) {
            v27 = (struct s_14024c4a0_0 *)sub_14093dff0(a1->f0x18_64);
            if (v27 != NULL) {
                *(uint32_u *)local_168 = 0;
                sub_140434c00(v27, local_168, 1);
                a1->f0x5c_32 = *(uint32_u *)local_168;
            }
        }
    }
    if (a1->f0x64_32 == 0) {
        if ((uint8_t)sub_14526ac00(a1->f0x28_64) != 0) {
            v28 = (struct s_14024c4a0_0 *)sub_14093dff0(a1->f0x28_64);
            if (v28 != NULL) {
                *(uint32_u *)local_168 = 0;
                sub_140434c00(v28, local_168, 1);
                a1->f0x64_32 = *(uint32_u *)local_168;
            }
        }
    }
    v24 = sub_14526ac00(a1->f0x18_64);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    v24 = sub_14526ac00(a1->f0x28_64);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    v24 = sub_14526ac00(a1->f0x38_64);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    if (__builtin_expect(!!((uint8_t)sub_140201ee0(a1, a1->f0x8_32) != 0), 0)) {
        if ((uint8_t)sub_140202150(a1, a2) == 0 || (a1->f0x54_8 & 8) == 0) {
            *(uint128_t *)local_168 = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&local_168[16] = 0;
            }
            *(uint64_u *)&local_168[20] = 0;
            *(uint32_u *)&local_168[36] = 0;
            *(uint64_u *)&local_168[28] = 0x3f80000000000000;
            *(uint64_u *)&local_168[44] = 0x3f8000003f800000;
            *(uint64_u *)&local_168[52] = 0x3f8000003f800000;
            *(uint64_u *)&local_168[68] = 0xbf800000bf800000;
            *(uint32_u *)&local_168[112] = 0;
            *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
            a1->f0x54_8 = a1->f0x54_8 | 8;
            v29 = (struct s_1450bf2a0_35 *)sub_140202110((void *)a1 + 24, a1->f0x5c_32);
            if (v29 != NULL) {
                v30 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v31 = (struct s_1450bf2a0_36 *)v29->f0x18_64;
                if (v31 != NULL) {
                    v32 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                }
                *(ptr_u *)&local_168[8] = v29;
            }
            v33 = a1->f0x58_64;
            v34 = a1->f0x60_64;
            local_c8 = v34;
            local_b8 = v33;
            if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_b8, &local_c8) != 0), 0)) {
                local_e8 = a1->f0x68_64;
                local_d8 = v34;
                v35 = sub_1409b3190(&local_d8, &local_e8);
                v36 = a1->f0x10_f32;
                if ((uint8_t)v35 == 0) {
                    v37 = (uint128_t)as_u32(v36);
                } else {
                    ((void (*)(FD_ANYARGS))sub_1402021b0)(a1,   &v38);
                    v37 = insert128(v38, as_u32(as_f32((uint32_t)v38) + v36), 0, 32);
                }
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_140201ff0)(a1,   &v37);
            }
            *(uint32_u *)&local_168[40] = v37;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint32_u *)&local_168[16] = 0;
            *(uint32_u *)&local_168[28] = (uint32_t)sub_140201f10(a1, a1->f0x8_32);
            v39 = a1->f0x7c_32;
            *(uint32_u *)&local_168[44] = v39;
            *(uint32_u *)&local_168[48] = v39;
            *(uint32_u *)&local_168[64] = 0;
            *(uint32_u *)&local_168[60] = a1->f0x70_32;
            v40 = 0;
            goto L_b26;
        }
    }
    if ((uint8_t)sub_140201b50(a1, a1->f0x8_32) != 0) {
        if ((uint8_t)sub_1402020b0(a1, a2) != 0) goto L_b11;
        v41 = a1->f0x58_64;
        local_88 = a1->f0x60_64;
        local_78 = v41;
        if ((uint8_t)sub_1409b3190(&local_78, &local_88) != 0) goto L_b11;
        *(uint128_t *)local_168 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_168[16] = 0;
        }
        *(uint64_u *)&local_168[20] = 0;
        *(uint32_u *)&local_168[36] = 0;
        *(uint64_u *)&local_168[28] = 0x3f80000000000000;
        *(uint64_u *)&local_168[44] = 0x3f8000003f800000;
        *(uint64_u *)&local_168[52] = 0x3f8000003f800000;
        *(uint32_u *)&local_168[112] = 0;
        *(uint64_u *)&local_168[68] = 0xbf800000bf800000;
        *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
        v29 = (struct s_1450bf2a0_35 *)sub_140202110((void *)a1 + 40, a1->f0x64_32);
        if (v29 != NULL) {
            v42 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v43 = (struct s_1450bf2a0_36 *)v29->f0x18_64;
            if (v43 != NULL) {
                v44 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
            }
            *(ptr_u *)&local_168[8] = v29;
        }
        v45 = f32_fma(1.0f - a1->f0xc_f32, a1->f0x10_f32, a1->f0x74_f32);
        v46 = a1->f0x60_64;
        local_a8 = a1->f0x68_64;
        local_98 = v46;
        if ((uint8_t)sub_1409b3190(&local_98, &local_a8) != 0) {
            ((void (*)(FD_ANYARGS))sub_1402021b0)(a1,   &v47);
            v48 = as_f32((uint32_t)v47);
        } else {
            v48 = 0.0f;
        }
        *(float_u *)&local_168[40] = v45 + v48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_168[16] = 0;
        *(uint32_u *)&local_168[28] = (uint32_t)sub_140201f60(a1, a1->f0x8_32);
        v49 = a1->f0x80_32;
        *(uint32_u *)&local_168[44] = v49;
        *(uint32_u *)&local_168[48] = v49;
        *(uint32_u *)&local_168[60] = 0;
        *(uint32_u *)&local_168[64] = a1->f0x74_32;
        v40 = 0;
    L_b26:
        v50 = a1->f0x8c_32;
        if (v50 != 0) {
            v40 = sub_1404351b0(a2, v50);
        }
        *(uint64_u *)&local_168[104] = v40;
        sub_140e9d1d0(a2, local_168, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x88_8);
        if (v29 != NULL) {
            v51 = (struct s_1450bf2a0_36 *)v29->f0x18_64;
            v52 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            if (v52 == 1) {
                VCALL(v29, 0)(v29, 1);
            }
            if (v51 != NULL) {
                v53 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
                if (v53 == 1) {
                    VCALL(v51, 0)(v51, 1);
                }
            }
        }
    }
L_b11:
    v24 = sub_140201b50(a1, a1->f0x8_32);
    if ((uint8_t)v24 != 0) {
        a1->f0x54_8 = a1->f0x54_8 & 0xf7;
    }
    return v24;
}
