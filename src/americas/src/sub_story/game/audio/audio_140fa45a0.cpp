#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_14046abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea540.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

int32_t class_146515190::vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3)
{
    return ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf1(a2, a3);
}

int32_t class_146514c20::vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3)
{
    uint64_t rsi;
    uint64_t r9;
    struct s_140fa45b0_32 *v1;
    uint32_t v2, v3, v4, v9, v16, v17, v18, v19;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_140fa45b0_33 *v10;
    int32_t v11;
    uint32_t local_d0;
    uint8_t local_98[40];
    uint8_t local_60[56];

    if ((uint8_t)((struct class_146514a70 *)((struct class_146514a70 *)this))->vf1(a2, (uint64_t)(a3), (uint64_t)(r9))   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf42)(this, a3)   == 0) {
        return 0;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = this->f0x48_32;
    if (v3 == 0) {
        return v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return v2;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct class_1463e2310 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (__builtin_expect(!!(v7 == v8), 1)) {
                return v2;
            }
        }
    } else {
        v11 = v1->f0x14_32 - 1;
        if (__builtin_expect(!!(v11 < 0), 0)) {
            return v2;
        }
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct class_1463e2310 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return v2;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return v2;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_45();
    if (__builtin_expect(!!((uint8_t)sub_144e682e0(v10, ((struct s_144e68240_1 *)(local_98))) != 0), 0)) {
        v19 = *(uint32_u *)sub_1432ea540(((void *)(*(uint64_u *)&local_98[32])));
        this->f0x170_32 = v19 != 0 ? v19 : 0xc5632281;
    }
    if (a3->f0x848_64 == 0) {
        return v2;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_d0))->ctor_85();
    if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(&local_d0))) == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_45();
        if ((uint8_t)sub_144edd980(v10, ((struct s_1400fcfb0_32 *)(local_60))) == 0) {
            return v2;
        }
    }
    sub_140fa51f0(((struct class_1463e2020 *)(&local_d0)), ((void *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a3->f0x848_64 + 32) + 248))));
    this->f0x170_32 = local_d0;
    return v2;
}

int32_t class_146514a70::vf1(struct s_14004cb50_0 *a2, uint64_t x1, uint64_t x2)
{
    uint64_t v1;

    v1 = this->vt->vf2__purecall(this, a2);
    if ((uint8_t)v1 != 0) {
        ((struct class_146514850 *)(this))->sub_140fa4800(a2);
    }
    return v1;
}

int8_t class_146514c20::vf42(struct s_140fa47c0_1 *a2)
{
    struct s_140fa47c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140fa47c0_32 *)a2->f0x848_64;
    if (__builtin_expect(!!(v1 == NULL || (*(uint8_t *)(v1->f0x20_64 + 153) & 7) != 5), 0)) {
        v2 = 0;
    } else {
        this->vt->vf23(this);
        v2 = 1;
    }
    return v2;
}

int8_t class_146514850::sub_140fa4800(struct s_14004cb50_0 *a2)
{
    void *rax;
    int32_t v1, v2, v4, v6, v7, v8, v12, v16;
    uint64_t v3, v9, v11, v14, v15;
    struct s_140fa4800_32 *v5;
    void *v10, *v13;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[64];

    if (a2 == NULL) {
        this->f0x5e_8 = (this->f0x5e_8 & 0xbf) | ((this->f0x54_32 != -1) << 6);
        return 1;
    }
    if (this->f0x54_32 == -1) {
        return 0;
    }
    local_88 = (uint64_t)local_80;
    *(uint64_u *)local_90 = 16;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        rax = (void *)(uint64_t)v1;
        this->f0x5e_8 = (this->f0x5e_8 & 0xbf) | ((this->f0x54_32 != -1) << 6);
        return 1;
    }
    v2 = this->f0x4c_32;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_140fa4800_32 *)(*(ptr_u *)(a2->f0x10_64 + (v3 << 3))));
        if (v5 == NULL || v5->f0x96_8 != 6 || v5->f0x90_32 != v2) goto continue_b6;
        v6 = *(uint32_u *)&local_90[4];
        if (v6 == *(uint32_u *)local_90) {
            v7 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            if (v7 < 17) {
                v8 = v6;
                v9 = (uint64_t)local_80;
            } else {
                v9 = sub_144d9c140(4, (uint64_t)v7 << 2);
                v8 = *(uint32_u *)&local_90[4];
            }
            v10 = (void *)local_88;
            if (v8 != 0) {
                memcpy(((void *)(v9)), v10, (uint64_t)v8 << 2);
                v10 = (void *)local_88;
            }
            if (((v10 == NULL) | ((void *)local_80 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            local_88 = v9;
            *(uint32_u *)local_90 = v7;
            v11 = *(uint32_u *)&local_90[4];
        } else {
            v11 = v6;
            v9 = local_88;
        }
        *(uint32_u *)&local_90[4] = v11 + 1;
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v11 << 2)) = v3;
        v4 = a2->f0xc_32;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    rax = (void *)local_88;
    v12 = *(uint32_u *)&local_90[4];
    if (v12 != 0) {
        v13 = (void *)a2->f0x10_64;
        v14 = (uint64_t)v12 << 2;
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)(((char *)(rax)) + v15) << 3)) + 120);
            if (v16 != 0) break;
            v15 = v15 + 4;
            if (v14 == v15) goto L_b25;
        }
        this->sub_140a0f9d0(v16);
        rax = (void *)local_88;
    }
L_b25:
    *(uint32_u *)&local_90[4] = 0;
    if (__builtin_expect(!!((void *)local_80 != rax && rax != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(rax,   &rax);
    }
    this->f0x5e_8 = (this->f0x5e_8 & 0xbf) | ((this->f0x54_32 != -1) << 6);
    return 1;
}

struct class_1463e2020 *class_1463e2020::ctor_45()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x921f621a;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 104;
    return this;
}

void class_146514c20::vf23()
{
    uint8_t v1;
    uint16_t v2;
    struct s_140fa49f0_32 *v3;
    uint32_t v4, v8, v9, v10, v11;
    uint64_t v5, v7, v14;
    void *v6, *v12, *v13, *v15;

    v1 = __undef8();
    v2 = __undef16();
    if (this->f0x124_32 != 0) {
        return;
    }
    v3 = (struct s_140fa49f0_32 *)this->f0x70_64;
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        this->f0x5e_8 = this->f0x5e_8 | 0x20;
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = ((char *)((void *)this)) + 304;
    v7 = 0;
    do {
        v8 = *(uint32_u *)*(uint64_u *)(((char *)((void *)v3)) + v7 + 8);
        v9 = this->f0x124_32;
        if (__builtin_expect(!!(v9 == this->f0x120_32), 0)) {
            v10 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            if (__builtin_expect(!!(v10 < 5), 0)) {
                v11 = v9;
                v12 = v6;
            } else {
                v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
                v11 = this->f0x124_32;
            }
            if (v11 != 0) {
                memcpy(v12, ((void *)(this->f0x128_64)), (uint64_t)v11 << 4);
            }
            v13 = (void *)this->f0x128_64;
            if (((v13 == NULL) | (v6 == v13)) == 0) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            this->f0x128_64 = (uint64_t)v12;
            this->f0x120_32 = v10;
            v14 = this->f0x124_32;
        } else {
            v14 = v9;
            v12 = (void *)this->f0x128_64;
        }
        v7 = v7 + 8;
        this->f0x124_32 = v14 + 1;
        v15 = ((char *)(v12)) + ((uint64_t)(uint32_t)v14 << 4);
        *(uint32_u *)v15 = v8;
        *(uint8_t *)(((char *)(v15)) + 4) = 0;
        *(uint16_u *)(((char *)(v15)) + 5) = v2;
        *(uint8_t *)(((char *)(v15)) + 7) = v1;
        *(uint64_u *)(((char *)(v15)) + 8) = 0;
    } while (v5 != v7);
    this->f0x5e_8 = this->f0x5e_8 | 0x20;
    return;
}

int8_t class_146514a70::vf2(struct s_14004cb50_0 *a2)
{
    uint32_t v1, v2, v3, v6, v11, v12, v15, v17, v22, v24, v26, v27, v29, v30, v42, v43, v44, v48, v49,
        v55;
    void *v4, *v13, *v45, *v52;
    uint64_t v5, v9, v10, v14, v18, v19, v23, v25, v46, v50, v51, v53, v56, v57, v58;
    struct s_140fa4b30_32 *v7;
    struct s_140fa4b30_33 *v8;
    struct s_140fa4b30_34 *v16;
    struct s_140fa4b30_35 *v20;
    uint8_t v21, v31, v32, v33, v35, v36, v38, v39;
    int8_t v28;
    struct s_140fa4b30_37 *v34;
    struct s_140fa4b30_38 *v37;
    uint16_t v40;
    struct s_1420619e0_1 *v41;
    struct s_140fa4b30_40 *v47;
    struct s_140fa4b30_41 *v54;
    uint8_t local_168[160];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    ((struct class_146514850 *)(this))->sub_14046abc0();
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        this->f0x70_64 = 0;
        return 0;
    }
    v2 = this->f0x48_32;
    v3 = this->f0x4c_32;
    v4 = (void *)a2->f0x10_64;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        v7 = ((struct s_140fa4b30_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v7 == NULL || v7->f0x80_32 != v2 || v7->f0x84_32 != v3) goto continue_b5;
        if ((v7->f0x2c_8 & 0xf) != 4 || (v7->f0x2e_8 & 1) != 0 || v7->f0x2d_8 <= 239) {
            if ((v7->f0x4c_8 & 0xf) != 4 || (v7->f0x4e_8 & 1) != 0 || v7->f0x4d_8 < 240) {
                if ((v7->f0x6c_8 & 0xf) != 4 || (v7->f0x6e_8 & 1) != 0) goto continue_b5;
                if (v7->f0x6d_8 <= 239) goto continue_b5;
            }
        }
        if (v6 != -1) {
            this->f0x70_64 = 0;
            return 0;
        }
        v6 = v5;
    continue_b5:
        v5 = v5 + 1;
    } while (v1 != v5);
    if ((int32_t)v6 < 0) {
        this->f0x70_64 = 0;
        return 0;
    }
    v8 = ((struct s_140fa4b30_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v6 << 3))));
    if (v8->f0x96_8 != 0) {
        return 0;
    }
    v9 = v8->f0x0_64;
    if (v9 != 0) {
        this->f0x70_64 = v9 + 8;
    }
    *(uint32_u *)&local_168[60] = 0;
    v10 = 0;
    v11 = v3;
    v12 = 0;
    v13 = ((char *)((void *)this)) + 66;
    v14 = 0;
    v15 = v1;
    do {
        v16 = ((struct s_140f88430_36 *)(*(ptr_u *)(a2->f0x10_64 + (v10 << 3))));
        if (v16 == NULL || v16->f0x80_32 != v2) goto continue_b26;
        if (v16->f0x84_32 != v11) goto continue_b26;
        if ((v16->f0x2c_8 & 0xf) == 4 && v16->f0x2d_8 >= 240 && (v16->f0x2e_8 & 1) == 0) {
            v17 = v16->f0x28_32;
            if ((~v17 & 0x3fffff) != 0) {
                *(uint32_u *)&local_168[44] = v12;
                *(ptr_u *)&local_168[48] = v13;
                v18 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v17);
                v11 = v11;
                v13 = *(ptr_u *)&local_168[48];
                v12 = *(uint32_u *)&local_168[44];
                if (v18 != 0) {
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        v20 = ((struct s_140f88430_37 *)(((char *)((void *)v16)) + 16));
                        v21 = 0;
                        goto L_b50;
                    }
                }
            }
        }
        if ((v16->f0x4c_8 & 0xf) == 4 && v16->f0x4d_8 >= 240 && (v16->f0x4e_8 & 1) == 0) {
            v22 = v16->f0x48_32;
            if ((~v22 & 0x3fffff) != 0) {
                *(uint32_u *)&local_168[44] = v12;
                *(ptr_u *)&local_168[48] = v13;
                v23 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v22);
                v11 = v11;
                v13 = *(ptr_u *)&local_168[48];
                v12 = *(uint32_u *)&local_168[44];
                if (v23 != 0) {
                    v19 = *(uint64_u *)v23;
                    if (v19 != 0) {
                        v20 = ((struct s_140f88430_37 *)(((char *)((void *)v16)) + 48));
                        v21 = 1;
                        goto L_b50;
                    }
                }
            }
        }
        if ((v16->f0x6c_8 & 0xf) != 4 || v16->f0x6d_8 < 240 || (v16->f0x6e_8 & 1) != 0) goto continue_b26;
        v24 = v16->f0x68_32;
        *(uint64_u *)&local_168[48] = v14;
        *(uint32_u *)&local_168[44] = v11;
        if ((~v24 & 0x3fffff) != 0) {
            v25 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v24);
            if (v25 != 0) {
                v19 = *(uint64_u *)v25;
                v11 = *(uint32_u *)&local_168[44];
                v14 = *(uint64_u *)&local_168[48];
                if (v19 == 0) goto continue_b26;
                v20 = ((struct s_140f88430_37 *)(((char *)((void *)v16)) + 80));
                v21 = 2;
                goto L_b50;
            }
        }
        v11 = *(uint32_u *)&local_168[44];
        v14 = *(uint64_u *)&local_168[48];
        goto continue_b26;
    L_b50:
        v26 = v20->f0x18_32;
        v27 = *(uint32_u *)&local_168[60];
        v28 = v20->f0x1d_8 << 4;
        *(uint64_u *)(local_168 + ((uint64_t)v27 << 3) + 152) = v19;
        *(uint32_u *)&local_168[60] = v27 + 1;
        *(uint32_u *)(local_168 + ((uint64_t)(uint32_t)v14 << 2) + 72) = v26;
        this->f0x40_8 = v28 >> 4;
        this->f0x5c_8 = v21;
        this->f0x54_32 = v10;
        this->f0x42_16 = v16->f0x90_16;
        v15 = a2->f0xc_32;
        v12 = v12 + 1;
        v14 = (uint32_t)v14 + 1;
    continue_b26:
        v10 = v10 + 1;
    } while (v10 < v15);
    v29 = this->f0x44_32;
    sub_1438a5080(v13, v29);
    if ((int8_t)this->f0x5c_8 < 0) {
        this->f0x70_64 = 0;
        return 0;
    }
    v30 = this->f0x54_32;
    if (__builtin_expect(!!((int32_t)v30 < 0 || v12 != 1), 0)) {
        this->f0x70_64 = 0;
        return 0;
    }
    if (a2->f0xc_32 <= v30) {
        v31 = 0;
    } else {
        v31 = (*(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)v30 << 3)) + 148) >> 3) & 4;
    }
    v32 = (this->f0x5f_8 & 0xfb) | v31;
    this->f0x5f_8 = v32;
    if (a2->f0xc_32 <= v30) {
        v33 = 0;
    } else {
        v34 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)v30 << 3))));
        v33 = (v34->f0x94_8 >> 3) & 8;
    }
    v35 = (v32 & 0xf7) | v33;
    this->f0x5f_8 = v35;
    if (a2->f0xc_32 <= v30) {
        v36 = 0;
    } else {
        v37 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)v30 << 3))));
        v36 = (v37->f0x94_8 >> 3) & 0x10;
    }
    v38 = (v35 & 0xef) | v36;
    this->f0x5f_8 = v38;
    if (a2->f0xc_32 <= v30) {
        v39 = 0;
    } else {
        v40 = *(uint16_u *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)v30 << 3)) + 148);
        v39 = (uint8_t)(v40 >> 4) & 0x20;
    }
    this->f0x5f_8 = (v38 & 0xdf) | v39;
    v41 = ((struct s_1420619e0_1 *)(*(ptr_u *)&local_168[152]));
    sub_1438a62e0(((struct s_1438a62e0_0 *)(((char *)((void *)this)) + 24)), v41, *(uint32_u *)&local_168[72]);
    v42 = a2->f0xc_32;
    if (v42 != 0) {
        v43 = this->f0x48_32;
        v44 = this->f0x4c_32;
        v45 = (void *)a2->f0x10_64;
        v46 = 0;
        for (;;) {
            v47 = ((struct s_140f88430_41 *)(*(ptr_u *)(((char *)(v45)) + (v46 << 3))));
            if (v47 == NULL || v47->f0x80_32 != v43 || v47->f0x84_32 != v44) goto continue_b71;
            if ((v47->f0x4c_8 & 0xf) != 4 || v47->f0x4d_8 < 240 || (v47->f0x4e_8 & 1) != 0) goto continue_b71;
            v48 = v47->f0x48_32;
            if ((~v48 & 0x3fffff) == 0) {
                v49 = v42;
                break;
            }
            v50 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v48);
            if (v50 == 0) {
                v49 = v42;
                break;
            }
            v51 = *(uint64_u *)v50;
            if (v51 == 0) {
                v49 = v42;
                break;
            }
            this->f0x34_32 = v48;
            this->f0x20_64 = v51;
            v49 = a2->f0xc_32;
            break;
        continue_b71:
            v46 = v46 + 1;
            if (__builtin_expect(!!(v42 == v46), 0)) {
                v49 = v42;
                break;
            }
        }
        if (v49 != 0) {
            v52 = (void *)a2->f0x10_64;
            v53 = 0;
            do {
                v54 = ((struct s_140f88430_42 *)(*(ptr_u *)(((char *)(v52)) + (v53 << 3))));
                if (v54 == NULL || v54->f0x80_32 != v43 || v54->f0x84_32 != v44) goto continue_b85;
                if ((v54->f0x6c_8 & 0xf) != 4 || v54->f0x6d_8 < 240 || (v54->f0x6e_8 & 1) != 0) goto continue_b85;
                v55 = v54->f0x68_32;
                if ((~v55 & 0x3fffff) == 0) goto L_b95;
                v56 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v55);
                if (v56 == 0) goto L_b95;
                v57 = *(uint64_u *)v56;
                if (v57 == 0) goto L_b95;
                this->f0x38_32 = v55;
                this->f0x28_64 = v57;
                goto L_b95;
            continue_b85:
                v53 = v53 + 1;
            } while (v49 != v53);
        }
    }
L_b95:
    this->f0x5e_8 = this->f0x5e_8 | 0x20;
    v58 = ((struct class_146514850 *)(this))->sub_1420619e0(v41);
    if ((uint8_t)v58 != 0) {
        return 1;
    }
    return 0;
}

int8_t class_146514d80::vf42(struct s_140fa5050_1 *a2)
{
    uint64_t v1, v7, v8, v14, v15;
    struct s_140fa5050_32 *v2;
    uint32_t v3, v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13;
    struct s_140fa5050_33 *v10;
    uint32_t v11;
    struct s_1409665a0_0 *v19;
    struct s_140fa5050_34 *v20;

    v1 = a2->f0x848_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f858));
    if (v2 == NULL) {
        this->vt->vf23(this);
        return v1 != 0;
    }
    v3 = this->f0x2f0_32;
    if (v3 == 0) {
        this->vt->vf23(this);
        return v1 != 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            this->vt->vf23(this);
            return v1 != 0;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140fa5050_33 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                this->vt->vf23(this);
                return v1 != 0;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            this->vt->vf23(this);
            return v1 != 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140fa5050_33 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                this->vt->vf23(this);
                return v1 != 0;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        v19 = (struct s_1409665a0_0 *)sub_144f56f90(a2);
        if (v19 != NULL) {
            v20 = (struct s_140fa5050_34 *)v10->f0x10_64;
            sub_1409665a0(v19, v20->f0xc_32, v20->f0x10_32, v20->f0x14_32, v20->f0x18_32);
        }
    }
    this->vt->vf23(this);
    return v1 != 0;
}

void class_146514d80::vf23()
{
    void *v1;
    uint64_t v2, v3, v4;

    ((struct class_146514c20 *)((struct class_146514c20 *)this))->vf23();
    if (this->f0x194_32 == 0) {
        if (*(uint32_u *)(this->f0x70_64 + 4) != 0) {
            v1 = ((char *)((void *)this)) + 400;
            v2 = 0;
            do {
                v3 = ((uint64_t)(sub_140afede0(((struct s_1400056a0_0 *)(v1)))));
                v4 = v2 + 1;
                *(uint32_u *)v3 = *(uint32_u *)*(uint64_u *)(this->f0x70_64 + (v2 << 3) + 8);
                v2 = v4;
            } while (v2 < *(uint32_u *)(this->f0x70_64 + 4));
        }
    }
    return;
}

void sub_140fa51f0(struct class_1463e2020 *a1, void *a2)
{
    uint32_t v1;
    struct s_140fa51f0_32 *v2;

    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31470 << 1)) == 0xffff) {
        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c3147c << 1)) == 0xffff) {
            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31488 << 1)) == 0xffff) {
                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31494 << 1)) == 0xffff) {
                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314a0 << 1)) == 0xffff) {
                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314ac << 1)) == 0xffff) {
                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314b8 << 1)) == 0xffff) {
                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314c4 << 1)) == 0xffff) {
                                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314d0 << 1)) == 0xffff) {
                                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314dc << 1)) == 0xffff) {
                                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314e8 << 1)) == 0xffff) {
                                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c314f4 << 1)) == 0xffff) {
                                                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31500 << 1)) == 0xffff) {
                                                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c3150c << 1)) == 0xffff) {
                                                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31518 << 1)) == 0xffff) {
                                                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31524 << 1)) == 0xffff) {
                                                                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31530 << 1)) == 0xffff) {
                                                                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c3153c << 1)) == 0xffff) {
                                                                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31548 << 1)) == 0xffff) {
                                                                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31554 << 1)) == 0xffff) {
                                                                                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31560 << 1)) == 0xffff) {
                                                                                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c3156c << 1)) == 0xffff) {
                                                                                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31578 << 1)) == 0xffff) {
                                                                                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31584 << 1)) == 0xffff) {
                                                                                                    if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c31590 << 1)) == 0xffff) {
                                                                                                        if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c3159c << 1)) == 0xffff) {
                                                                                                            if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c315a8 << 1)) == 0xffff) {
                                                                                                                if (*(uint16_u *)(((char *)(a2)) + ((int64_t)*(int32_u *)&g_146c315b4 << 1)) == 0xffff) {
                                                                                                                    v1 = 0;
                                                                                                                    *(uint32_u *)a1 = v1;
                                                                                                                    return;
                                                                                                                }
                                                                                                                v2 = (struct s_140fa51f0_32 *)&g_146c315b4;
                                                                                                            } else {
                                                                                                                v2 = (struct s_140fa51f0_32 *)&g_146c315a8;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v2 = (struct s_140fa51f0_32 *)&g_146c3159c;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v2 = (struct s_140fa51f0_32 *)&g_146c31590;
                                                                                                    }
                                                                                                } else {
                                                                                                    v2 = (struct s_140fa51f0_32 *)&g_146c31584;
                                                                                                }
                                                                                            } else {
                                                                                                v2 = (struct s_140fa51f0_32 *)&g_146c31578;
                                                                                            }
                                                                                        } else {
                                                                                            v2 = (struct s_140fa51f0_32 *)&g_146c3156c;
                                                                                        }
                                                                                    } else {
                                                                                        v2 = (struct s_140fa51f0_32 *)&g_146c31560;
                                                                                    }
                                                                                } else {
                                                                                    v2 = (struct s_140fa51f0_32 *)&g_146c31554;
                                                                                }
                                                                            } else {
                                                                                v2 = (struct s_140fa51f0_32 *)&g_146c31548;
                                                                            }
                                                                        } else {
                                                                            v2 = (struct s_140fa51f0_32 *)&g_146c3153c;
                                                                        }
                                                                    } else {
                                                                        v2 = (struct s_140fa51f0_32 *)&g_146c31530;
                                                                    }
                                                                } else {
                                                                    v2 = (struct s_140fa51f0_32 *)&g_146c31524;
                                                                }
                                                            } else {
                                                                v2 = (struct s_140fa51f0_32 *)&g_146c31518;
                                                            }
                                                        } else {
                                                            v2 = (struct s_140fa51f0_32 *)&g_146c3150c;
                                                        }
                                                    } else {
                                                        v2 = (struct s_140fa51f0_32 *)&g_146c31500;
                                                    }
                                                } else {
                                                    v2 = (struct s_140fa51f0_32 *)&g_146c314f4;
                                                }
                                            } else {
                                                v2 = (struct s_140fa51f0_32 *)&g_146c314e8;
                                            }
                                        } else {
                                            v2 = (struct s_140fa51f0_32 *)&g_146c314dc;
                                        }
                                    } else {
                                        v2 = (struct s_140fa51f0_32 *)&g_146c314d0;
                                    }
                                } else {
                                    v2 = (struct s_140fa51f0_32 *)&g_146c314c4;
                                }
                            } else {
                                v2 = (struct s_140fa51f0_32 *)&g_146c314b8;
                            }
                        } else {
                            v2 = (struct s_140fa51f0_32 *)&g_146c314ac;
                        }
                    } else {
                        v2 = (struct s_140fa51f0_32 *)&g_146c314a0;
                    }
                } else {
                    v2 = (struct s_140fa51f0_32 *)&g_146c31494;
                }
            } else {
                v2 = (struct s_140fa51f0_32 *)&g_146c31488;
            }
        } else {
            v2 = (struct s_140fa51f0_32 *)&g_146c3147c;
        }
    } else {
        v2 = (struct s_140fa51f0_32 *)&g_146c31470;
    }
    v1 = v2->f0x4_32;
    *(uint32_u *)a1 = v1;
    return;
}
