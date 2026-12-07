#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b07bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1900.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143733fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1458dcd10.h"

void sub_144b07bc0(struct s_140437e10_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = 0x20000;
    sub_140437e10(a1, a2 == 3 ? 0xc8b06606 : (a2 != 2 ? (uint64_t)0xcd8688e2 : 0x74fc19a), &local_4);
    return;
}

void sub_144b07c00(struct s_140437e10_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = 0x20000;
    sub_140437e10(a1, a2 != 3 ? (a2 == 2 ? (uint64_t)0x29a077ba : 0xc103220c) : 0x1e5d04eb, &local_4);
    return;
}

void sub_144b07c40(struct s_140437e10_0 *a1, uint32_t a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v3;
    uint32_t local_4;

    local_4 = 0x20000;
    if (a2 == 2) {
        v1 = a3 == 0;
        v2 = 0x2d0f2d46;
        v3 = 0x18f36c05;
    } else if (a2 != 3) {
        v1 = a3 == 0;
        v2 = 0x30228518;
        v3 = 0x3228a468;
    } else {
        v1 = a3 == 0;
        v2 = 0x1fe67d2b;
        v3 = 0x872a46ce;
    }
    sub_140437e10(a1, v1 ? v2 : v3, &local_4);
    return;
}

__regs_t sub_144b07ca0(uint32_t a1, struct s_144b07ca0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;
    struct s_14017c310_0 *v3;
    struct s_144b07ca0_32 *v4;
    uint32_t v5, v6;
    void *v7;
    uint8_t stack_arg_1[8];

    v1 = a5;
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 == 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    sub_14017c310(v3, 0x87ea946f, stack_arg_1, 5);
    if (a1 == 2) {
        sub_144b07c40(((struct s_140437e10_0 *)(v3)), a4, v1);
    } else if (a1 != 1) {
        sub_144b07bc0(((struct s_140437e10_0 *)(v3)), a4);
    } else {
        sub_144b07c00(((struct s_140437e10_0 *)(v3)), a4);
    }
    v4 = (struct s_144b07ca0_32 *)sub_144e371c0(a2->f0x9c_32);
    if (v4 != NULL && (v4->f0x63_8 & 2) == 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (v4->f0x58_32 == 0) {
            v4->f0x58_32 = v5;
        }
        v6 = v5 + 100;
        if (v4->f0x5c_32 - 1 >= v6) {
            v4->f0x5c_32 = v6;
        }
    }
    v7 = ((char *)(a3)) + 8144;
    sub_140fc8c50(((struct s_140030170_0 *)(v7)));
    sub_140437dc0(((struct s_140030170_0 *)(v7)));
    sub_141476b70(((struct s_140030170_0 *)(v7)));
    sub_140bd3520(((struct s_140030170_0 *)(v7)));
    return __tailcall(sub_1409d4f50(((struct s_140030170_0 *)(v7)), 64));
}

int32_t sub_144b07da0(struct s_144b07da0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = 1;
    } else {
        if (v1 == 4) {
            if ((uint8_t)sub_140850ec0(a1, 0) != 0) {
                return 1;
            }
        }
        v2 = 2;
    }
    return v2;
}

struct class_1466d4b80 *class_1466d4b80::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a7;
    v2 = (void *)a5;
    v3 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d4b80_vtbl *)((void *)&g_1466d4b80));
    sub_145224aa0(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 256)), a2);
    this->f0x148_64 = (uint64_t)a3;
    if (a3 != NULL) {
        this->f0x140_16 = (uint16_t)sub_1450caf90(a3, ((char *)((void *)this)) + 328);
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 336)))->ctor_5();
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 496) = *(uint128_t *)v2;
    this->f0x200_32 = v3;
    this->f0x204_8 = v1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8f;
    if (*(int8_t *)&g_14a955021 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a955020, 0x8000);
    }
    if (*(int8_t *)&g_14a9550a1 >= 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000);
    }
    return this;
}

struct class_1466d4b80 *class_1466d4b80::deleting_dtor(uint32_t a2)
{
    struct s_144b07ef0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b08aa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466d4b80 *class_1466d4b80::vf4()
{
    struct s_144b07fc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v17;
    bool v6;
    uint32_t v7, v11, v12, v20, v21;
    void *v9, *v15, *v16;
    struct class_1466d4b80 *v10;
    uint8_t v13;
    struct s_1450caf90_0 *v14;
    struct s_145224ba0_1 *v18;
    struct s_144b07fc0_33 *v19;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466d4b80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x200_32;
            v12 = this->f0x128_32;
            v13 = this->f0x204_8;
            v14 = (struct s_1450caf90_0 *)this->f0x148_64;
            v15 = ((char *)((void *)this)) + 496;
            v16 = ((char *)((void *)this)) + 480;
            v17 = (uint64_t)v12 & 0x1ffff;
            if (v17 == 0x1ffff) {
                v18 = NULL;
            } else {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) {
                    v18 = NULL;
                } else {
                    v20 = v19->f0x30_32;
                    v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                    v18 = (struct s_145224ba0_1 *)((((v12 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
                }
            }
            ((struct class_1466d4b80 *)(v10))->ctor(v18, v14, v16, ((uint64_t)(v15)), v11, v13);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d4b80::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b08a10(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144b08230(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_144b08200(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_144b08170(struct s_1451ba480_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256))) == 0) {
        v1 = 1;
    } else {
        sub_1451ba480(a1, 4);
        v1 = 0;
    }
    return v1;
}

__regs_t class_1466d4b80__vf59(uint64_t a1, struct s_144b081b0_1 *a2, struct s_144b081b0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3;

    a3->f0xbe_8 = 1;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return __tailcall(sub_1458dcd10(__noarg, __noarg, a3));
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_14270ed90)(v1,   &v3);
    v4 = ((uint64_t)(uint8_t)v2 << 2) + 1;
    a3->f0x98_32 = v4;
    return __regs(  v4,   v3);
}

void sub_144b08200(struct class_1466d4b80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2 - (uint32_t)a1->f0x204_8);
    sub_144ecf9b0(); return;
}

void sub_144b08230(struct class_1466d4b80 *a1)
{
    struct s_144b08230_32 *v1;
    uint32_t v2, v4, v7, v8, v26, v41, v48, v49, v78, v80, v82, v83, v88;
    void *v3, *v9, *v12, *v43, *v44, *v45, *v84, *v85;
    uint64_t v5, v10, v14, v33, v36, v37, v38, v39, v42, v61, v79, v89;
    struct s_144b08230_33 *v6;
    uint128_t v11, v13, v15, v16, v17, v18, v19, v20, v21, v23, v27, v30, v32, v51, v53, v54, v55, v56,
        v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    float v22, v28, v29, v31, v52, v76;
    struct s_14529f360_0 *v24;
    struct s_144b08230_34 *v25;
    struct class_1465c1168 *v34;
    struct s_144b08230_35 *v35;
    bool v40;
    v256_t v46;
    struct s_144b08230_36 *v47;
    struct s_144b08230_37 *v50;
    uint8_t v60, v86;
    struct s_1419fd800_0 *v77;
    struct s_144b08230_38 *v81;
    struct s_144b08230_39 *v87;
    uint8_t local_6c8[12];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[20];
    uint8_t local_648[164];
    uint8_t local_598[228];
    uint8_t local_478[468];
    uint8_t local_238[84];
    uint8_t local_1d8[180];
    uint8_t local_118[144];

    v1 = (struct s_144b08230_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x128_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (uint32_t)v5 * v6->f0x8_32;
    local_688 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_688, &local_678);
    local_698 = *(uint128_t *)(((char *)(v9)) + v10 + 112);
    sub_144dc3790(&local_698, &local_6b8);
    v11 = v_fsub32x4(local_6b8, local_678);
    v12 = (void *)sub_144fa1020(v2);
    sub_145225c60(v12, local_6c8, 13);
    v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v14 = *(uint64_u *)atan2f;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
    v20 = ((fn_t)v14)(v12, v_shuffle32x4(v19, v19, 1, 1, 3, 3), 13, 0.0);
    v21 = ((fn_t)v14)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v22 = as_f32((uint32_t)v21) - as_f32((uint32_t)v20);
    v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32));
    v24 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v24 != NULL) {
        v25 = (struct s_144b08230_34 *)sub_144ecfea0(v3);
        v26 = v25->f0x10_32;
        local_6a8 = *(uint128_t *)v25;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_6a8, v26, 1,   &v27);
        v28 = as_f32((uint32_t)v27) + as_f32((uint32_t)v23);
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        *(ptr_u *)local_668 = (void *)&g_1466e16e8;
        v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
        sub_14087ac50(((struct class_1464029b0 *)(local_648)));
        *(ptr_u *)local_668 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_668[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_648)));
        v33 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_648[112] = 0;
        *(uint64_u *)&local_648[136] = v33;
        *(uint64_u *)&local_648[120] = 0;
        *(uint32_u *)&local_648[160] = 0xbf800000;
        *(uint32_u *)&local_648[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_668)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_668)), v32);
        sub_14087ac80(((struct class_1466e16d8 *)(local_668)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_238))->ctor(((struct s_140003340_34 *)(local_668)), 0xffffffff);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_598))->ctor_3();
        v34 = ((struct class_1465c1168 *)(*(ptr_u *)&local_598[72]));
        if (v34 != NULL) {
            v34->vt->vf0_deleting_dtor(v34, 1);
            *(uint64_u *)&local_598[72] = 0;
        }
        if (*(uint32_u *)&local_478[464] != 2) {
            *(uint32_u *)&local_478[464] = 2;
        }
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0xfffffe) break;
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0xffffff) | (v36 & 0xffffffff00000000);
            v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
            v40 = v36 == v39;
            if (v36 == v39) {
                v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                v42 = v35->f0x28_64 + v37;
                *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
                v43 = (void *)v35->f0x0_64;
                if (v43 == NULL) break;
                v44 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
                if (v35->f0x18_64 != 0) {
                    sub_14004c030(v35, v44);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v44))->ctor();
                *(ptr_u *)v44 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v44)) + 48) = *(uint128_t *)&local_238[48];
                v45 = ((char *)(v44)) + 64;
                *(ptr_u *)v45 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v44)) + 80) = *(uint32_u *)&local_238[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v44)) + 96)), ((struct s_1411e4d50_1 *)(local_1d8)));
                v46 = *(v256_u *)&local_1d8[132];
                *(v256_u *)(((char *)(v44)) + 208) = *(v256_u *)&local_1d8[112];
                *(v256_u *)(((char *)(v44)) + 228) = v46;
                *(ptr_u *)v45 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v44)) + 272) = *(uint32_u *)&local_1d8[176];
                if (*(uint64_u *)&local_598[72] != (uint64_t)v44) {
                    *(ptr_u *)&local_598[72] = v44;
                    *(uint8_t *)&local_598[80] = 0;
                }
                sub_140f20540(v24, ((struct class_1461bf888 *)(local_118)), ((struct class_14641c458 *)(local_598)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_118)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_598))->dtor();
                goto L_b20;
            }
            v36 = v40 ? v36 : v39;
        }
        __trap("bp");
    }
L_b20:
    v47 = (struct s_144b08230_36 *)a1->f0x148_64;
    if (v47 == NULL) {
        v48 = 2;
    } else {
        v49 = (uint32_t)sub_144b07da0(v47);
        v50 = (struct s_144b08230_37 *)sub_1450bb780(v47->f0x9c_32);
        if (v50 == NULL) {
            v48 = v49;
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v50->f0x8_64,   &v51);
            v48 = 1.0f > as_f32((uint32_t)v51) ? 1 : v49;
        }
    }
    sub_145225c60(v12, local_238, 20);
    v52 = a1->f0x1e8_f32;
    if (v52 > *(float_u *)&local_6c8[8]) {
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)a1)) + 496)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > 0.55f) {
            v60 = 0;
            v61 = 0;
            goto L_b30;
        }
    }
    if (v48 != 2) {
        v60 = 0;
        v61 = 1;
    } else if (!(*(float_u *)&local_238[8] + -0.2f > v52)) {
        v60 = 0;
        v61 = 1;
    } else {
        sub_145225c60(v12, local_598, 2);
        sub_145225c60(v12, local_668, 3);
        v62 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
        v68 = v_shuffle32x4(v_fmul32x4(v67, local_6b8), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)local_598), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)local_668), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
        v60 = as_f32((uint32_t)(insert128(v74, as_u32(as_f32((uint32_t)v74) - v76), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(insert128(v75, as_u32(as_f32((uint32_t)v75) - v76), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v61 = 2;
    }
L_b30:
    ((__regs_t (*)(FD_ANYARGS))sub_144b07ca0)(v61, v1, v3, v48, v60, (uint32_t)v23);
    v77 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
    if (v77 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_598)));
    *(uint32_u *)&local_478[84] = 0x3f800000;
    v78 = a1->f0x128_32;
    v79 = (uint64_t)v78 & 0x1ffff;
    if (v79 == 0x1ffff) {
        v80 = 0x1ffff;
    } else {
        v81 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v78 >> 17) & 0x1f) << 3))));
        if (v81 == NULL) {
            v80 = 0x1ffff;
        } else {
            v82 = *(uint32_u *)(v81->f0x28_64 + (v79 << 2));
            if (((v82 >> 17) & 0x3ff) != v78 >> 22) {
                v80 = 0x1ffff;
            } else {
                v83 = v81->f0x30_32;
                if ((v82 & v83) != v83) {
                    v80 = 0x1ffff;
                } else {
                    v84 = (void *)v81->f0x0_64;
                    if (v84 == NULL) {
                        v80 = 0x1ffff;
                    } else {
                        v85 = ((char *)(v84)) + (uint32_t)v79 * v81->f0x8_32;
                        v86 = *(uint8_t *)(((char *)(v85)) + 48);
                        v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v86 << 3))));
                        v88 = (uint32_t)(((uint64_t)v85 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
                        v80 = (((uint32_t)v86 & 0x1f) << 17) | v88 | ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_598[56] = v80;
    *(uint32_u *)local_668 = 0xab154bb6;
    sub_1419fd800(v77, local_668, ((struct s_1408b1e60_1 *)(local_598)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_478)));
    if (*(uint16_u *)&local_598[226] != 0) {
        v89 = *(uint64_u *)&local_598[216];
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
    }
    return;
}

void sub_144b08a10(struct class_1466d4b80 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((uint8_t)sub_1451565c0(a1->f0x190_32, a1->f0x1a8_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 336))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    if (a1->f0xd4_f32 > 3.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_144b08aa0(struct class_1466d4b80 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0x148_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x140_16);
    }
    a1->f0x148_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_144b08ae0(struct s_144b08ae0_0 *a1, struct s_144b08ae0_1 *a2, struct s_144b08ae0_2 *a3)
{
    uint32_t v1, v7, v8;
    struct s_144b08ae0_32 *v2;
    int32_t v3;
    uint64_t v4, v6, v11;
    void *v5, *v9;
    struct class_14621d5c0 *v10;
    uint8_t local_39;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144b08ae0_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if ((v2->f0x192_8 & 4) != 0) {
            v3 = v2->f0x188_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x1920000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b9;
                }
                v5 = (void *)sub_144fdf400(v1);
                if (v5 == NULL) {
                    return;
                }
                if ((uint8_t)sub_141121c80(v5, 250) == 0) {
                    return;
                }
            }
        }
    }
L_b9:
    if (a3 != NULL) {
        v6 = sub_144f3aef0(v1);
        if (v6 != 0) {
            if (a3->f0x30_8 == 3) {
                sub_145478af0(((void *)(v6 + 16)), 245, *(uint32_u *)&g_14abbef40);
            }
            if (a2->f0x30_8 == 3) {
                v7 = a2->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v7) != 0) {
                    v8 = *(uint32_u *)&g_14abbef40;
                    v9 = (void *)(v6 + 1192);
                    sub_1453aaed0(&local_39, v7);
                    sub_140733e00(((struct s_140733e00_0 *)(v9)), 145, local_39, v8);
                }
            }
        }
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v10 = (struct class_14621d5c0 *)sub_140871a00();
    if (v10 == NULL) {
        v11 = a1->f0x9c_32;
        v10 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v10))->ctor(a2, 79, a3, 0, 393);
        v11 = a1->f0x9c_32;
    }
    sub_140871790(v11, v10); return;
}

struct class_1466d4fa0 *class_1466d4fa0::vf4()
{
    struct s_144b08c60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v11, v12, v18, v19;
    void *v9, *v13, *v14;
    struct class_1466d4fa0 *v10;
    struct s_145224ba0_1 *v16;
    struct s_144b08c60_33 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466d4fa0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1f0_32;
            v12 = this->f0x128_32;
            v13 = ((char *)((void *)this)) + 480;
            v14 = ((char *)((void *)this)) + 464;
            v15 = (uint64_t)v12 & 0x1ffff;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v16 = NULL;
                } else {
                    v18 = v17->f0x30_32;
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                    v16 = (struct s_145224ba0_1 *)((((v12 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
                }
            }
            ((struct class_1466d4fa0 *)(v10))->ctor(v16, v14, v13, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d4fa0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b09380(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b08eb0(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_140753060(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466d4fa0::vf31()
{
    if (this->f0x180_32 != -1) {
        this->f0x180_32 = 0xffffffff;
    }
    return;
}

__regs_t class_1466d4fa0__vf59(uint64_t a1, struct s_144b08e20_1 *a2, struct s_144b08e20_2 *a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    struct s_144feb630_0 *v2;
    struct s_144b08e20_32 *v4;
    uint16_t v5;

    a3->f0xbe_8 = 1;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return __tailcall(sub_1458dcd10(__noarg, __noarg, a3));
    }
    v2 = (struct s_144feb630_0 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v2 = (struct s_144feb630_0 *)((void * (*)(FD_ANYARGS))sub_144feb630)(v2, 1,   &xmm0);
        if ((uint16_t)(uint64_t)v2 == 0) {
            v3 = 5;
        } else {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v2 = (struct s_144feb630_0 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)(uint64_t)v2);
            if (v2 == NULL) {
                v3 = 5;
            } else {
                v5 = *(uint16_u *)(((char *)((void *)v2)) + 56);
                v3 = ((uint64_t)(((uint32_t)v5 & 0x37dc) == 0) << 2) + 1;
                v2 = (struct s_144feb630_0 *)(uint64_t)v5;
            }
        }
    }
    a3->f0x98_32 = v3;
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_144b08eb0(struct class_1466d4fa0 *a1)
{
    struct s_144b08eb0_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v10, v30, v38;
    void *v3, *v11, *v13, *v21, *v32, *v33, *v34;
    uint64_t v5, v12, v15, v22, v25, v26, v27, v28, v31, v37;
    struct s_144b08eb0_33 *v6;
    uint128_t v14, v16, v17, v19;
    float v18;
    struct s_14529f360_0 *v20;
    struct class_1465c1168 *v23;
    struct s_144b08eb0_34 *v24;
    bool v29;
    v256_t v35;
    struct s_144b08eb0_35 *v36;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint8_t local_658[756];
    uint8_t local_2f8[20];
    uint8_t local_2d8[164];
    uint8_t local_228[84];
    uint8_t local_1c8[180];
    uint8_t local_108[144];

    v1 = (struct s_144b08eb0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x128_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    v8 = (v7 >> 17) & 0x3ff;
    if (v8 != v4 >> 22) {
        return;
    }
    v9 = v6->f0x30_32;
    v10 = v7 & v9;
    if (v10 != v9) {
        return;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (uint32_t)v5 * v6->f0x8_32;
    local_688 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_688, &local_668);
    v13 = ((char *)(v11)) + v12;
    local_698 = *(uint128_t *)(((char *)(v13)) + 112);
    sub_144dc3790(&local_698, &local_678);
    v14 = v_fsub32x4(local_678, local_668);
    v15 = *(uint64_u *)atan2f;
    v16 = ((fn_t)v15)(&local_698, &local_678, v10, v8);
    v17 = ((fn_t)v15)(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v17, as_u32(v18), 0, 32), insert128(v17, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v17, as_u32(v18 + -6.2831855f), 0, 32));
    v20 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v20 != NULL) {
        v21 = ((char *)((void *)a1)) + 256;
        *(ptr_u *)local_2f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_2d8)));
        *(ptr_u *)local_2f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_2f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_2d8)));
        v22 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_2d8[112] = 0;
        *(uint64_u *)&local_2d8[136] = v22;
        *(uint64_u *)&local_2d8[120] = 0;
        *(uint32_u *)&local_2d8[160] = 0xbf800000;
        *(uint32_u *)&local_2d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_2f8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_2f8)), ((struct s_1401013c0_1 *)(v21)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_2f8)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_228))->ctor(((struct s_140003340_34 *)(local_2f8)), 0xffffffff);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_658))->ctor_3();
        v23 = ((struct class_1465c1168 *)(*(ptr_u *)&local_658[72]));
        if (v23 != NULL) {
            v23->vt->vf0_deleting_dtor(v23, 1);
            *(uint64_u *)&local_658[72] = 0;
        }
        if (*(uint32_u *)&local_658[752] != 2) {
            *(uint32_u *)&local_658[752] = 2;
        }
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v25 = v24->f0x20_64;
        for (;;) {
            if ((uint32_t)v25 == 0xfffffe) break;
            v26 = (uint64_t)(uint32_t)v25 << 2;
            v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0xffffff) | (v25 & 0xffffffff00000000);
            v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
            v29 = v25 == v28;
            if (v25 == v28) {
                v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                v31 = v24->f0x28_64 + v26;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
                v32 = (void *)v24->f0x0_64;
                if (v32 == NULL) break;
                v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
                if (v24->f0x18_64 != 0) {
                    sub_14004c030(v24, v33);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v33))->ctor();
                *(ptr_u *)v33 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v33)) + 48) = *(uint128_t *)&local_228[48];
                v34 = ((char *)(v33)) + 64;
                *(ptr_u *)v34 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v33)) + 80) = *(uint32_u *)&local_228[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v33)) + 96)), ((struct s_1411e4d50_1 *)(local_1c8)));
                v35 = *(v256_u *)&local_1c8[132];
                *(v256_u *)(((char *)(v33)) + 208) = *(v256_u *)&local_1c8[112];
                *(v256_u *)(((char *)(v33)) + 228) = v35;
                *(ptr_u *)v34 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v33)) + 272) = *(uint32_u *)&local_1c8[176];
                if (*(uint64_u *)&local_658[72] != (uint64_t)v33) {
                    *(ptr_u *)&local_658[72] = v33;
                    *(uint8_t *)&local_658[80] = 0;
                }
                sub_140f20540(v20, ((struct class_1461bf888 *)(local_108)), ((struct class_14641c458 *)(local_658)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 320)), ((struct class_1461bf888 *)(local_108)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_658))->dtor();
                goto L_b20;
            }
            v25 = v29 ? v25 : v28;
        }
        __trap("bp");
    }
L_b20:
    v36 = (struct s_144b08eb0_35 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v13)) + 156));
    if (v36 == NULL) {
        v37 = 2;
    } else {
        v38 = v36->f0x149c_32;
        if (v38 > 4) {
            v37 = 2 - (uint32_t)((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v36)) + 5264)), ((struct s_1400016d0_33 *)(v36->f0x8_64 & 0xfffffffffffffff0)), local_658, 0, 0)) < 2);
        } else {
            v37 = *(uint32_u *)(g_1466e02a8 + ((uint64_t)v38 << 2));
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144b07ca0)(1, v1, v3, v37, 0, (uint32_t)v19);
    return;
}

void sub_144b09380(struct class_1466d4fa0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((uint8_t)sub_1451565c0(a1->f0x180_32, a1->f0x198_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 320))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    if (a1->f0xd4_f32 > 1.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}
