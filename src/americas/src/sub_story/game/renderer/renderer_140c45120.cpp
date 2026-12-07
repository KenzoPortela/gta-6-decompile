#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_1434e5510.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7eb0.h"

int32_t class_146412c90::vf28()
{
    uint32_t v1, v4, v5, v6, v8, v12, v13, v21, v24, v25, v26, v27, v30, v31, v32;
    uint16_t v2, v3, v33;
    struct s_1452cd0d0_0 *v7;
    uint64_t v9, v10, v15, v22, v38;
    struct s_140c45120_33 *v11;
    void *v14, *v39, *v40;
    struct s_140c45120_34 *v16;
    struct s_140c45120_32 *v17;
    uint128_t v18, v19, v20;
    struct s_140c45120_35 *v23;
    uint8_t v28, v29, v37;
    struct s_140c45120_36 *v34;
    struct s_140c45120_37 *v35;
    struct s_140c45120_38 *v36;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!((this->f0x709_8 & 8) != 0), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((this->f0x6f2_8 & 4) != 0 && ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        sub_1434e5510(this);
    }
    if (sub_1405bb2a0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x608_32) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = this->f0x708_16;
    v3 = v2 & 0x10;
    if (v3 != 0) {
        v4 = (uint32_t)v2 & 0xffef;
    } else {
        v4 = v2;
    }
    if ((v3 | (uint16_t)(v4 & 0x20)) == 0) {
        v5 = v2;
    } else {
        v6 = v4 & 0xffdf;
        this->f0x708_16 = v6;
        v5 = v6;
    }
    if ((this->f0x6f2_8 & 2) != 0) {
        v7 = (struct s_1452cd0d0_0 *)sub_145311f50(*(uint32_u *)(this->f0x10_64 + 156));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if (sub_1452cd0d0(v7) != 0) {
                v8 = this->f0x608_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    v10 = 0;
                } else {
                    v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        v12 = v11->f0x30_32;
                        v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                        v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
                    }
                }
                if (v10 != ((uint64_t)(sub_1452cd0d0(v7)))) {
                    v14 = ((char *)((void *)this)) + 1456;
                    if (((uint8_t)v5 & 8) == 0) {
                        this->f0x708_16 = v5 | 8;
                    }
                    sub_1456f7e60(((struct s_140003c80_0 *)(v14)), ((struct s_1400016d0_33 *)(sub_1452cd0d0(v7))));
                    sub_1456f7eb0(((struct s_140003c80_0 *)(v14)), ((void *)(this->f0x10_64)));
                }
            }
        }
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 1472) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v15 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(this->f0x10_64)))));
    if (v15 == 0) {
        sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
        v1 = 0;
    } else {
        v16 = (struct s_140c45120_34 *)sub_145451d80(((void *)(v15)));
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            if (__builtin_expect(!!((v16->f0x37_8 & 0x10) != 0), 1)) {
                local_78 = 0;
                if ((uint8_t)sub_1405c22d0(this, &local_78) == 0) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
                v17 = (struct s_140c45120_32 *)this->f0x10_64;
                local_68 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v18 = v_fsub32x4(local_78, local_58);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
                v21 = v17->f0x9c_32;
                if ((uint8_t)sub_144f47310(v21, 0) != 0) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
                v22 = v21;
            } else {
                v22 = *(uint32_u *)(this->f0x10_64 + 156);
            }
            v23 = (struct s_140c45120_35 *)sub_144dd7540(v22);
            if (v23 == NULL) {
                v24 = this->f0x6f0_32;
                if ((int16_t)v24 >= 0) {
                    if (__builtin_expect(!!((v24 >> 16) & 1), 0)) {
                        v25 = v16->f0x54_32;
                        goto L_b26;
                    }
                    goto L_b27;
                }
                v26 = v24;
            } else {
                v27 = this->f0x6f0_32;
                v28 = (v23->f0x8e8_64 != 0) & (v23->f0x11_8 >> 3);
                if ((int16_t)v27 > -1) {
                    v26 = v27;
                    v29 = v28;
                    goto L_b23;
                }
                if (v28 != 0) {
                    v30 = v16->f0x50_32;
                    v29 = 1;
                    if (this->f0x720_32 == v30) {
                        v26 = v27;
                        goto L_b23;
                    }
                    this->f0x720_32 = v30;
                    v31 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v26 = v27;
                    goto L_b46;
                }
                v26 = v27;
            }
            v32 = v16->f0x48_32;
            if (this->f0x720_32 == v32) {
                v29 = 0;
                goto L_b23;
            }
            this->f0x720_32 = v32;
            v31 = 0;
            v29 = 0;
        L_b46:
            v33 = this->f0x708_16;
            if (((uint8_t)v33 & 0x10) == 0) {
                this->f0x708_16 = (uint32_t)v33 | 0x10;
                v29 = v31;
            }
        L_b23:
            if (!((v26 >> 16) & 1)) goto L_b27;
            if (v29 != 0) {
                v25 = v16->f0x5c_32;
            } else {
                v25 = v16->f0x54_32;
            }
        L_b26:
            if (this->f0x738_32 != v25) {
                this->f0x738_32 = v25;
            }
        }
    L_b27:
        v34 = (struct s_140c45120_36 *)sub_140c45660(this);
        if (v34 == NULL) {
            sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
            v1 = 0;
        } else {
            v35 = (struct s_140c45120_37 *)sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156));
            v36 = (struct s_140c45120_38 *)sub_144f3a1d0(v34->f0x9c_32);
            if (v36 == NULL) {
                v37 = 1;
            } else {
                if ((uint8_t)sub_140c455c0(v36->f0x8_64) == 0) goto L_b41;
                v38 = sub_144f3f430(((struct s_1400016d0_33 *)(v36->f0x1420_64)), v36->f0x14c0_32);
                v37 = v38 == 0;
            }
            if (v35 != NULL && v37 != 0) {
                if ((uint8_t)sub_140d140b0(v35->f0x8_64) != 0) {
                    if (this->f0x750_32 != 0) {
                        sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                    v39 = ((char *)((void *)this)) + 1856;
                    sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v15))))), 107, ((struct s_140003340_34 *)(v39)), 0, 35);
                    sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        L_b41:
            if (this->f0x750_32 == 0) {
                sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                v1 = 0;
            } else {
                v40 = ((char *)((void *)this)) + 1856;
                sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v15))))), ((struct s_140003340_34 *)(v40)));
                sub_140c45620(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                v1 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v1;
}

int8_t sub_140c455c0(uint64_t a1)
{
    uint64_t v1;
    struct s_140c455c0_32 *v2;
    struct s_140c455c0_33 *v3;
    uint32_t v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140c455c0_32 *)sub_145161000(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), *(uint32_u *)(v1 + 156));
    if (v2 != NULL && v2->f0x118_16 != 0) {
        v3 = ((struct s_140c455c0_33 *)(*(ptr_u *)v2->f0x110_64));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe;
            return v4 == 2;
        }
    }
    return 0;
}

void sub_140c45620(struct s_140c45620_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140c45650(a2) != 0), 0)) {
        sub_140c45690(a1->f0x9c_32); return;
    }
    return;
}

int8_t sub_140c45650(uint32_t a1)
{
    return (a1 & 0x1f80000) != 0x180000;
}

uint64_t sub_140c45660(struct class_146412c90 *a1)
{
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 1472) == 0) {
        return 0;
    }
    return ((uint64_t)(sub_144f200a0(a1->f0x608_32)));
}

void sub_140c45690(uint32_t a1)
{
    struct s_140da82c0_0 *v1;

    v1 = (struct s_140da82c0_0 *)sub_1450bd950(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140da82c0(v1, 1); return;
}
