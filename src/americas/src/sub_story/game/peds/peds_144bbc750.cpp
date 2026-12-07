#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bbc750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_140ee24b0.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/scene/scene_1418281b0.h"
#include "americas/src/sub_story/game/peds/peds_141baa100.h"
#include "americas/src/sub_story/game/task/ai_142143870.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/animation/animation_1426f4a30.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/physics/physics_144bbd090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145cca5e0.h"
uint64_t sub_1435fee70(FD_ANYARGS);

void sub_144bbc750(struct s_144bbc750_0 *a1, struct s_144bbc750_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == 0) {
        sub_144bbd070(((struct s_1408dd160_0 *)(a1)), 6);
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_14151a7a0(a1, 1);
        sub_142b82f30(((struct s_1400016d0_33 *)(a1->f0xd20_64)), v1);
        v2 = a2->f0x14_32 & 0xfdffffff;
    } else {
        sub_144bbd070(((struct s_1408dd160_0 *)(a1)), 1);
        sub_14151a7a0(a1, 0);
        sub_142b82f30(((struct s_1400016d0_33 *)(a1->f0xd20_64)), 0);
        v2 = a2->f0x14_32 | 0x2000000;
    }
    a2->f0x14_32 = v2;
    sub_14151a710(a1, a3); return;
}

struct s_144bbc7d0_16 *sub_144bbc7d0(void *a1)
{
    struct s_144bbc7d0_16 *v1;

    v1 = (struct s_144bbc7d0_16 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 0x10;
    }
    return v1;
}

void sub_144bbc7f0(struct s_144bbc7f0_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x10_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144bbc860(((struct s_144bbc860_0 *)(a1->f0x0_64)), *(uint64_u *)(a1->f0x8_64 + 8), insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v1)), 0, 32)); return;
}

uint64_t sub_144bbc820(void)
{
    return sub_1435fee70(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a9b3db8)));
}

void sub_144bbc830(void *a1)
{
    sub_140310ff0(((struct s_1401dfbb0_32 *)(sub_144e59150(*(uint32_u *)(*(uint64_u *)a1 + 156))))); return;
}

uint64_t sub_144bbc850(void *a1)
{
    return sub_140ee2690(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

void sub_144bbc860(struct s_144bbc860_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_144bbc860_32 *v1;
    uint32_t v2, v3, v21, v22, v30, v33, v43, v46, v47, v54, v55, v58;
    uint64_t v4, v5, v6, v7, v36;
    struct s_144bbc860_33 *v8;
    struct s_144bbc860_35 *v9, *v14;
    int16_t v10, v11, v12, v13, v15;
    struct s_144bbc860_36 *v16;
    struct class_1462b03e0 *v17;
    bool v18;
    uint8_t v19, v20, v28, v31, v44, v52, v56;
    struct class_1462b03e0 *v23;
    struct class_1462b03e0 *v24;
    v256_t v25, v26, v27, v39, v40, v41, v49, v50, v51;
    struct s_144bbc860_37 *v29;
    struct s_144bbc860_38 *v32;
    struct s_144bbc860_39 *v34;
    struct s_144bbc860_40 *v35;
    struct s_1450cb0e0_0 *v37;
    struct class_1462b03e0 *v38;
    struct s_144bbc860_41 *v42;
    struct s_144bbc860_44 *v45;
    struct class_1462b03e0 *v48;
    struct s_144bbc860_42 *v53;
    struct s_144bbc860_43 *v57;
    uint8_t local_3e0[8];
    uint8_t local_3d8[8];
    uint8_t local_3d0[16];
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_398[128];
    uint8_t local_318[20];
    uint8_t local_278[96];
    uint8_t local_218[42];
    uint8_t local_1c0[56];
    uint8_t local_188[304];

    v1 = (struct s_144bbc860_32 *)sub_1406efeb0(a2);
    if (__builtin_expect(!!((uint8_t)sub_144e59120(v1->f0x9c_32) != 0), 0)) {
        return;
    }
    local_3b8 = 0;
    *(uint64_u *)local_3d8 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_3d0)), 0);
    *(uint64_u *)local_3e0 = 0xffffffff00000000;
    local_3ac = 0;
    local_3a8 = 0;
    local_3a0 = 0;
    sub_14146d650(v1->f0x9c_32, &local_3b8, ((struct s_140001830_35 *)(local_3d8)), local_3e0, ((uint64_t)(&local_3a0)), ((uint64_t)(&local_3c0)), ((uint64_t)(&local_3ac)), ((uint64_t)(&local_3a8)));
    v2 = *(uint32_u *)local_3e0;
    v4 = local_3a8;
    v3 = a1->f0x180_64;
    v5 = local_3a0;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v2 >> 16)) {
        v7 = 0;
    } else {
        v8 = ((struct s_144bbc860_33 *)(*(ptr_u *)v6));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = ((struct s_144bbb810_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
            if (v9 == NULL) {
                v7 = 0;
            } else if (v9->f0x10_8 != 6) {
                v10 = *(uint16_u *)&local_3e0[6];
                v7 = VCALL(v9, 9)(v9, v10 != 0xffff ? (uint32_t)v10 : 0);
            } else {
                v11 = *(uint16_u *)&local_3e0[4];
                if (v11 == 0xfffe) {
                    v12 = *(uint16_u *)&local_3e0[6];
                    v7 = VCALL(v9, 9)(v9, v12 != 0xffff ? (uint32_t)v12 : 0);
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v8, v11);
                    if (v13 == 0xffff) {
                        v7 = 0;
                    } else if (v13 >= v9->f0x9a_16) {
                        v7 = 0;
                    } else {
                        v14 = ((struct s_144bbb810_35 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v13 << 3))));
                        if (v14 == NULL) {
                            v7 = 0;
                        } else {
                            v15 = *(uint16_u *)&local_3e0[6];
                            v7 = VCALL(v14, 9)(v14, v15 != 0xffff ? (uint32_t)v15 : 0);
                        }
                    }
                }
            }
        }
    }
    sub_14111f240(((struct s_14111f430_0 *)(local_398)), ((struct s_14003be70_32 *)(local_3d8)), a3, v7, (v3 & 0x3ff9) != 0, (v3 & 0x3f8000) != 0, v5, v4);
    sub_1426dd4a0(((struct s_1426dd960_0 *)(local_398)), ((void *)(local_3c0)));
    v16 = (struct s_144bbc860_36 *)local_3b8;
    ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_188))->ctor(v1, v16, 1, 1, ((uint64_t)(local_398)));
    v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v17->vt->vf1(v17, local_188, 0);
    v18 = v16 == NULL;
    if (v18) {
        if (a1->f0xa8_32 != 3) goto L_144bbcd88;
    } else {
        if (v16->f0x30_8 != 3) {
            if (a1->f0xa8_32 != 3) goto L_144bbcd88;
            v19 = 0;
            v20 = 0;
        } else {
            v21 = v16->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v21) == 0), 0)) {
                v22 = v21;
            } else {
                if ((uint32_t)sub_1452f70d0(*(uint32_u *)local_3d8, *(uint32_u *)&local_3d8[4], 0, 0) == 8) {
                    v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146226610 *)((struct class_146226610 *)local_318))->ctor(v1, v16);
                    v23->vt->vf1(v23, local_318, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
                }
                v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146209880 *)((struct class_146209880 *)local_318))->ctor();
                v25 = *(v256_u *)&local_398[32];
                v26 = *(v256_u *)&local_398[64];
                v27 = *(v256_u *)&local_398[96];
                *(v256_u *)local_278 = *(v256_u *)local_398;
                *(v256_u *)&local_278[32] = v25;
                *(v256_u *)&local_278[64] = v26;
                *(v256_u *)local_218 = v27;
                *(uint32_u *)&local_318[16] = 698;
                *(ptr_u *)local_318 = (void *)&g_1466e3090;
                *(uint32_u *)&local_218[32] = 0x1ffff;
                v28 = v1->f0x30_8;
                v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                v30 = (uint32_t)(((uint64_t)v1 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_218[32] = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_218[36] = 0x1ffff;
                v31 = v16->f0x30_8;
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                v33 = (uint32_t)(((uint64_t)v16 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_218[36] = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                ((void (*)(FD_ANYARGS))sub_1410c8590)(local_278, v1, __noarg);
                v24->vt->vf1(v24, local_318, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
                v22 = v16->f0x9c_32;
            }
            if ((uint32_t)sub_1452f70d0(*(uint32_u *)local_3d8, *(uint32_u *)&local_3d8[4], 0, v5) != 2) {
                v20 = 0;
            } else {
                v34 = (struct s_144bbc860_39 *)sub_144da10f0(v22);
                if (v34 == NULL) {
                    v20 = 0;
                } else {
                    v35 = (struct s_144bbc860_40 *)sub_1452f0240(((struct class_146628a10 *)(v34->f0x650_64)));
                    if (v35 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = (uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(v35->f0x128_64)), (__clobbered_rdx & 0xffffffffffffff00) | v35->f0xa9a_8);
                    }
                }
            }
            v36 = sub_1418281b0(v22, v1);
            if (a1->f0xa8_32 != 3) goto L_144bbcd88;
            v19 = v36;
        }
        if (__builtin_expect(!!(a1->f0x25_8 == 0), 0)) {
            sub_140019da0(*(uint32_u *)&local_3d8[4], &local_3b0);
            ((struct class_146282220 *)((struct class_146282220 *)local_318))->ctor_2(v16, v1, local_3b0, v20, v19);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_318)), ((struct s_140057960_0 *)(local_1c0)));
            a1->f0x25_8 = 1;
            *(ptr_u *)local_318 = (void *)&g_1467149b0;
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_218));
            if (v37 != NULL) {
                sub_1450cb0e0(v37, local_218);
            }
            *(uint64_u *)local_218 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
        }
    }
    if (a1->f0x26_8 == 0) {
        v38 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->ctor();
        v39 = *(v256_u *)&local_398[32];
        v40 = *(v256_u *)&local_398[64];
        v41 = *(v256_u *)&local_398[96];
        v42 = ((struct s_144bbc860_41 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)local_278 = *(v256_u *)local_398;
        *(v256_u *)&local_278[32] = v39;
        *(v256_u *)&local_278[64] = v40;
        *(v256_u *)local_218 = v41;
        *(uint32_u *)&local_318[16] = 59;
        *(ptr_u *)local_318 = (void *)&g_1466e3970;
        *(uint32_u *)&local_218[32] = 0x1ffff;
        v43 = (uint32_t)(((uint64_t)v1 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[32] = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
        *(uint32_u *)&local_218[36] = 0x1ffff;
        if (v16 != NULL) {
            v44 = v16->f0x30_8;
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
            v46 = (uint32_t)(((uint64_t)v16 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v47 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
        } else {
            v47 = 0x1ffff;
        }
        *(uint32_u *)&local_218[36] = v47;
        sub_1410c8590(((struct s_1410c8590_0 *)(local_278)), v1);
        v38->vt->vf1(v38, local_318, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
        a1->f0x26_8 = 1;
    }
L_144bbcd88:
    if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
        v48 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->ctor();
        v49 = *(v256_u *)&local_398[32];
        v50 = *(v256_u *)&local_398[64];
        v51 = *(v256_u *)&local_398[96];
        *(v256_u *)local_278 = *(v256_u *)local_398;
        *(v256_u *)&local_278[32] = v49;
        *(v256_u *)&local_278[64] = v50;
        *(v256_u *)local_218 = v51;
        *(uint32_u *)&local_318[16] = 277;
        *(ptr_u *)local_318 = (void *)&g_1466e4250;
        *(uint32_u *)&local_218[32] = 0x1ffff;
        v52 = v1->f0x30_8;
        v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3))));
        v54 = (uint32_t)(((uint64_t)v1 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[32] = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_218[36] = 0x1ffff;
        if (v18) {
            v55 = 0x1ffff;
        } else {
            v56 = v16->f0x30_8;
            v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
            v58 = (uint32_t)(((uint64_t)v16 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
            v55 = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_218[36] = v55;
        *(uint16_u *)&local_218[40] = 257;
        sub_1410c8590(((struct s_1410c8590_0 *)(local_278)), v1);
        v48->vt->vf1(v48, local_318, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    return;
}

struct class_1466e3de0 *class_1466e3de0::vf1()
{
    struct class_1466e3de0 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_1466e3de0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466e3de0_vtbl *)((void *)&g_1466e3de0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 59;
    }
    return v1;
}

void sub_144bbd070(struct s_144bbd070_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!((int32_t)a1->f0xb0_32 > a2), 0)) {
        return;
    }
    a1->f0xb4_32 = a2;
    sub_144bbd090(a1); return;
}
