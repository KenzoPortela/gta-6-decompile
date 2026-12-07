#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403464c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/scene/scene_141dad750.h"
#include "americas/src/sub_story/game/network/network_1443517d0.h"
#include "americas/src/sub_story/game/network/network_144351820.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/camera/camera_144793bd0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"
#include "americas/src/sub_story/game/audio/audio_145f09eb0.h"
#include "americas/src/sub_story/game/audio/audio_145f09ec0.h"

struct s_140014c20_0 *class_14669ab70::vf9(void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v9, v10;
    void *v4, *v5;
    struct s_144793bd0_2 *v6;
    struct s_144793bd0_2 *v7;
    struct s_144793bd0_2 *v8;
    struct s_1451fea80_16 *v11;
    uint8_t local_50[24];
    uint8_t local_38[12];

    v1 = (uint64_t)this->vt->vf14__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1403464c0), 0)) {
        ((fn_t)v1)(this);
    } else {
        sub_1403464c0(this, ((uint64_t)(a2)));
    }
    v2 = (uint64_t)this->vt->vf11__purecall;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1451feed0), 0)) {
        ((fn_t)v2)(this);
    } else {
        sub_1451feed0(this, ((uint64_t)(a2)), a3);
    }
    v3 = (uint64_t)this->vt->vf7__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145012750), 0)) {
        ((fn_t)v3)(this);
    } else {
        sub_145012750(this, ((struct class_1462feb60 *)(local_50)), 1);
    }
    v4 = ((char *)((void *)this)) + 0x5e90;
    if (__builtin_expect(!!((uint8_t)sub_144df8360(v4, 1) != 0), 0)) {
        sub_1451ff4b0(this, ((struct class_14669edf0 *)(local_50)), 1, ((uint64_t)(a2)));
        v5 = *(ptr_u *)&g_14ab7ef10;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 581) == 0), 1)) {
            if (*(uint8_t *)(((char *)(v5)) + 582) != 1) goto L_b7;
            if (*(uint8_t *)a4 < *(uint8_t *)(((char *)(v5)) + 583)) goto L_b7;
        }
        v6 = (struct s_144793bd0_2 *)sub_144384860();
        if (v6 != NULL) {
            sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x61d8)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v6);
        }
        v7 = (struct s_144793bd0_2 *)sub_144384890();
        if (v7 != NULL) {
            sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x6230)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v7);
        }
        v8 = (struct s_144793bd0_2 *)sub_1443848c0();
        if (v8 != NULL) {
            sub_144793bd0(((struct s_144793bd0_0 *)(((char *)((void *)this)) + 0x6288)), ((struct class_146699e40 *)(*(uint64_u *)(this->f0x20_64 + 8))), v8);
        }
    }
L_b7:
    if ((uint8_t)sub_144df8360(v4, 0) != 0) {
        this->vt->vf7__purecall(this);
        sub_1451ff4b0(this, ((struct class_14669edf0 *)(local_38)), 0, ((uint64_t)(a2)));
    }
    if ((uint8_t)sub_144df8360(v4, 8) != 0) {
        this->vt->vf8__purecall(this);
        this->sub_1451ff160(((void *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], ((struct class_14669edf0 *)(local_50)));
    }
    if (__builtin_expect(!!((uint8_t)sub_144df8360(v4, 6) != 0), 0)) {
        this->sub_1448e16a0((uint64_t)(6));
    }
    v9 = 0;
    do {
        v10 = (uint64_t)this + (v9 << 2) + 0x62e0;
        *(uint32_u *)v10 = 0x3f800000;
        v11 = (struct s_1451fea80_16 *)sub_1451fece0(((struct s_1451fece0_0 *)(this->f0x10_64)), (uint8_t)v9);
        if (v11 != NULL) {
            *(uint32_u *)v10 = v11->f0x8_32;
        }
        v9 = v9 + 1;
    } while (v9 != 34);
    return v11;
}

void *sub_1451fece0(struct s_1451fece0_0 *a1, uint64_t a2)
{
    struct s_1451fece0_32 *v1;
    uint64_t v2, v9, v11, v17;
    struct s_1451fece0_35 *v3;
    bool v4, v13, v30;
    uint8_t v5;
    void *v6, *v12, *v14, *v18, *v23, *v26;
    uint16_t v7;
    struct s_1451fece0_33 *v8, *v10;
    struct s_1451fece0_34 *v15;
    uint32_t v16, v19, v21, v22, v25, v27, v28, v29, v31;
    uint128_t v20, v24;

    if (a1 == NULL) {
        return NULL;
    }
    for (;;) {
        v1 = (struct s_1451fece0_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = *(uint64_u *)(v1->f0x0_64 + 8);
            if (__builtin_expect(!!(v2 != (uint64_t)class_1465e5df0__vf1), 0)) {
                v3 = (struct s_1451fece0_35 *)((fn_t)v2)(v1);
                v4 = v3 == NULL;
                v5 = v4;
                if (v4) {
                    a2 = (uint32_t)a2;
                } else {
                    v6 = *(ptr_u *)&g_146dbf280;
                    a2 = (uint32_t)a2;
                    if (v3 != v6) {
                        do {
                            v3 = (struct s_1451fece0_35 *)v3->f0x8_64;
                            v5 = v3 == NULL;
                        } while (((v3 != NULL) & (v3 != v6)) != 0);
                    }
                }
                if (v5 != 0) goto L_b9;
            } else if (*(uint64_u *)&g_146dbf280 == 0) goto L_b9;
            v7 = v1->f0x28_16;
            if (v7 != 0) {
                v8 = (struct s_1451fece0_33 *)v1->f0x20_64;
                v9 = v7;
                v10 = v8;
                do {
                    v11 = v9 >> 1;
                    v12 = ((char *)((void *)v10)) + (v11 << 4);
                    v13 = *(uint8_t *)v12 >= (uint8_t)a2;
                    v9 = v13 ? v11 : ~v11 + v9;
                    v10 = (struct s_1451fece0_33 *)(v13 ? (uint64_t)v10 : (uint64_t)v12 + 16);
                } while ((int64_t)v9 > 0);
                if (__builtin_expect(!!((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4)), 0)) {
                    if (v10->f0x0_8 == (uint8_t)a2) {
                        v14 = (void *)v10->f0x8_64;
                        break;
                    }
                }
            }
        }
    L_b9:
        v15 = ((struct s_14437c930_35 *)(*(ptr_u *)&g_14ab7ef10));
        v16 = v15->f0x80_32;
        if (v16 == 0) {
            v14 = NULL;
            break;
        }
        v17 = a1->f0x0_64;
        v18 = (void *)v15->f0x90_64;
        v19 = v16 - 1;
        v20 = (uint8_t)v17 & 0x7f;
        v21 = (uint32_t)v17 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = ((char *)(v18)) + (uint64_t)v22 * 400;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = ((char *)(v23)) + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(((char *)(v26)) + (uint64_t)v28 * 24) != v17) goto continue_1451fedee;
                    v29 = (v22 << 4) | v28;
                    v30 = v29 == -1;
                    a1 = (struct s_1451fece0_0 *)((v30 ? 0 : (uint64_t)v18 + (uint64_t)(v29 >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24 + 16) + 8);
                    if (!v30) goto break_1451fee50;
                    return NULL;
                continue_1451fedee:
                    v31 = (v27 - 1) & v27;
                    v27 = v31;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                return NULL;
            }
            v21 = v22 + 1;
        }
    break_1451fee50:;
    }
    return v14;
}

uint64_t sub_1451feed0(struct s_1451feed0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v5, *v7, *v17, *v19, *v23, *v26, *v29;
    v256_t v2, v3, v4;
    uint64_t v6, v10, v12, v14, v15, v18, v22, v25, v28;
    struct s_1451feed0_34 *v8;
    uint32_t v9, v11, v13, v21, v24, v27;
    struct s_1451feed0_32 *v16;
    struct s_1451feed0_33 *v20;
    uint8_t local_e0[32];
    uint8_t local_c0[124];

    v1 = ((char *)((void *)a1)) + 0x5e90;
    *(ptr_u *)&local_e0[16] = a1;
    *(uint64_u *)&local_e0[24] = a2;
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    v4 = *(v256_u *)(((char *)(a3)) + 92);
    *(v256_u *)&local_c0[64] = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)local_c0 = v2;
    *(v256_u *)&local_c0[32] = v3;
    *(v256_u *)&local_c0[92] = v4;
    if (__builtin_expect(!!((uint8_t)sub_144df8360(v1, 9) != 0), 0)) {
        v5 = ((char *)((void *)a1)) + 0x61c0;
        v6 = 0;
        v7 = ((char *)((void *)a1)) + 0x5db0;
        do {
            v8 = (struct s_1451feed0_34 *)sub_144f8b860(local_c0, 0, (uint8_t)v6);
            v9 = v8->f0x0_32;
            if (v9 == -1) {
                v10 = 0;
            } else {
                v10 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v10;
            *(uint32_u *)&local_e0[8] = v9;
            *(uint64_u *)(((char *)(v7)) - 16) = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v11 = v8->f0x4_32;
            if (v11 == -1) {
                v12 = 0;
            } else {
                v12 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v12;
            *(uint32_u *)&local_e0[8] = v11;
            *(uint64_u *)(((char *)(v7)) - 8) = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v13 = v8->f0x8_32;
            if (v13 == -1) {
                v14 = 0;
            } else {
                v14 = a1->f0x20_64;
            }
            *(uint64_u *)local_e0 = v14;
            *(uint32_u *)&local_e0[8] = v13;
            *(uint64_u *)v7 = sub_145065a00(a1, *(uint32_u *)*(uint64_u *)&local_e0[24], ((struct s_145065ec0_1 *)(v5)), ((struct s_14001cf40_32 *)(local_e0)), 0);
            v6 = v6 + 1;
            v7 = ((char *)(v7)) + 24;
        } while (v6 != 5);
    }
    v15 = sub_144df8360(v1, 10);
    if ((uint8_t)v15 == 0) {
        return v15;
    }
    v16 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_e0[16]));
    v17 = ((char *)((void *)v16)) + 0x61c0;
    v18 = 0;
    v19 = ((char *)((void *)v16)) + 0x5e28;
    do {
        v20 = (struct s_1451feed0_33 *)sub_144f8b860(local_c0, 1, (uint8_t)v18);
        v21 = v20->f0x0_32;
        if (v21 == -1) {
            v22 = 0;
        } else {
            v22 = v16->f0x20_64;
        }
        *(uint64_u *)local_e0 = v22;
        v23 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v21;
        *(uint64_u *)(((char *)(v19)) - 16) = sub_145065a00(((struct class_14669ab70 *)(v16)), *(uint32_u *)v23, ((struct s_145065ec0_1 *)(v17)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        v24 = v20->f0x4_32;
        if (v24 == -1) {
            v25 = 0;
        } else {
            v25 = v16->f0x20_64;
        }
        *(uint64_u *)local_e0 = v25;
        v26 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v24;
        *(uint64_u *)(((char *)(v19)) - 8) = sub_145065a00(((struct class_14669ab70 *)(v16)), *(uint32_u *)v26, ((struct s_145065ec0_1 *)(v17)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        v27 = v20->f0x8_32;
        if (v27 == -1) {
            v28 = 0;
        } else {
            v28 = v16->f0x20_64;
        }
        *(uint64_u *)local_e0 = v28;
        v29 = *(ptr_u *)&local_e0[24];
        *(uint32_u *)&local_e0[8] = v27;
        v15 = sub_145065a00(((struct class_14669ab70 *)(v16)), *(uint32_u *)v29, ((struct s_145065ec0_1 *)(v17)), ((struct s_14001cf40_32 *)(local_e0)), 0);
        *(uint64_u *)v19 = v15;
        v18 = v18 + 1;
        v19 = ((char *)(v19)) + 24;
    } while (v18 != 5);
    return v15;
}

void class_14669ab70::sub_1451ff160(void *a2, uint32_t a3, struct class_14669edf0 *a4)
{
    struct class_14669ab70 *self = this;
    void *v1, *v5, *v12, *v16, *v21;
    uint32_t v2, v15, v20, v25;
    struct s_1451ff160_32 *v3;
    uint64_t v4, v6, v7, v8, v17, v18, v19, v22, v23, v24;
    struct s_1451ff160_33 *v9;
    struct s_1451ff160_34 *v10;
    struct s_1451ff160_35 *v11;
    uint8_t v13, v14;
    uint8_t local_68[12];
    uint8_t local_58[12];

    self->f0x3b20_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2, a3);
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_58)), 0);
    v1 = *(ptr_u *)local_58;
    self->f0x3b24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1, *(uint32_u *)&local_58[8]);
    self->f0x3b1c_32 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_1451ff160_32 *)a4->f0x8_64;
        v4 = a4->f0x10_8;
        v5 = (void *)v3->f0x0_64;
        v6 = *(uint64_u *)(((char *)(v5)) + 400);
        if (v6 != (uint64_t)class_146696f80__vf50) {
            v7 = ((fn_t)v6)(v3, v4);
        } else {
            v8 = *(uint64_u *)(((char *)(v5)) + 208);
            if (v8 != (uint64_t)class_146696f80__vf26) {
                v9 = (struct s_1451ff160_33 *)((fn_t)v8)(v3);
            } else {
                v9 = (struct s_1451ff160_33 *)v3->f0x3b30_64;
            }
            v7 = *(uint16_u *)(v9->f0x30_64 + (v4 << 2) + 2);
        }
        if (v2 < (uint32_t)v7) goto continue_1451ff219;
        v10 = (struct s_1451ff160_34 *)sub_1451fece0(((struct s_1451fece0_0 *)(self->f0x10_64)), 8);
        if (v10 == NULL) {
            return;
        }
        v11 = (struct s_1451ff160_35 *)VCALL(v10, 1)(v10);
        v12 = *(ptr_u *)&g_146dbf300;
        v13 = v11 == NULL;
        v14 = v13;
        if (__builtin_expect(!!(((v11 == v12) | v13) == 0), 0)) {
            for (;;) {
                v11 = (struct s_1451ff160_35 *)v11->f0x8_64;
                v14 = v11 == NULL;
                if (((v11 != NULL) & (v11 != v12)) == 0) break;
            }
        }
        if (v14 != 0) {
            return;
        }
        if (__builtin_expect(!!((uint64_t)v10 + 16 != (uint64_t)&self->f0x3b40_32), 0)) {
            self->f0x3b44_32 = 0;
            v15 = v10->f0x14_32;
            if (v15 != 0) {
                v16 = (void *)v10->f0x18_64;
                v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                if (self->f0x3b40_32 < v15) {
                    v18 = self->f0x3b48_64;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        sub_144d9c130(v18);
                    }
                    self->f0x3b48_64 = 0;
                    self->f0x3b40_32 = 0;
                    v19 = sub_144d9c140(4, v17);
                    self->f0x3b48_64 = v19;
                    if (v19 == 0) {
                        __trap("bp");
                    }
                    self->f0x3b40_32 = v15;
                }
                memcpy(((void *)(self->f0x3b48_64)), v16, v17);
                self->f0x3b44_32 = v15;
            }
            self->f0x3b54_32 = 0;
            v20 = v10->f0x24_32;
            if (v20 != 0) {
                v21 = (void *)v10->f0x28_64;
                v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
                if (self->f0x3b50_32 < v20) {
                    v23 = self->f0x3b58_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    self->f0x3b58_64 = 0;
                    self->f0x3b50_32 = 0;
                    v24 = sub_144d9c140(4, v22);
                    self->f0x3b58_64 = v24;
                    if (v24 == 0) {
                        __trap("bp");
                    }
                    self->f0x3b50_32 = v20;
                }
                memcpy(((void *)(self->f0x3b58_64)), v21, v22);
                self->f0x3b54_32 = v20;
            }
        }
        self->f0x3b60_64 = v10->f0x30_64;
        if (__builtin_expect(!!(v10->f0x38_8 == 1), 0)) {
            if (v10->f0x39_8 != 1) {
                self->f0x3b38_8 = 1;
            } else {
                self->f0x3b38_8 = 2;
                v25 = self->f0x3808_32;
                self->f0x3b28_32 = self->f0x380c_32;
                self->f0x3b2c_32 = self->f0x397c_32;
                self->f0x3b30_32 = v25;
                self->f0x3b34_32 = self->f0x3978_32;
            }
        } else {
            self->f0x3b38_8 = 0;
        }
        return;
    continue_1451ff219:
        sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_68)), v2);
        sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)local_68)), *(uint32_u *)&local_68[8], local_58);
        self->f0x3b1c_f32 = self->f0x3b1c_f32 + *(float_u *)local_58;
        v2 = v2 + 1;
    }
}

void sub_1451ff4b0(struct s_1451ff4b0_0 *a1, struct s_1451ff4b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v18, v23, v26, v35, v37, v48, v50, v55, v60, v63, v72, v74, v83, v85, v90, v95, v98,
        v107, v109, v120;
    void *v2, *v5, *v6, *v7, *v11, *v20, *v24, *v28, *v30, *v38, *v51, *v53, *v57, *v61, *v65, *v67, *v75,
        *v86, *v88, *v92, *v96, *v100, *v102, *v110, *v115, *v117, *v123, *v125;
    uint32_t v3, v4, v8, v25, v27, v34, v62, v64, v71, v97, v99, v106, v119, v121, v122;
    struct s_1451ff4b0_33 *v9;
    struct s_1451ff4b0_34 *v10;
    int8_t v12, v13, v21, v22, v41, v52, v58, v59, v78, v87, v93, v94, v113, v114;
    uint16_t v14, v32, v46, v69, v81, v104;
    struct s_1451ff4b0_36 *v15, *v17;
    struct s_1451ff4b0_35 *v16;
    struct s_1451ff4b0_60 *v19;
    struct s_1451ff4b0_38 *v29;
    struct s_1451ff4b0_39 *v31;
    struct s_1451ff4b0_40 *v33, *v36;
    bool v39, v76, v111, v127;
    uint128_t v40, v42, v43, v77, v112, v124;
    struct s_1451ff4b0_43 *v44, *v54;
    struct s_1451ff4b0_41 *v45;
    struct s_1451ff4b0_42 *v47, *v49;
    struct s_1451ff4b0_61 *v56;
    struct s_1451ff4b0_45 *v66;
    struct s_1451ff4b0_46 *v68;
    struct s_1451ff4b0_47 *v70, *v73;
    struct s_1451ff4b0_50 *v79, *v89;
    struct s_1451ff4b0_48 *v80;
    struct s_1451ff4b0_49 *v82, *v84;
    struct s_1451ff4b0_62 *v91;
    struct s_1451ff4b0_52 *v101;
    struct s_1451ff4b0_53 *v103;
    struct s_1451ff4b0_54 *v105, *v108;
    struct s_1451ff4b0_57 *v116;
    struct s_1451ff4b0_58 *v118;
    int32_t v126, v128;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b4;
    uint8_t local_2b0[12];
    uint32_t local_29c;
    uint8_t local_298[8];
    uint8_t local_288[584];

    v1 = (uint32_t)a3;
    *(uint64_u *)local_298 = 12;
    local_2d0 = (uint64_t)a1;
    local_2d1 = a3;
    if (!((uint8_t)a3 != 0)) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 612) == 1) {
            v5 = (void *)a2->f0x8_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5, a2->f0x10_8)   >= 3) {
                sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_2b0)), 0);
                sub_1401a1510(((void *)(*(uint64_u *)local_2b0)), *(uint32_u *)&local_2b0[8], ((uint64_t)(&local_29c)));
                if (local_29c == 0x34c53e77) {
                    v6 = (void *)a2->f0x8_64;
                    sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 50))(v6, a2->f0x10_8), a4);
                    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_298[4] - 2);
                    goto L_b5;
                }
            }
        }
        v7 = (void *)a2->f0x8_64;
        sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, (uint32_t)(VCALL(v7, 50)(v7, a2->f0x10_8)   - 1), a4);
        v8 = *(uint32_u *)&local_298[4];
        if (v8 == 0) {
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 255;
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
        } else {
            v4 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 - 1);
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
        }
    } else {
        v2 = (void *)a2->f0x8_64;
        sub_1451ffec0(a1, ((struct s_140001550_33 *)(local_298)), a2, ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 50))(v2, a2->f0x10_8), a4);
        v3 = *(uint32_u *)&local_298[4];
        if (v3 == 0) {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 255;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 - 1);
        }
    }
L_b5:
    v9 = (struct s_1451ff4b0_33 *)sub_1451fece0(((struct s_1451fece0_0 *)(a1->f0x10_64)), (uint8_t)v1);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v10 = ((struct s_1451ff4b0_34 *)(*(ptr_u *)(v9->f0x0_64 + 8)));
        if (__builtin_expect(!!((void *)v10 != class_1465e5de0__vf1), 0)) {
            v4 = v4;
            v10 = (struct s_1451ff4b0_34 *)((fn_t)v10)(v9);
            v11 = *(ptr_u *)&g_146dbf328;
            v12 = v10 == NULL;
            v13 = v12;
            if (__builtin_expect(!!(((v10 == v11) | v12) == 0), 0)) {
                for (;;) {
                    v10 = (struct s_1451ff4b0_34 *)v10->f0x8_64;
                    v13 = v10 == NULL;
                    if (((v10 != NULL) & (v10 != v11)) == 0) break;
                }
            }
            a1 = (struct s_1451ff4b0_0 *)local_2d0;
            v1 = (v1 & 0xffffffffffffff00) | local_2d1;
            if (v13 != 0) goto L_b101;
        } else {
            if (*(uint64_u *)&g_146dbf328 == 0) goto L_b101;
            v13 = __clobbered_rdx;
        }
        v14 = v9->f0x20_16;
        local_2c8 = (uint64_t)v9;
        *(uint64_u *)local_2c0 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if (v14 == 0) {
            v15 = NULL;
            goto L_b14;
        }
        v16 = (struct s_1451ff4b0_35 *)v9->f0x18_64;
        if (v16->f0x0_8 != 0) {
            v15 = NULL;
            goto L_b14;
        }
        v17 = (struct s_1451ff4b0_36 *)v16->f0x8_64;
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            v15 = NULL;
            goto L_b14;
        }
        v18 = *(uint64_u *)(v17->f0x0_64 + 8);
        if (__builtin_expect(!!(v18 != (uint64_t)class_1465e5dd0__vf1), 1)) {
            v19 = (struct s_1451ff4b0_60 *)((fn_t)v18)(v17);
            v20 = *(ptr_u *)&g_146dbf350;
            v21 = v19 == NULL;
            v22 = v21;
            if (((v19 == v20) | v21) == 0) {
                for (;;) {
                    v19 = (struct s_1451ff4b0_60 *)v19->f0x8_64;
                    v22 = v19 == NULL;
                    if (((v19 != NULL) & (v19 != v20)) == 0) break;
                }
            }
        } else {
            v22 = *(uint64_u *)&g_146dbf350 == 0;
        }
        v15 = v22 != 0 ? NULL : v17;
        goto L_b14;
    }
L_b101:
    *(uint64_u *)local_2c0 = 0;
    local_2c8 = 0;
    v15 = NULL;
L_b14:
    v23 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x3b70 : (uint64_t)a1 + 0x44c0;
    if ((uint64_t)local_298 != v23) {
        v24 = (void *)(v23 + 4);
        *(uint32_u *)v24 = 0;
        v25 = *(uint32_u *)&local_298[4];
        if (v25 != 0) {
            v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
            if (*(uint32_u *)v23 < v25) {
                *(uint32_u *)v23 = v25;
            }
            memcpy(((void *)(v23 + 16)), local_288, v26);
            *(uint32_u *)v24 = v25;
        }
    }
    *(uint8_t *)(v23 + 707) = v4;
    local_2b4 = v4;
    if (v15 != NULL) {
        v27 = *(uint32_u *)(v23 + 4);
        if (v27 != 0) {
            v28 = (void *)(v23 + 16);
            v29 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v30 = ((char *)(v28)) + v1 * 48;
                v31 = (struct s_1451ff4b0_39 *)sub_144e8b220(((void *)(v29->f0x10_64)), ((void *)(v29->f0x18_64)), *(uint32_u *)v30);
                v32 = v15->f0x20_16;
                if (v32 == 0) goto continue_b27;
                v33 = (struct s_1451ff4b0_40 *)v15->f0x18_64;
                v34 = v31->f0x1c_32;
                v35 = v32;
                v36 = v33;
                do {
                    v37 = v35 >> 1;
                    v38 = ((char *)((void *)v36)) + (v37 << 3);
                    v39 = *(uint32_u *)v38 >= v34;
                    v35 = v39 ? v37 : ~v37 + v35;
                    v36 = (struct s_1451ff4b0_40 *)(v39 ? (uint64_t)v36 : (uint64_t)v38 + 8);
                } while ((int64_t)v35 > 0);
                if ((uint64_t)v36 != (uint64_t)v33 + ((uint64_t)v32 << 3) && v36->f0x0_32 == v34) {
                    v40 = v36->f0x4_32;
                    *(uint128_t *)(((char *)(v30)) + 16) = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                }
            continue_b27:
                v1 = v1 + 1;
            } while (v1 != v27);
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        v41 = local_2d1;
        *(uint8_t *)(v23 + 706) = 0;
        v4 = local_2b4;
        *(uint8_t *)(v41 != 0 ? (uint64_t)a1 + 0x6368 : (uint64_t)a1 + 0x636e) = v15->f0x8_8;
        *(uint8_t *)(v41 == 0 ? (uint64_t)a1 + 0x636f : (uint64_t)a1 + 0x6369) = v15->f0x9_8;
        v42 = v15->f0x28_32;
        *(uint128_t *)(v23 + 672) = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v43 = v15->f0x2c_32;
        *(uint128_t *)(v23 + 688) = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint64_u *)(v23 + 656) = 0x38d1b71738d1b717;
        *(uint64_u *)(((char *)((void *)(v23 + 656))) + 8) = 0x38d1b71738d1b717;
        v1 = (v1 & 0xffffffffffffff00) | v41;
    }
    if (*(uint8_t *)local_2c0 == 0) {
        v44 = NULL;
    } else {
        v45 = (struct s_1451ff4b0_41 *)local_2c8;
        v46 = v45->f0x20_16;
        if (v46 == 0) {
            v44 = NULL;
        } else {
            v47 = (struct s_1451ff4b0_42 *)v45->f0x18_64;
            v48 = v46;
            v49 = v47;
            do {
                v50 = v48 >> 1;
                v51 = ((char *)((void *)v49)) + (v50 << 4);
                v52 = *(uint8_t *)v51;
                v48 = v52 != 0 ? v50 : ~v50 + v48;
                v49 = (struct s_1451ff4b0_42 *)(v52 == 0 ? (uint64_t)v51 + 16 : (uint64_t)v49);
            } while ((int64_t)v48 > 0);
            v53 = ((char *)((void *)v47)) + ((uint32_t)v46 << 4);
            if (v49 == v53) {
                v44 = NULL;
            } else if (v49->f0x0_8 != 1) {
                v44 = NULL;
            } else {
                v54 = (struct s_1451ff4b0_43 *)v49->f0x8_64;
                if (v54 == NULL) {
                    v44 = NULL;
                } else {
                    v55 = *(uint64_u *)(v54->f0x0_64 + 8);
                    if (__builtin_expect(!!(v55 != (uint64_t)class_1465eb138__vf1), 0)) {
                        v56 = (struct s_1451ff4b0_61 *)((fn_t)v55)(v54, v53, v48, v50);
                        v57 = *(ptr_u *)&g_146dbf378;
                        v58 = v56 == NULL;
                        v59 = v58;
                        if (((v56 == v57) | v58) == 0) {
                            for (;;) {
                                v56 = (struct s_1451ff4b0_61 *)v56->f0x8_64;
                                v59 = v56 == NULL;
                                if (((v56 != NULL) & (v56 != v57)) == 0) break;
                            }
                        }
                    } else {
                        v59 = *(uint64_u *)&g_146dbf378 == 0;
                    }
                    v44 = v59 != 0 ? NULL : v54;
                }
            }
        }
    }
    v60 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x3e40 : (uint64_t)a1 + 0x4790;
    if ((uint64_t)local_298 != v60) {
        v61 = (void *)(v60 + 4);
        *(uint32_u *)v61 = 0;
        v62 = *(uint32_u *)&local_298[4];
        if (v62 != 0) {
            v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 5);
            if (*(uint32_u *)v60 < v62) {
                *(uint32_u *)v60 = v62;
            }
            memcpy(((void *)(v60 + 16)), local_288, v63);
            *(uint32_u *)v61 = v62;
        }
    }
    *(uint8_t *)(v60 + 818) = v4;
    if (v44 != NULL) {
        v64 = *(uint32_u *)(v60 + 4);
        if (v64 != 0) {
            v65 = (void *)(v60 + 16);
            v66 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v67 = ((char *)(v65)) + v1 * 48;
                v68 = (struct s_1451ff4b0_46 *)sub_144e8b220(((void *)(v66->f0x10_64)), ((void *)(v66->f0x18_64)), *(uint32_u *)v67);
                v69 = v44->f0x20_16;
                if (v69 == 0) goto continue_b52;
                v70 = (struct s_1451ff4b0_47 *)v44->f0x18_64;
                v71 = v68->f0x1c_32;
                v72 = v69;
                v73 = v70;
                do {
                    v74 = v72 >> 1;
                    v75 = ((char *)((void *)v73)) + (v74 << 3);
                    v76 = *(uint32_u *)v75 >= v71;
                    v72 = v76 ? v74 : ~v74 + v72;
                    v73 = (struct s_1451ff4b0_47 *)(v76 ? (uint64_t)v73 : (uint64_t)v75 + 8);
                } while ((int64_t)v72 > 0);
                if ((uint64_t)v73 != (uint64_t)v70 + ((uint64_t)v69 << 3) && v73->f0x0_32 == v71) {
                    v77 = v73->f0x4_32;
                    *(uint128_t *)(((char *)(v67)) + 16) = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                }
            continue_b52:
                v1 = v1 + 1;
            } while (v1 != v64);
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        v78 = local_2d1;
        *(uint8_t *)(v60 + 817) = 0;
        v4 = local_2b4;
        *(uint8_t *)(v78 != 0 ? (uint64_t)a1 + 0x636a : (uint64_t)a1 + 0x6370) = v44->f0x8_8;
        *(uint8_t *)(v78 == 0 ? (uint64_t)a1 + 0x6371 : (uint64_t)a1 + 0x636b) = v44->f0x9_8;
        v1 = (v1 & 0xffffffffffffff00) | v78;
    }
    if (*(uint8_t *)local_2c0 == 0) {
        v79 = NULL;
    } else {
        v80 = (struct s_1451ff4b0_48 *)local_2c8;
        v81 = v80->f0x20_16;
        if (v81 == 0) {
            v79 = NULL;
        } else {
            v82 = (struct s_1451ff4b0_49 *)v80->f0x18_64;
            v83 = v81;
            v84 = v82;
            do {
                v85 = v83 >> 1;
                v86 = ((char *)((void *)v84)) + (v85 << 4);
                v87 = *(uint8_t *)v86;
                v83 = v87 > 1 ? v85 : ~v85 + v83;
                v84 = (struct s_1451ff4b0_49 *)(v87 < 2 ? (uint64_t)v86 + 16 : (uint64_t)v84);
            } while ((int64_t)v83 > 0);
            v88 = ((char *)((void *)v82)) + ((uint32_t)v81 << 4);
            if (v84 == v88) {
                v79 = NULL;
            } else if (v84->f0x0_8 != 2) {
                v79 = NULL;
            } else {
                v89 = (struct s_1451ff4b0_50 *)v84->f0x8_64;
                if (__builtin_expect(!!(v89 == NULL), 1)) {
                    v79 = NULL;
                } else {
                    v90 = *(uint64_u *)(v89->f0x0_64 + 8);
                    if (v90 != (uint64_t)class_1465eb148__vf1) {
                        v91 = (struct s_1451ff4b0_62 *)((fn_t)v90)(v89, v88, v83, v85);
                        v92 = *(ptr_u *)&g_146dbf398;
                        v93 = v91 == NULL;
                        v94 = v93;
                        if (((v91 == v92) | v93) == 0) {
                            for (;;) {
                                v91 = (struct s_1451ff4b0_62 *)v91->f0x8_64;
                                v94 = v91 == NULL;
                                if (((v91 != NULL) & (v91 != v92)) == 0) break;
                            }
                        }
                    } else {
                        v94 = *(uint64_u *)&g_146dbf398 == 0;
                    }
                    v79 = v94 != 0 ? NULL : v89;
                }
            }
        }
    }
    v95 = (uint8_t)v1 != 0 ? (uint64_t)a1 + 0x4180 : (uint64_t)a1 + 0x4ad0;
    if ((uint64_t)local_298 != v95) {
        v96 = (void *)(v95 + 4);
        *(uint32_u *)v96 = 0;
        v97 = *(uint32_u *)&local_298[4];
        if (v97 != 0) {
            v98 = ((uint64_t)v97 << 4) + ((uint64_t)v97 << 5);
            if (*(uint32_u *)v95 < v97) {
                *(uint32_u *)v95 = v97;
            }
            memcpy(((void *)(v95 + 16)), local_288, v98);
            *(uint32_u *)v96 = v97;
        }
    }
    *(uint8_t *)(v95 + 818) = v4;
    if (v79 != NULL) {
        v99 = *(uint32_u *)(v95 + 4);
        if (v99 != 0) {
            v100 = (void *)(v95 + 16);
            v101 = ((struct s_14005c700_37 *)(*(ptr_u *)(local_2d0 + 32)));
            v1 = 0;
            do {
                v102 = ((char *)(v100)) + v1 * 48;
                v103 = (struct s_1451ff4b0_53 *)sub_144e8b220(((void *)(v101->f0x10_64)), ((void *)(v101->f0x18_64)), *(uint32_u *)v102);
                v104 = v79->f0x20_16;
                if (v104 == 0) goto continue_b77;
                v105 = (struct s_1451ff4b0_54 *)v79->f0x18_64;
                v106 = v103->f0x1c_32;
                v107 = v104;
                v108 = v105;
                do {
                    v109 = v107 >> 1;
                    v110 = ((char *)((void *)v108)) + (v109 << 3);
                    v111 = *(uint32_u *)v110 >= v106;
                    v107 = v111 ? v109 : ~v109 + v107;
                    v108 = (struct s_1451ff4b0_54 *)(v111 ? (uint64_t)v108 : (uint64_t)v110 + 8);
                } while ((int64_t)v107 > 0);
                if ((uint64_t)v108 != (uint64_t)v105 + ((uint64_t)v104 << 3) && v108->f0x0_32 == v106) {
                    v112 = v108->f0x4_32;
                    *(uint128_t *)(((char *)(v102)) + 16) = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                }
            continue_b77:
                v1 = v1 + 1;
            } while (v1 != v99);
        }
        *(uint8_t *)(v95 + 817) = 0;
        v113 = local_2d1;
        v1 = (v1 & 0xffffffffffffff00) | v113;
        v114 = v79->f0x8_8;
        if (__builtin_expect(!!(v113 == 0), 1)) {
            v115 = (void *)local_2d0;
            *(uint8_t *)(((char *)(v115)) + 0x6372) = v114;
            *(uint8_t *)(((char *)(v115)) + 0x6373) = v79->f0x9_8;
            *(uint8_t *)(v95 + 819) = *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 616);
            return;
        }
        a1 = (struct s_1451ff4b0_0 *)local_2d0;
        a1->f0x636c_8 = v114;
        a1->f0x636d_8 = v79->f0x9_8;
    }
    v116 = (struct s_1451ff4b0_57 *)local_2c8;
    *(uint8_t *)(v95 + 819) = *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 616);
    if (__builtin_expect(!!(((uint8_t)*(uint64_u *)local_2c0 & (uint8_t)v1) != 1), 1)) {
        return;
    }
    a1->f0x5f74_32 = 0;
    if (v116->f0x38_16 == 0) {
        return;
    }
    v117 = ((char *)((void *)a1)) + 0x5f80;
    v118 = ((struct s_1400682f0_33 *)(((char *)((void *)v116)) + 40));
    v119 = 0;
    do {
        v120 = (uint64_t)v119 << 3;
        sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)(a1->f0x20_64 + 24))), ((struct s_14002cac0_1 *)(local_2b0)), *(uint32_u *)(v118->f0x8_64 + v120));
        if (*(uint8_t *)local_2b0 != 1) goto continue_b90;
        v121 = *(uint32_u *)&local_2b0[4];
        if (v121 != -1) {
            v123 = (void *)v118->f0x8_64;
            v122 = a1->f0x5f74_32;
            a1->f0x5f74_32 = v122 + 1;
            v124 = *(uint32_u *)(((char *)(v123)) + v120 + 4);
            v125 = ((char *)(v117)) + (uint64_t)v122 * 48;
            *(uint32_u *)v125 = v121;
            *(uint128_t *)(((char *)(v125)) + 16) = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            *(uint64_u *)(((char *)(v125)) + 32) = 0;
        }
    continue_b90:
        v126 = v119 + 1;
        v127 = v126 >= v118->f0x10_16;
        v118 = v127 ? NULL : v118;
        v128 = v127 ? 0 : v126;
        v119 = v128;
    } while (v119 != 0 || v118 != NULL);
    return;
}

int16_t class_146696f80__vf50(struct class_146696f80 *self, uint64_t a2)
{
    uint64_t v1;
    struct s_1451ffe80_32 *v2;

    v1 = (uint64_t)self->vt->vf26;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146696f80__vf26), 0)) {
        v2 = (struct s_1451ffe80_32 *)((fn_t)v1)(self);
        a2 = (uint32_t)a2;
    } else {
        v2 = (struct s_1451ffe80_32 *)self->f0x3b30_64;
    }
    return *(uint16_u *)(v2->f0x30_64 + ((uint64_t)(uint8_t)a2 << 2) + 2);
}

void sub_1451ffec0(struct s_145065a00_0 *a1, struct s_1451ffec0_1 *a2, struct s_1451ffec0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v18, v27;
    uint64_t v2, v5, v7, v9, v13, v19, v20, v22, v28, v29;
    struct s_1451ffec0_32 *v3;
    struct s_1451ffec0_33 *v4;
    void *v6, *v11, *v14, *v15, *v23, *v24;
    int32_t v8, v21;
    struct s_1451ffec0_34 *v10;
    bool v12;
    uint64_t v16, v25;
    struct s_1451ffec0_35 *v17;
    struct s_1451ffec0_36 *v26;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < a4), 1)) {
        v2 = (uint64_t)a2 + (uint64_t)a4 * 48 + 16;
        v3 = ((struct s_14007d850_1 *)(((char *)((void *)a2)) + (uint64_t)v1 * 48 + 16));
        do {
            v3->f0x0_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)v3)) + 16) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v3)) + 24) = 0x3f8000003f800000;
            v3->f0x20_64 = 0;
            v3 = ((struct s_14007d850_1 *)(((char *)((void *)v3)) + 48));
        } while ((uint64_t)v3 != v2);
    }
    a2->f0x4_32 = a4;
    sub_14505efe0(a3, ((struct s_144dfbe50_1 *)(local_78)), 0);
    v4 = (struct s_1451ffec0_33 *)a3->f0x8_64;
    v5 = a3->f0x10_8;
    v6 = (void *)v4->f0x0_64;
    v7 = *(uint64_u *)(((char *)(v6)) + 400);
    if (__builtin_expect(!!(v7 != (uint64_t)class_146696f80__vf50), 0)) {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(v4, v5, class_146696f80__vf50);
    } else {
        v9 = *(uint64_u *)(((char *)(v6)) + 208);
        if (__builtin_expect(!!(v9 != (uint64_t)class_146696f80__vf26), 0)) {
            v10 = (struct s_1451ffec0_34 *)((fn_t)v9)(v4, class_146696f80__vf26, class_146696f80__vf50);
        } else {
            v10 = (struct s_1451ffec0_34 *)v4->f0x3b30_64;
        }
        v8 = *(uint16_u *)(v10->f0x30_64 + (v5 << 2) + 2);
    }
    v11 = (void *)a5;
    v12 = v8 > (int32_t)a4;
    if (__builtin_expect(!!(!v12 && (int32_t)a4 >= 1), 0)) {
        v13 = a4;
        v14 = ((char *)((void *)a1)) + 0x61c0;
        v15 = ((char *)((void *)a2)) + v13 * 48;
        v16 = v13 + 1;
        for (;;) {
            v17 = ((struct class_146696f80 *)(*(ptr_u *)local_78));
            v18 = *(uint32_u *)&local_78[8];
            v19 = *(uint64_u *)(v17->f0x0_64 + 240);
            if (v19 != (uint64_t)sub_144e05fe0) {
                v20 = ((fn_t)v19)(v17, v18);
            } else {
                v20 = sub_144e05fe0(v17, v18);
            }
            *(uint32_u *)(((char *)(v15)) - 32) = v20;
            *(uint64_u *)(((char *)(v15)) - 16) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v15)) - 8) = 0x3f8000003f800000;
            *(uint64_u *)v15 = sub_145065a00(a1, *(uint32_u *)v11, ((struct s_145065ec0_1 *)(v14)), ((struct s_14001cf40_32 *)(local_78)), 0);
            sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
            v16 = v16 - 1;
            *(uint128_t *)local_78 = local_68;
            if (v16 <= 1) {
                return;
            }
            v15 = ((char *)(v15)) - 48;
        }
    }
    if (__builtin_expect(!!(v12), 0)) {
        for (;;) {
            sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
            v21 = v8 - 1;
            *(uint128_t *)local_78 = local_68;
            if (v21 <= (int32_t)a4) break;
            v8 = v21;
        }
    }
    if ((int32_t)a4 < 1) {
        return;
    }
    v22 = a4;
    v23 = ((char *)((void *)a1)) + 0x61c0;
    v24 = ((char *)((void *)a2)) + v22 * 48;
    v25 = v22 + 1;
    do {
        v26 = ((struct class_146696f80 *)(*(ptr_u *)local_78));
        v27 = *(uint32_u *)&local_78[8];
        v28 = *(uint64_u *)(v26->f0x0_64 + 240);
        if (v28 != (uint64_t)sub_144e05fe0) {
            v29 = ((fn_t)v28)(v26, v27);
        } else {
            v29 = sub_144e05fe0(v26, v27);
        }
        *(uint32_u *)(((char *)(v24)) - 32) = v29;
        *(uint64_u *)(((char *)(v24)) - 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v24)) - 8) = 0x3f8000003f800000;
        *(uint64_u *)v24 = sub_145065a00(a1, *(uint32_u *)v11, ((struct s_145065ec0_1 *)(v23)), ((struct s_14001cf40_32 *)(local_78)), 0);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_78)), ((struct s_14001cf40_32 *)(&local_68)));
        v25 = v25 - 1;
        *(uint128_t *)local_78 = local_68;
        v24 = ((char *)(v24)) - 48;
    } while (v25 > 1);
    return;
}
