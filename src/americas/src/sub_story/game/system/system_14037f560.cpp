#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1420a2460.h"
#include "americas/src/sub_story/game/audio/audio_143efa960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

uint64_t class_14667eea8::vf1()
{
    uint128_t xmm6;
    struct s_14037f560_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v20;
    struct s_14037f560_33 *v3;
    uint32_t v5, v8, v15, v19, v22;
    struct s_14037f560_34 *v6;
    struct s_14037f560_35 *v10;
    struct s_14037f560_36 *v12;
    int32_t v13, v14, v16;
    void *v17, *v18, *v21;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_1465602f8 *)((struct class_1465602f8 *)this))->vf1();
    v1 = (struct s_14037f560_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x20_64;
    v3 = (struct s_14037f560_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v1 = (struct s_14037f560_32 *)((uint64_t)v1->f0x1c_32 & 0x7fffffff);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    while (v3->f0x40_32 != 0x6f8ef1cc) {
        v1 = (struct s_14037f560_32 *)(v4 - 72);
        if (v4 == 72) {
            return (uint64_t)v1;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v4 = (uint64_t)v1;
    }
    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v3, 0x2e88ed58))));
    v1 = (struct s_14037f560_32 *)sub_144f99560(((struct s_140014c60_34 *)(local_60)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = (*(uint32_u *)(((char *)((void *)v1)) + 36) & 0x7fffffff) + (*(uint32_u *)(((char *)((void *)v1)) + 20) & 0x7fffffff);
    if (v5 == 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_14037f560_34 *)v1;
    v7 = 0;
    do {
        v8 = v6->f0x14_32 & 0x7fffffff;
        if (v7 >= (v6->f0x24_32 & 0x7fffffff) + v8) goto continue_b14;
        if (v7 >= v8) {
            v9 = v6->f0x28_64;
            v10 = (struct s_14037f560_35 *)(((uint64_t)((uint32_t)v7 - v8) << 5) + (v9 != 1 ? v9 + (uint64_t)v6 + 40 : 0));
        } else {
            v11 = *(uint64_u *)(((char *)((void *)v1)) + 24);
            v10 = (struct s_14037f560_35 *)((v11 != 1 ? v11 + ((uint64_t)v1 + 24) : 0) + v7 * 12);
        }
        if (v10 == NULL) goto continue_b14;
        v12 = (struct s_14037f560_36 *)this->f0x28_64;
        v13 = v12->f0x4_32;
        if ((uint32_t)v13 == v12->f0x0_32) {
            local_68 = (uint64_t)v6;
            v14 = v13 / 2;
            v15 = ((uint32_t)(v13 + 1) > 2 ? v14 : 1) + v13;
            local_6c = v15;
            if (v15 < 5) {
                v16 = v13;
                v17 = ((char *)((void *)v12)) + 32;
            } else {
                v17 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v15 << 5);
                v16 = v12->f0x4_32;
            }
            if (v16 != 0) {
                memcpy(v17, ((void *)(v12->f0x10_64)), (int64_t)v16 << 5);
            }
            v18 = (void *)v12->f0x10_64;
            if (((v18 == NULL) | ((uint64_t)v12 + 32 == (uint64_t)v18)) == 0) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            v19 = local_6c;
            v12->f0x10_64 = (uint64_t)v17;
            v12->f0x0_32 = v19;
            v20 = v12->f0x4_32;
            v6 = (struct s_14037f560_34 *)local_68;
        } else {
            v20 = (uint32_t)v13;
            v17 = (void *)v12->f0x10_64;
        }
        v12->f0x4_32 = v20 + 1;
        v21 = ((char *)(v17)) + ((int64_t)(int32_t)v20 << 5);
        *(uint128_t *)v21 = v_eq32x4(xmm6, xmm6);
        *(uint16_u *)(((char *)(v21)) + 29) = 0;
        v22 = v10->f0x0_32;
        *(uint32_u *)(((char *)(v21)) + 16) = v22;
        *(uint32_u *)(((char *)(v21)) + 20) = v22;
        *(uint8_t *)(((char *)(v21)) + 28) = v10->f0x4_8;
    continue_b14:
        v7 = v7 + 1;
    } while (v7 != v5);
    return (uint64_t)v6;
}

uint64_t class_1465602f8::vf1()
{
    uint128_t xmm6;
    struct s_14037f780_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v13, v20, v22, v24, v26, v27, v33;
    struct s_14037f780_33 *v3;
    struct s_14037f780_34 *v5;
    uint32_t v6, v8, v18, v21, v23, v31;
    void *v10, *v12, *v25;
    struct s_144d9e2f0_0 *v14;
    struct s_14037f780_36 *v15;
    struct s_1453d3ca0_0 *v16;
    struct s_1401b5d90_0 *v17;
    struct s_144e3b950_0 *v19;
    struct s_144d9e2f0_0 *v28;
    struct s_14037f780_37 *v29;
    struct s_1401b5d90_0 *v30;
    struct s_144e3b950_0 *v32;
    uint8_t local_91;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;

    v1 = (struct s_14037f780_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x20_64;
    v3 = (struct s_14037f780_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v1 = (struct s_14037f780_32 *)((uint64_t)v1->f0x1c_32 & 0x7fffffff);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    while (v3->f0x40_32 != 0x6f8ef1cc) {
        v1 = (struct s_14037f780_32 *)(v4 - 72);
        if (v4 == 72) {
            return (uint64_t)v1;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v4 = (uint64_t)v1;
    }
    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v3, 0xf06fc956))));
    v5 = (struct s_14037f780_34 *)sub_144f99560(((struct s_140014c60_34 *)(local_60)));
    if (v5 != NULL) {
        v6 = (v5->f0x24_32 & 0x7fffffff) + (v5->f0x14_32 & 0x7fffffff);
        if (v6 != 0) {
            *(ptr_u *)&local_90[8] = ((char *)((void *)v5)) + 40;
            *(ptr_u *)&local_70[8] = ((char *)((void *)v5)) + 24;
            v7 = 0;
            do {
                v8 = v5->f0x14_32 & 0x7fffffff;
                if (v7 >= (v5->f0x24_32 & 0x7fffffff) + v8) {
                    v9 = 0;
                } else if (v7 >= v8) {
                    v10 = *(ptr_u *)&local_90[8];
                    v11 = *(uint64_u *)v10;
                    v9 = ((uint64_t)((uint32_t)v7 - v8) << 5) + (v11 != 1 ? (uint64_t)v10 + v11 : 0);
                } else {
                    v12 = *(ptr_u *)&local_70[8];
                    v13 = *(uint64_u *)v12;
                    v9 = (v13 != 1 ? (uint64_t)v12 + v13 : 0) + v7 * 12;
                }
                sub_144debac0(local_70, ((void *)(v9)));
                v14 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_70)));
                if (v14 == NULL) goto continue_b21;
                v15 = (struct s_14037f780_36 *)sub_1420a2460(((struct s_1400056a0_0 *)(this->f0x28_64)));
                sub_144debac0(local_90, ((void *)(sub_144d9e2f0(v14, 0x54ac7dd0))));
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)local_90));
                local_91 = 0;
                sub_1453d3ca0(v16, &local_91);
                v15->f0x1e_8 = local_91;
                *(uint128_t *)v15 = v_eq32x4(xmm6, xmm6);
                v15->f0x1d_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf0)(this, v14, v15);
                sub_140092750(&local_78, sub_144d9e2f0(v14, 0x8592e4d8));
                v17 = (struct s_1401b5d90_0 *)local_78;
                if ((uint8_t)sub_1401b5d90(v17) == 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint32_u *)sub_1403b78b0(v17);
                }
                v15->f0x10_32 = v18;
                v15->f0x14_32 = (uint32_t)sub_143efaff0(((struct s_14006aff0_33 *)(*(uint64_u *)local_70)));
                sub_144debac0(&local_80, ((void *)(sub_144d9e2f0(v14, 0x3165b05d))));
                v19 = (struct s_144e3b950_0 *)local_80;
                if ((uint8_t)sub_144e3b950(v19) == 0) {
                    v20 = ((uint64_t)v19 & 0xffffffffffffff00) | 6;
                } else {
                    v20 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)sub_143efb010(v19);
                }
                v15->f0x1c_8 = (uint8_t)sub_143efb040(v20);
            continue_b21:
                v7 = v7 + 1;
            } while (v7 != v6);
        }
    }
    sub_144debac0(local_70, ((void *)(sub_144d9e2f0(v3, 0x91db7902))));
    v1 = (struct s_14037f780_32 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_70)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v21 = (*(uint32_u *)(((char *)((void *)v1)) + 36) & 0x7fffffff) + (*(uint32_u *)(((char *)((void *)v1)) + 20) & 0x7fffffff);
    if (v21 == 0) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_90[8] = ((char *)((void *)v1)) + 40;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(((char *)((void *)v1)) + 20) & 0x7fffffff;
        if (v22 >= (*(uint32_u *)(((char *)((void *)v1)) + 36) & 0x7fffffff) + v23) {
            v24 = 0;
        } else if (v22 >= v23) {
            v25 = *(ptr_u *)&local_90[8];
            v26 = *(uint64_u *)v25;
            v24 = ((uint64_t)((uint32_t)v22 - v23) << 5) + (v26 != 1 ? (uint64_t)v25 + v26 : 0);
        } else {
            v27 = *(uint64_u *)(((char *)((void *)v1)) + 24);
            v24 = (v27 != 1 ? v27 + ((uint64_t)v1 + 24) : 0) + v22 * 12;
        }
        sub_144debac0(local_90, ((void *)(v24)));
        v28 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_90)));
        if (v28 == NULL) goto continue_b36;
        v29 = (struct s_14037f780_37 *)sub_143efb070(((struct s_140003fc0_0 *)(this->f0x28_64 + 160)));
        sub_140092750(&local_78, sub_144d9e2f0(v28, 0x8592e4d8));
        v30 = (struct s_1401b5d90_0 *)local_78;
        if ((uint8_t)sub_1401b5d90(v30) == 0) {
            v31 = 0;
        } else {
            v31 = *(uint32_u *)sub_1403b78b0(v30);
        }
        v29->f0x0_32 = v31;
        v29->f0x4_32 = (uint32_t)sub_143efaff0(((struct s_14006aff0_33 *)(*(uint64_u *)local_90)));
        sub_144debac0(&local_80, ((void *)(sub_144d9e2f0(v28, 0x3165b05d))));
        v32 = (struct s_144e3b950_0 *)local_80;
        if ((uint8_t)sub_144e3b950(v32) == 0) {
            v33 = ((uint64_t)v32 & 0xffffffffffffff00) | 6;
        } else {
            v33 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)sub_143efb010(v32);
        }
        v29->f0xc_8 = (uint8_t)sub_143efb040(v33);
    continue_b36:
        v22 = v22 + 1;
    } while (v22 != v21);
    return (uint64_t)v1;
}
