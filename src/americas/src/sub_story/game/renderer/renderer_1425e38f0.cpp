#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e3670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7f50.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"
#include "americas/src/sub_story/game/renderer/renderer_1458867b0.h"
#include "americas/src/sub_story/game/peds/peds_14598a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a42a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b59840.h"

struct class_146520fd0 *class_146520fd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146520fd0_vtbl *)((void *)&g_146520fd0));
    this->vf6();
    if (this->f0x20a_16 != 0) {
        v1 = this->f0x200_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146520fd0::vf2(struct s_1400f9670_36 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct class_146520fd0 *self = this;
    uint128_t v1;
    struct s_14056eb30_0 *v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v8, v10, v11, v13;
    void *v9;
    struct s_14047eb00_0 *v12;
    uint32_t v14;
    uint64_t local_198;
    uint8_t local_180[72];
    uint8_t local_130[10];
    uint8_t local_120[40];
    uint8_t local_f8[160];

    ((struct class_146202f98 *)((struct class_146202f98 *)&local_198))->ctor();
    local_198 = (uint64_t)&g_146202f88;
    *(uint32_u *)&local_120[24] = 0;
    *(uint64_u *)&local_120[32] = 0;
    ((struct class_146202f98 *)((struct class_146202f98 *)local_f8))->ctor();
    *(ptr_u *)local_f8 = (void *)&g_146202f88;
    *(uint32_u *)&local_f8[144] = 0;
    *(uint64_u *)&local_f8[152] = 0;
    ((struct class_146202f98 *)((struct class_146202f98 *)local_f8))->dtor();
    *(uint32_u *)&local_120[24] = a3;
    *(uint64_u *)&local_120[32] = 0;
    self->vt->vf1(self);
    if (a2 == NULL || a2->f0x90_32 == 682) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, a2, 0) == 0) {
            v1 = 0xbf800000;
        } else if ((uint8_t)sub_14598a7b0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, ((struct class_146202f88 *)(&local_198))) != 0) {
            v1 = a5;
        } else {
            v1 = 0xbf800000;
        }
    }
    self->f0xf0_64 = *(uint64_u *)&local_180[56];
    self->f0xfc_32 = *(uint32_u *)&local_180[64];
    *(uint128_t *)(((char *)((void *)self)) + 272) = *(uint128_t *)&local_180[40];
    if ((void *)&self->f0x58_64 != local_130) {
        v3 = self->f0x60_16;
        v4 = *(uint16_u *)&local_130[8];
        if (v3 == v4 || self->f0x62_16 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = self->f0x58_64;
            if (v7 == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = self->f0x60_16;
                v6 = *(uint16_u *)&local_130[8];
            }
        }
        if (v5 == v6) {
            v8 = self->f0x58_64;
        } else {
            self->f0x60_16 = v6;
            self->f0x62_16 = v6;
            if (v6 == 0) {
                self->f0x58_64 = 0;
                goto L_b16;
            }
            v8 = sub_144d9c140(4, (uint32_t)v6 << 2);
            self->f0x58_64 = v8;
            v6 = self->f0x60_16;
        }
        if (v6 != 0) {
            v9 = *(ptr_u *)local_130;
            v10 = (uint32_t)v6 << 2;
            v11 = 0;
            do {
                *(uint32_u *)(v8 + v11) = *(uint32_u *)(((char *)(v9)) + v11);
                v11 = v11 + 4;
            } while (v10 != v11);
        }
    }
L_b16:
    sub_1459a4930(((struct s_140123730_33 *)(((char *)((void *)self)) + 104)), ((struct s_140040120_33 *)(local_120)));
    sub_140f6d640(((struct s_140f6d4e0_0 *)(self)), v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&local_180[68], v1));
    self->f0x12c_8 = self->f0x12c_8 | 5;
    self->f0x218_8 = self->f0x218_8 & 0xfd;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)self)) + 120)), ((struct s_140008d40_0 *)(local_180)));
    v12 = (struct s_14047eb00_0 *)self->f0x78_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x87_8 < 0 ? (uint64_t)&self->f0x78_64 : (v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_14678d1bb),   &v13);
    self->f0x20_32 = v13;
    v14 = self->f0xfc_32;
    if (self->f0xf4_32 / v14 * (self->f0xf0_32 / v14) < 0xffff) {
        self->vt->vf30(self);
        sub_1425e4b00(self, *(uint64_u *)&local_120[32], *(uint32_u *)&local_120[24], a4);
        self->vt->vf5(self);
        sub_141d26950();
        sub_145b59840(self);
        return ((struct class_146202f98 *)((struct class_146202f98 *)&local_198))->dtor();
    }
    __trap("bp");
}

void class_146520fd0::vf6()
{
    struct s_1425e4a80_0 *v1;
    struct s_144fb0380_0 *v2;
    uint32_t v3;
    uint64_t v4;

    sub_141d26950();
    sub_1425e4950(this);
    sub_1423ca960(0);
    v1 = (struct s_1425e4a80_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1425e4a80(v1);
    }
    v2 = (struct s_144fb0380_0 *)this->f0x150_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        this->f0x150_64 = 0;
    }
    sub_1425e4a80(((struct class_1461ecdb0 *)(this->f0x158_64)));
    this->vt->vf31(this, ((char *)((void *)this)) + ((uint32_t)this->f0xb8_8 << 4) + 136);
    this->vt->vf31(this, ((char *)((void *)this)) + ((uint32_t)this->f0xb9_8 << 4) + 136);
    v3 = this->f0x140_32;
    if ((~v3 & 0x3fffff) != 0) {
        sub_14528d980(*(uint32_u *)&g_14ab42e90, v3, 0);
    }
    this->f0x140_32 = 0x3fffff;
    this->f0x148_64 = 0;
    this->f0x18_64 = 0;
    this->f0x158_64 = 0;
    v4 = this->f0x200_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x12c_8 = this->f0x12c_8 & 0xfb;
    return;
}

uint64_t class_146520fd0::vf19(uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v16, v32, v33, v45, v49, v50, v51, v55, v58, v59, v61, v73, v75, v76, v77,
        v81, v82;
    void *v3, *v6, *v26, *v27, *v30, *v31, *v34, *v35, *v70, *v71, *v78, *v79, *v80, *v83, *v84;
    struct s_1425e3d20_33 *v7, *v44, *v63, *v66;
    struct s_1425e3d20_45 *v8;
    struct s_1425e3d20_46 *v9, *v18;
    uint8_t v10, v11, v13, v29, v40;
    uint32_t v12, v20, v21, v23, v36, v37, v38, v41, v47, v54, v64, v67;
    uint16_t v14, v15, v25, v28, v57, v60, v69, v72, v74;
    struct s_1425e3d20_37 *v17, *v42, *v48, *v56, *v65, *v68;
    struct s_1425e3d20_49 *v19, *v24;
    struct s_1425e3d20_50 *v22;
    struct s_1425e3d20_34 *v39, *v62;
    bool v43;
    struct s_1425e3d20_36 *v46;
    struct s_1425e3d20_39 *v52;
    struct s_1425e3d20_41 *v53;
    uint8_t local_5a[26];

    if (a2 == 0) {
        v1 = 504;
        v2 = 184;
    } else if (a2 != 1) {
        v1 = 506;
        v2 = 186;
    } else {
        v1 = 505;
        v2 = 185;
    }
    v3 = ((char *)((void *)this)) + 360;
    v4 = (uint32_t)*(uint8_t *)(((char *)((void *)this)) + v2) << 4;
    v5 = (uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)this)) + v1) * 3) << 4;
    if (this->f0x210_64 == -1) {
        v2 = sub_144de8620();
        this->f0x210_64 = v2;
    }
    this->f0x160_64 = 0;
    v6 = ((char *)(v3)) + v5;
    v7 = (struct s_1425e3d20_33 *)this->f0x18_64;
    if (v7 == NULL) {
        v8 = (struct s_1425e3d20_45 *)this->f0x158_64;
        if (v8 != NULL) {
            v9 = (struct s_1425e3d20_46 *)this->f0x148_64;
            if (v9 != NULL) {
                v10 = this->f0x218_8;
                if ((v10 & 1) != 0) {
                    v11 = v10;
                } else {
                    v12 = v8->f0x3e_8 != 3 ? (uint32_t)v8->f0x3c_16 : 1;
                    v13 = v8->f0x42_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v8 = (struct s_1425e3d20_45 *)this->f0x158_64;
                        v14 = (uint32_t)v13 << 12;
                        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                        v15 = (v12 << 5) | ((uint32_t)v13 & 0xf);
                        if (v8 == NULL) goto L_b70;
                        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v16));
                    } else {
                        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v16));
                        v15 = (v12 << 5) | ((uint32_t)v13 & 0xf);
                        v14 = (uint32_t)v13 << 12;
                    }
                    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v17->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = v15;
                        *(uint16_u *)&local_5a[4] = v14;
                        sub_144dbce00(v17, 0, v8, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                L_b70:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v18 = (struct s_1425e3d20_46 *)this->f0x148_64;
                    if (v18 != NULL) {
                        if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v19 = ((struct s_140004430_0 *)(*(ptr_u *)v16));
                            v19->f0x121a4_8 = 1;
                            *(uint32_u *)local_5a = 0xffffffff;
                            *(uint16_u *)&local_5a[4] = 0xffff;
                            sub_144dbce00(v19, 0, v18, ((struct s_140037f30_1 *)(local_5a)), 280);
                        }
                    }
                    v20 = 0;
                    while (v12 != v20) {
                        sub_1425e4800(((struct s_140032520_39 *)(this->f0x158_64)), v20, ((struct s_140032520_39 *)(this->f0x148_64)));
                        v21 = v20 + 1;
                        v20 = v21;
                    }
                    v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    if (v22->f0x8_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v22);
                    }
                    v8 = (struct s_1425e3d20_45 *)this->f0x158_64;
                    if (v8 != NULL) {
                        v23 = (uint32_t)v8->f0x12_16 - 1;
                        if (__builtin_expect(!!((uint16_t)v23 >= *(uint16_u *)&g_14a943ab8), 0)) {
                            v22 = (struct s_1425e3d20_50 *)(uint64_t)v23;
                        } else {
                            v24 = ((struct s_140004430_0 *)(*(ptr_u *)v16));
                            v24->f0x121a4_8 = 1;
                            *(uint16_u *)local_5a = 0;
                            *(uint16_u *)&local_5a[2] = v15;
                            *(uint16_u *)&local_5a[4] = v14;
                            ((void (*)(FD_ANYARGS))sub_144dbce00)(v24, 0, v8, local_5a, 257,   &v22);
                            v8 = (struct s_1425e3d20_45 *)this->f0x158_64;
                        }
                    }
                    v9 = (struct s_1425e3d20_46 *)this->f0x148_64;
                    v11 = this->f0x218_8;
                }
                this->f0x160_64 = (uint64_t)v8;
                *(uint16_u *)(((char *)(v6)) + 28) = v9->f0x38_16;
                this->f0x218_8 = (v11 & 0xfc) + 1;
            }
        }
    } else {
        v25 = this->f0x208_16;
        v26 = ((char *)((void *)this)) + v4;
        v27 = ((char *)(v26)) + 144;
        v28 = *(uint16_u *)v27;
        v29 = 1;
        if (__builtin_expect(!!(v25 == v28), 0)) {
            if (v25 == 0) {
                v29 = 0;
            } else {
                v30 = (void *)this->f0x200_64;
                v31 = *(ptr_u *)(((char *)(v26)) + 136);
                v32 = (uint32_t)v25 << 6;
                v33 = 0;
                for (;;) {
                    v34 = ((char *)(v31)) + v33;
                    v35 = ((char *)(v30)) + v33;
                    v36 = *(uint32_u *)v34 & 0x3fffff;
                    v37 = *(uint32_u *)v35 & 0x3fffff;
                    if ((uint8_t)(v37 != 0x3fffff ? (uint32_t)((v36 == v37) & (v36 != 0x3fffff)) : (uint32_t)(v36 == 0x3fffff)) != 1 || ((*(uint32_u *)(((char *)(v34)) + 52) ^ *(uint32_u *)(((char *)(v35)) + 52)) >> 30) & 1) break;
                    v33 = v33 + 64;
                    if (v32 == v33) {
                        v29 = 0;
                        break;
                    }
                }
            }
        }
        v38 = this->f0x140_32;
        v39 = (struct s_1425e3d20_34 *)sub_1425e4780(v38, this->f0x150_64, v38);
        if (v39 != NULL) {
            v40 = this->f0x218_8 & 2;
            if (((v40 == 0) | v29) == 1) {
                *(uint32_u *)&local_5a[6] = v7->f0x42_8;
                if (v40 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v7 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    }
                    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v41 = *(uint32_u *)&local_5a[6];
                        v42 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                        v42->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = ((uint32_t)v28 << 5) - 32;
                        *(uint16_u *)&local_5a[2] = (v41 & 0xf) | 0x20;
                        *(uint16_u *)&local_5a[4] = v41 << 12;
                        sub_144dbce00(v42, 0, v7, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                }
                *(uint64_u *)&local_5a[10] = v28;
                v43 = v29 == 0;
                if (!v43) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v44 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    v45 = *(uint64_u *)&local_5a[10];
                    v46 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v47 = *(uint32_u *)&local_5a[6];
                        v48 = (struct s_1425e3d20_37 *)v46->f0x12a8_64;
                        v48->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = ((uint32_t)v45 << 5) | (v47 & 0xf);
                        *(uint16_u *)&local_5a[4] = v47 << 12;
                        sub_144dbce00(v48, 0, v44, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                    if (v45 != 0) {
                        v49 = (uint32_t)*(uint64_u *)&local_5a[10] << 6;
                        *(ptr_u *)&local_5a[18] = ((char *)((void *)v46)) + 4776;
                        v50 = 0;
                        do {
                            v51 = *(uint64_u *)(((char *)(v26)) + 136) + v50;
                            if ((*(uint8_t *)(v51 + 55) & 0x40) == 0) goto continue_b37;
                            v52 = (struct s_1425e3d20_39 *)sub_1425e4780(this->f0x140_32, this->f0x150_64, *(uint32_u *)v51);
                            if (v52 == NULL) goto continue_b37;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                v53 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_5a[18]));
                                v53->f0x121a4_8 = 1;
                                *(uint32_u *)local_5a = 0xffffffff;
                                *(uint16_u *)&local_5a[4] = 0xffff;
                                sub_144dbce00(v53, 0, v52, ((struct s_140037f30_1 *)(local_5a)), 280);
                            }
                        continue_b37:
                            v50 = v50 + 64;
                        } while (v49 != v50);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v54 = *(uint64_u *)&local_5a[10];
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v56 = ((struct s_140004430_0 *)(*(ptr_u *)v55));
                    v56->f0x121a4_8 = 1;
                    *(uint32_u *)local_5a = 0xffffffff;
                    *(uint16_u *)&local_5a[4] = 0xffff;
                    sub_144dbce00(v56, 0, v39, ((struct s_140037f30_1 *)(local_5a)), 280);
                }
                if (!v43) {
                    v57 = *(uint16_u *)v27;
                    if (v57 != 0) {
                        v58 = 0;
                        v59 = 0;
                        v60 = v57;
                        do {
                            v61 = *(uint64_u *)(((char *)(v26)) + 136) + v58;
                            if ((*(uint8_t *)(v61 + 55) & 0x40) == 0) {
                                v62 = v39;
                            } else {
                                v62 = (struct s_1425e3d20_34 *)sub_1425e4780(this->f0x140_32, this->f0x150_64, *(uint32_u *)v61);
                                if (v62 == NULL) goto continue_b48;
                            }
                            sub_1425e4800(((struct s_140032520_39 *)(this->f0x18_64)), (uint32_t)v59, v62);
                            v60 = *(uint16_u *)v27;
                        continue_b48:
                            v59 = v59 + 1;
                            v58 = v58 + 64;
                        } while (v59 < v60);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v63 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    v54 = *(uint64_u *)&local_5a[10];
                    if (v63 != NULL && (uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v64 = *(uint32_u *)&local_5a[6];
                        v65 = ((struct s_140004430_0 *)(*(ptr_u *)v55));
                        v65->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = (v54 << 5) | (v64 & 0xf);
                        *(uint16_u *)&local_5a[4] = v64 << 12;
                        sub_144dbce00(v65, 0, v63, ((struct s_140037f30_1 *)(local_5a)), 257);
                    }
                }
                if ((this->f0x218_8 & 2) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v66 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    if (v66 != NULL && (uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v67 = *(uint32_u *)&local_5a[6];
                        v68 = ((struct s_140004430_0 *)(*(ptr_u *)v55));
                        v68->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = (v54 << 5) - 32;
                        *(uint16_u *)&local_5a[4] = v67 << 12;
                        *(uint16_u *)&local_5a[2] = (v67 & 0xf) | 0x20;
                        sub_144dbce00(v68, 0, v66, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                }
            }
            this->f0x160_64 = this->f0x18_64;
            *(uint16_u *)(((char *)(v6)) + 28) = v39->f0x38_16;
        }
    }
    v69 = this->f0x208_16;
    v70 = ((char *)((void *)this)) + v4;
    v71 = ((char *)(v70)) + 144;
    v72 = *(uint16_u *)v71;
    if (v69 == v72 || this->f0x20a_16 == 0) {
        v73 = v69;
        v74 = v72;
    } else {
        v75 = this->f0x200_64;
        if (v75 == 0) {
            v73 = v69;
            v74 = v72;
        } else {
            sub_144d9c130(v75);
            v73 = this->f0x208_16;
            v74 = *(uint16_u *)v71;
        }
    }
    if ((uint16_t)v73 != v74) {
        this->f0x208_16 = v74;
        this->f0x20a_16 = v74;
        if (v74 == 0) {
            this->f0x200_64 = 0;
            return v73;
        }
        v76 = (uint32_t)v74 << 6;
        v73 = sub_144d9c140(16, v76);
        v77 = 0;
        do {
            v78 = (void *)(v73 + v77);
            if (__builtin_expect(!!(v78 != NULL), 0)) {
                *(uint32_u *)v78 = 0x3fffff;
                *(uint64_u *)(((char *)(v78)) + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v78)) + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v78)) + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v78)) + 40) = 0xff7fffffff7fffff;
                v79 = ((char *)(v78)) + 56;
                *(uint8_t *)v79 = (*(uint8_t *)v79 & 0xfc) + 1;
                *(uint64_u *)(((char *)(v78)) + 48) = 0x2ffffffffffff;
            }
            v77 = v77 + 64;
        } while (v76 != v77);
        this->f0x200_64 = v73;
        v74 = this->f0x208_16;
    } else {
        v73 = this->f0x200_64;
    }
    if (v74 == 0) {
        return v73;
    }
    v80 = *(ptr_u *)(((char *)(v70)) + 136);
    v81 = ((uint32_t)v74 << 6) + (uint64_t)v80;
    v82 = 0;
    do {
        v83 = ((char *)(v80)) + v82;
        v84 = (void *)(v73 + v82);
        *(uint32_u *)v84 = *(uint32_u *)v83;
        *(uint128_t *)(((char *)(v84)) + 16) = *(uint128_t *)(((char *)(v83)) + 16);
        *(uint128_t *)(((char *)(v84)) + 32) = *(uint128_t *)(((char *)(v83)) + 32);
        *(uint8_t *)(((char *)(v84)) + 56) = *(uint8_t *)(((char *)(v83)) + 56);
        *(uint64_u *)(((char *)(v84)) + 48) = *(uint64_u *)(((char *)(v83)) + 48);
        v82 = v82 + 64;
    } while ((uint64_t)v83 + 64 != v81);
    return v73;
}

void class_146520fd0::vf32(uint16_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v7, v8, v9;
    struct s_1425e4610_35 *v3, *v5;
    struct s_1425e4610_37 *v6;

    if (this->f0x210_64 == -1) {
        return;
    }
    v1 = *(uint8_t *)(((char *)((void *)this)) + (a4 != 0 ? (uint64_t)(a4 != 1) + 505 : 504));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (a3 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = (uint32_t)a3 >> 2;
        sub_144da8e20(v3, a3, sub_144e3d460(v3, a3, ((char *)((void *)this)) + ((uint32_t)(v1 * 3) << 4) + 360, 48));
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x70c0) = 0;
    }
    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v6 = (struct s_1425e4610_37 *)this->f0x160_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x28_64;
    }
    v8 = (uint32_t)a2 >> 2;
    v9 = (uint64_t)v5 + (v8 << 3) + 64;
    if (*(uint64_u *)v9 != v7) {
        *(uint64_u *)v9 = v7;
        v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
        sub_144d9dcb0(v5, a2, 0);
        *(uint16_u *)(((char *)((void *)v5)) + (v8 << 1) + 0x6200) = 0;
    }
    return;
}

void class_146520fd0::vf33()
{
    this->f0x210_64 = 0xffffffffffffffff;
    this->f0x160_64 = 0;
    return;
}

void *sub_1425e4780(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    struct s_1425e4780_32 *v4;
    void *v5;

    v1 = a1 & 0x3fffff;
    v2 = a3 & 0x3fffff;
    v3 = v2 != 0x3fffff ? (uint32_t)((v1 == v2) & (v1 != 0x3fffff)) : (uint32_t)(v1 == 0x3fffff);
    if (__builtin_expect(!!((((a2 != 0) & v3) | (v2 == 0x3fffff)) != 0), 0)) {
        return (void *)(v3 != 0 ? a2 : 0);
    }
    v4 = ((struct s_140961290_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), a3)));
    if (__builtin_expect(!!(v4 == NULL || v4->f0x28_16 == 0), 0)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4->f0x30_64;
    }
    return v5;
}

int8_t sub_1425e4800(struct s_1425e4800_0 *a1, uint32_t a2, struct s_1425e4800_2 *a3)
{
    uint8_t v1, v2, v3, v8;
    uint64_t v4;
    uint32_t v5, v6, v9;
    struct s_1425e4800_35 *v7;
    uint32_t local_dc;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    v1 = a1->f0x42_8;
    v2 = v1;
    local_dc = a2;
    if (v1 != a3->f0x42_8 || a1->f0x38_16 != a3->f0x38_16) {
        return v2;
    }
    v3 = (v1 == 0) | (a1->f0x3a_16 != a3->f0x3a_16);
    if (v3 != 0) {
        return v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = a1->f0x42_8 * local_dc;
        v7 = ((struct s_1400364b0_32 *)(*(ptr_u *)v4));
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = a3;
        *(uint32_u *)&local_98[56] = v5;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
        *(ptr_u *)&local_d8[8] = a1;
        *(uint32_u *)&local_d8[56] = v6 + v5;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
        sub_1452dd400(v7, ((struct s_1404f4210_1 *)(local_d8)), ((struct s_1404f4210_2 *)(local_98)));
        v8 = a3->f0x42_8;
        v9 = v5 + 1;
        v5 = v9;
    } while (v5 < v8);
    return v8;
}

void sub_1425e4950(struct class_146520fd0 *a1)
{
    int32_t v1, v9, v15;
    uint64_t v2, v6, v12;
    void *v3, *v4, *v7, *v10;
    uint32_t v5, v8, v13;
    int64_t v11, v16;
    struct s_1425c5220_0 *v14;

    v1 = *(uint32_u *)&g_147651378;
    v2 = (int64_t)v1 << 2;
    v3 = ((char *)((void *)g_147651338)) + v2;
    if (v1 == 0) {
        v4 = (void *)g_147651338;
    } else {
        v5 = a1->f0x20_32;
        v6 = v2 - 4;
        v7 = NULL;
        for (;;) {
            v4 = ((char *)((void *)g_147651338)) + (uint64_t)v7;
            if (*(uint32_u *)v4 == v5) break;
            v7 = ((char *)(v7)) + 4;
            if (__builtin_expect(!!(v2 == (uint64_t)v7), 1)) {
                v4 = v3;
                goto L_b6;
            }
        }
        for (; v6 != (uint64_t)v7; v7 = ((void *)((uint64_t)v7 + 4))) {
            v8 = *(uint32_u *)(g_14765133c + (uint64_t)v7);
            if (v8 != v5) {
                *(uint32_u *)v4 = v8;
                v4 = ((char *)(v4)) + 4;
            }
        }
    }
L_b6:
    sub_1425e4aa0(v4, v3);
    v9 = *(uint32_u *)&g_1476514c0;
    if (v9 < 1) {
        return;
    }
    v10 = (void *)&g_1476513d0;
    v11 = 0;
    for (;;) {
        if (((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(*(uint64_u *)(((char *)(v10)) - 16)))))) == (uint64_t)a1) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            return;
        }
        v10 = ((char *)(v10)) + 16;
    }
    v12 = (uint64_t)(uint32_t)v11 << 4;
    if (*(uint8_t *)(g_1476513cd + v12) != 1) {
        v13 = v9;
    } else {
        v14 = ((struct s_140495970_32 *)(*(ptr_u *)(g_1476513c0 + v12)));
        if (v14 == NULL) {
            v13 = v9;
        } else {
            sub_1425c5210(v14);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
            v13 = *(uint32_u *)&g_1476514c0;
        }
    }
    v15 = v13 - 1;
    if (v15 <= (int32_t)v11) {
        v16 = (uint32_t)v15;
    } else {
        do {
            v11 = v11 + 1;
            *(uint128_u *)(((char *)(v10)) - 16) = *(uint128_u *)v10;
            v16 = (int64_t)*(int32_u *)&g_1476514c0 - 1;
            v10 = ((char *)(v10)) + 16;
        } while (v11 < v16);
    }
    *(uint32_u *)&g_1476514c0 = v16;
    return;
}

void sub_1425e4a80(struct s_1425e4a80_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x46_16 == 1) {
            sub_144fb0380(a1); return;
        }
    }
    return;
}

void *sub_1425e4aa0(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(int32_u *)&g_147651378;
    v2 = (v1 << 2) + (uint64_t)&g_147651338;
    if (v2 != (uint64_t)a2) {
        v3 = a2;
        v4 = a1;
        do {
            v5 = ((char *)(v3)) + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 4;
        } while ((uint64_t)v3 != v2);
        v1 = *(uint32_u *)&g_147651378;
    }
    *(uint32_u *)&g_147651378 = (uint32_t)v1 - (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 2);
    return a1;
}

void sub_1425e4b00(struct class_146520fd0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v12, v14, v15, v21;
    void *v3, *v5;
    struct s_1425e4b00_32 *v8, *v9;
    float v10, v11, v19, v20;
    uint64_t v13, v22;
    struct s_1425e4b00_33 *v16;
    uint16_t v17, v18;
    uint128_t v23;
    uint8_t local_30[14];

    if ((~a1->f0x140_32 & 0x3fffff) != 0) {
        return;
    }
    if (a1->f0x148_64 != 0) {
        return;
    }
    if (a2 != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 == -1) {
            v2 = 0x3fffff;
        } else {
            v3 = *(ptr_u *)&g_14ab42f08;
            v4 = v1;
            for (;;) {
                v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
                if (*(uint64_u *)v5 == a2) break;
                v6 = *(uint32_u *)(((char *)(v5)) + 12);
                if (v6 == -1) {
                    v2 = 0x3fffff;
                    goto L_b10;
                }
                v4 = v6;
            }
            v7 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v7 == -1) {
                v2 = 0x3fffff;
            } else {
                v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
            }
        }
    L_b10:
        a1->f0x140_32 = v2;
    }
    if (__builtin_expect(!!((uint16_t)a4 == 36), 0)) {
        v8 = (struct s_1425e4b00_32 *)sub_145779ed0(a3);
    } else {
        v8 = (struct s_1425e4b00_32 *)sub_1450cd090(a3);
    }
    a1->f0x148_64 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1456f7f50(((struct class_1461ecdb0 *)(v8)));
        if (a1->f0x158_64 == 0) {
            v9 = (struct s_1425e4b00_32 *)a1->f0x148_64;
            v10 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
            v11 = f32_fma(v10, 0.5f, a1->f0x124_f32) / v10;
            v12 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v11) + f32_round_floor(v11)));
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_30)), v9->f0x3f_8, v9->f0x38_16, v9->f0x3a_16, 1, 0, 255, v12 * v12 + 1, 1);
            v13 = *(uint64_u *)local_30;
            a1->f0x136_64 = *(uint64_u *)&local_30[6];
            a1->f0x130_64 = v13;
            a1->vt->vf29(a1, ((char *)((void *)a1)) + 344, ((char *)((void *)a1)) + 304);
        }
    }
    v14 = a1->f0x140_32;
    if ((~v14 & 0x3fffff) == 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_30, v14);
    sub_14044a6e0(*(uint32_u *)local_30, a4, 0);
    sub_141c82b20(0xffff);
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, a1->f0x140_32, 0);
    v15 = a1->f0x140_32;
    v16 = (struct s_1425e4b00_33 *)sub_1425e4780(v15, a1->f0x150_64, v15);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x38_16;
    if (v17 != 4) {
        v18 = v17;
    } else if (v16->f0x3a_16 != 4) {
        v18 = 4;
    } else {
        v16 = (struct s_1425e4b00_33 *)sub_1425e4e00(a1, v16->f0x3f_8);
        v18 = v16->f0x38_16;
    }
    v19 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
    v20 = f32_fma(v19, 0.5f, a1->f0x124_f32) / v19;
    v21 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v20) + f32_round_floor(v20)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_30)), v16->f0x3f_8, v18, v16->f0x3a_16, 1, 0, 255, v21 * v21 + 1, 1);
    v22 = *(uint64_u *)local_30;
    a1->f0xe_64 = *(uint64_u *)&local_30[6];
    a1->f0x8_64 = v22;
    a1->vt->vf29(a1, ((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 8);
    v23 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0xfc_32);
    a1->f0xc0_64 = v_fdiv32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4((uint64_t)v16->f0x38_32)));
    return;
}

void *sub_1425e4e00(struct class_146520fd0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;
    uint8_t local_88[16];
    uint8_t local_76[14];
    uint128_t local_68;
    uint8_t local_58[37];

    v1 = a1->f0xfc_32;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), a2, (uint16_t)v1, (uint16_t)v1, 1, 0, 255, 1, 1);
    v2 = v1 * v1;
    v3 = ((uint32_t)sub_144d9f3c0(a2) >> 3) * v2;
    v4 = (void *)sub_144f97130(v3);
    memset(v4, 0, v3);
    *(ptr_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = v3;
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[29] = 0;
    local_68 = 0;
    *(uint128_u *)local_88 = 0;
    v5 = (void *)sub_145204e60(0, ((struct s_140164db0_1 *)(local_76)), 0, 2, ((uint64_t)(local_58)), 8, 0, ((uint64_t)(&local_68)), *(uint64_u *)local_88, __unset(stack_50));
    a1->f0x150_64 = (uint64_t)v5;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
        v5 = (void *)a1->f0x150_64;
    }
    return v5;
}
