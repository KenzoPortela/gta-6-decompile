#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/network/network_141a5c740.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/camera/camera_1424484b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e2ce0.h"
#include "americas/src/sub_story/game/camera/camera_1426f89e0.h"
#include "americas/src/sub_story/game/camera/camera_1426f8f00.h"
#include "americas/src/sub_story/game/peds/peds_143041660.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/scene/scene_143d1c620.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/camera/camera_14402ad40.h"
#include "americas/src/sub_story/game/network/network_1440cbf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

struct class_1465a4660 *class_1465a4660::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1465a4660_vtbl *)((void *)&g_1465a4660));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x30_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1465a4660::vf1(uint32_t a2)
{
    uint32_t v1;
    struct s_14143f0e0_0 *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    void *v5;
    struct s_14143f0e0_0 *v9;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct s_14143f0e0_0 *)(uint64_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 4) + (v3 << 7);
            v5 = ((char *)((void *)this)) + v4 + 56;
            v6 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v4;
            do {
                v2 = (struct s_14143f0e0_0 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 144;
                v6 = v6 - 144;
            } while (v6 != 0);
        }
    } else {
        v7 = a2;
        v8 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v9 = ((struct s_14143f0e0_0 *)(((char *)((void *)this)) + v8 + 176));
        v10 = (v7 << 4) + (v7 << 7) - v8;
        do {
            *(uint32_u *)(((char *)((void *)v9)) - 80) = 0;
            *(v256_u *)(((char *)((void *)v9)) - 112) = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)((void *)v9)) - 120) = (void *)&g_1465a4250;
            *(uint128_u *)(((char *)((void *)v9)) - 72) = 0;
            *(uint32_u *)(((char *)((void *)v9)) - 56) = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v9)) - 24) = 0;
            *(uint32_u *)(((char *)((void *)v9)) - 8) = 0;
            *(uint128_u *)(((char *)((void *)v9)) - 52) = 0;
            *(uint64_u *)(((char *)((void *)v9)) - 36) = 0;
            v2 = (struct s_14143f0e0_0 *)sub_14143f0e0(v9);
            v9 = ((struct s_14143f0e0_0 *)(((char *)((void *)v9)) + 144));
            v10 = v10 - 144;
        } while (v10 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

uint64_t sub_1440d1a90(struct s_1440d1a90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 56;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 16;
    return v2;
}

struct class_1465a4280 *class_1465a4280::vf0(uint32_t a2)
{
    struct s_1440d1ae0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1440d4020(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf00));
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

void class_1465a4280::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1440d3ee0(this); return;
}

void class_1465a4280::vf5()
{
    uint32_t v1, v2, v6, v9, v10, v12, v13;
    void *v3, *v11;
    struct s_1440d1bc0_32 *v4;
    uint64_t v5, v7;
    struct s_1440d1bc0_33 *v8;
    struct s_140792c10_1 *v14;

    if (this->f0x2478_8 != 1) {
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == this->f0x94c_32) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x918_64;
        if (v1 == 0) {
            VTCALL(v3, 2)(((char *)((void *)this)) + 2328, v1);
        } else {
            VTCALL(v3, 1)(((char *)((void *)this)) + 2328, v1);
        }
        v2 = this->f0x14_32;
    }
    if (v2 == 0) {
        this->f0x2478_8 = 0;
        return;
    }
    v4 = ((struct s_1440d1bc0_32 *)(((char *)((void *)this)) + 2432));
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)((void *)v4)) - 2344);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b19;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b19;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b19;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b19;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL || *(uint64_u *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 224) == 0) goto continue_b19;
        sub_141773ce0(((struct s_1401b6170_1 *)(v4)), ((struct s_1401b6170_1 *)(((char *)((void *)v4)) - 2360)));
        v12 = *(uint32_u *)(((char *)((void *)v4)) - 2320);
        if (v4->f0x28_32 != v12) {
            v4->f0x28_32 = v12;
        }
        v13 = *(uint32_u *)(((char *)((void *)v4)) - 2296);
        if (v13 != v4->f0x40_32) {
            v4->f0x40_32 = v13;
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v4)) - 2280)));
        v4->f0x48_64 = *(uint64_u *)(((char *)((void *)v4)) - 2288);
        sub_140792c10(((char *)((void *)v4)) + 80, v14);
        v4->f0x5c_8 = *(uint8_t *)(((char *)((void *)v4)) - 2268);
        v4->f0x58_32 = *(uint32_u *)(((char *)((void *)v4)) - 2272);
        v2 = this->f0x14_32;
    continue_b19:
        v5 = v5 + 1;
        v4 = ((struct s_1440d1bc0_32 *)(((char *)((void *)v4)) + 144));
    } while (v5 < v2);
    this->f0x2478_8 = 0;
    return;
}

uint64_t class_1465a4280::vf6()
{
    struct class_1465a4280 *self = this;
    int32_t v1, v3, v4, v7;
    uint32_t v2, v8, v10, v11, v16, v17, v18, v22, v23, v25, v28, v29, v31, v33, v34, v39, v43, v46, v48,
        v50, v52, v53, v58, v59, v60, v62, v65, v66, v71, v75, v76, v77, v81, v82, v83, v86, v88, v89,
        v90, v99, v106, v110;
    int64_t v5, v40, v41;
    struct s_1440d1d20_32 *v6;
    uint64_t v9, v13, v14, v19, v20, v24, v30, v42, v47, v49, v63, v68, v69, v72, v78, v80, v95, v96,
        v97, v100, v105;
    void *v12, *v35, *v36, *v54, *v55, *v70, *v102, *v103, *v109, *v111;
    struct s_1440d1d20_33 *v15;
    struct s_1440d1d20_34 *v21;
    uint8_t v26, v37, v44, v56, v84, v101;
    struct s_1440d1d20_36 *v27;
    struct s_1440d1d20_37 *v32;
    struct s_1440d1d20_38 *v38;
    struct s_1440d1d20_39 *v45;
    struct s_1440d1d20_40 *v51;
    struct s_1440d1d20_41 *v57;
    uint16_t v61, v107, v108;
    struct s_1440d1d20_42 *v64;
    struct s_1440d1d20_43 *v67;
    struct s_1440d1d20_45 *v73;
    struct s_1440d1d20_44 *v74;
    struct s_1440d1d20_50 *v79;
    struct s_1440d1d20_49 *v85;
    uint128_t v87;
    struct s_1440d1d20_46 *v91, *v92, *v93;
    struct s_1440d1d20_47 *v94;
    bool v98;
    struct s_1440d1d20_48 *v104;
    uint8_t local_118[64];
    uint8_t local_d4[28];
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    *(uint32_u *)&local_b8[40] = 16;
    v1 = self->f0x94c_32;
    *(uint32_u *)&local_b8[44] = v1;
    if (v1 >= 1) {
        memset(local_88, 0, (int64_t)v1);
    }
    v2 = self->f0x14_32;
    *(ptr_u *)&local_118[56] = self;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = v1;
        v5 = (uint32_t)v3;
    } else {
        *(ptr_u *)&local_d4[20] = ((char *)((void *)self)) + 24;
        *(ptr_u *)&local_b8[32] = ((char *)((void *)self)) + 2448;
        v5 = (uint32_t)v3;
        do {
            v6 = ((struct s_143d1c620_0 *)(*(ptr_u *)&local_118[56]));
            *(uint64_u *)&local_118[48] = v5;
            *(uint64_u *)&local_118[40] = v5 * 9;
            v7 = v6->f0x94c_32;
            if (v7 >= 1) {
                v8 = *(uint32_u *)(*(uint64_u *)&local_d4[20] + (*(uint64_u *)&local_118[40] << 4) + 64);
                v9 = (v8 >> 17) & 0x1f;
                v11 = v8 & 0x1ffff;
                v10 = v8 >> 22;
                v12 = *(ptr_u *)&local_b8[32];
                v13 = 0;
                do {
                    if (v11 == 0x1ffff) {
                        v14 = 0;
                    } else {
                        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + (v9 << 3))));
                        if (__builtin_expect(!!(v15 == NULL), 0)) {
                            v14 = 0;
                        } else {
                            v16 = v15->f0x30_32;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v11 << 2));
                            v14 = (((v17 & v16) ^ v16) | (((v17 >> 17) & 0x3ff) ^ v10)) != 0 ? 0 : v15->f0x8_32 * v11 + v15->f0x0_64;
                        }
                    }
                    v18 = *(uint32_u *)v12;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 == 0x1ffff) {
                        v20 = 0;
                    } else {
                        v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v21 == NULL), 0)) {
                            v20 = 0;
                        } else {
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                            v23 = v21->f0x30_32;
                            v20 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v23) ^ v23)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!(v14 == v20), 0)) {
                        *(uint8_t *)(local_118 + v13 + 144) = 1;
                        goto continue_b28;
                    }
                    v13 = v13 + 1;
                    v12 = ((char *)(v12)) + 144;
                } while ((uint64_t)v7 != v13);
            }
            v24 = *(uint64_u *)(*(uint64_u *)&local_118[56] + 8) & 0xfffffffffffffff0;
            if (v24 == 0) {
                v25 = 0x1ffff;
            } else {
                v26 = *(uint8_t *)(v24 + 48);
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                v28 = (uint32_t)((v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
            }
            v29 = *(uint32_u *)(*(uint64_u *)&local_d4[20] + (*(uint64_u *)&local_118[40] << 4) + 64);
            v30 = (uint64_t)v29 & 0x1ffff;
            if (v30 == 0x1ffff) {
                v31 = 0x1ffff;
            } else {
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                if (v32 == NULL) {
                    v31 = 0x1ffff;
                } else {
                    v33 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
                    if (((v33 >> 17) & 0x3ff) != v29 >> 22) {
                        v31 = 0x1ffff;
                    } else {
                        v34 = v32->f0x30_32;
                        if ((v33 & v34) != v34) {
                            v31 = 0x1ffff;
                        } else {
                            v35 = (void *)v32->f0x0_64;
                            if (v35 == NULL) {
                                v31 = 0x1ffff;
                            } else {
                                v36 = ((char *)(v35)) + (uint32_t)v30 * v32->f0x8_32;
                                v37 = *(uint8_t *)(((char *)(v36)) + 48);
                                v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
                                v39 = (uint32_t)(((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                v31 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            *(uint32_u *)local_d4 = v25;
            *(uint32_u *)&local_d4[4] = v31;
            *(ptr_u *)local_b8 = local_d4;
            *(ptr_u *)&local_b8[8] = (void *)sub_1440d2610;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
        continue_b28:
            v40 = *(uint64_u *)&local_118[48];
            v5 = v40 - 1;
        } while (v40 > 0);
        self = ((struct class_1465a4280 *)(*(ptr_u *)&local_118[56]));
        v4 = self->f0x94c_32;
    }
    if (v4 < 1) {
        return v5;
    }
    *(ptr_u *)&local_118[48] = ((char *)((void *)self)) + 2384;
    *(ptr_u *)&local_118[40] = ((char *)((void *)self)) + 4720;
    v41 = 0;
    do {
        if (*(uint8_t *)(local_118 + v41 + 144) != 0) goto continue_b83;
        v42 = self->f0x8_64 & 0xfffffffffffffff0;
        if (v42 == 0) {
            v43 = 0x1ffff;
        } else {
            v44 = *(uint8_t *)(v42 + 48);
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
            v46 = (uint32_t)((v42 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v43 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
        }
        v47 = *(uint64_u *)&local_118[48] + v41 * 144;
        v48 = *(uint32_u *)(v47 + 64);
        v49 = (uint64_t)v48 & 0x1ffff;
        if (v49 == 0x1ffff) {
            v50 = 0x1ffff;
        } else {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                v50 = 0x1ffff;
            } else {
                v52 = *(uint32_u *)(v51->f0x28_64 + (v49 << 2));
                if (((v52 >> 17) & 0x3ff) != v48 >> 22) {
                    v50 = 0x1ffff;
                } else {
                    v53 = v51->f0x30_32;
                    if ((v52 & v53) != v53) {
                        v50 = 0x1ffff;
                    } else {
                        v54 = (void *)v51->f0x0_64;
                        if (v54 == NULL) {
                            v50 = 0x1ffff;
                        } else {
                            v55 = ((char *)(v54)) + (uint32_t)v49 * v51->f0x8_32;
                            v56 = *(uint8_t *)(((char *)(v55)) + 48);
                            v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
                            v58 = (uint32_t)(((uint64_t)v55 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                            v50 = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        v59 = *(uint32_u *)(v47 + 88);
        v60 = *(uint32_u *)(v47 + 112);
        v61 = *(uint16_u *)(v47 + 70);
        *(uint32_u *)local_d4 = v43;
        *(uint32_u *)&local_d4[4] = v50;
        *(uint32_u *)&local_d4[8] = v59;
        *(uint32_u *)&local_d4[12] = v60;
        *(uint16_u *)&local_d4[16] = v61;
        *(ptr_u *)local_b8 = local_d4;
        *(ptr_u *)&local_b8[8] = (void *)sub_1440d2720;
        *(ptr_u *)&local_b8[16] = (void *)sub_1424484b0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
        v62 = v50 & 0x1ffff;
        if (__builtin_expect(!!(v62 == 0x1ffff), 0)) {
            v63 = 0;
        } else {
            v64 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
            if (v64 == NULL) {
                v63 = 0;
            } else {
                v65 = v64->f0x30_32;
                v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v62 << 2));
                v63 = (((v50 >> 22) ^ ((v66 >> 17) & 0x3ff)) | ((v66 & v65) ^ v65)) != 0 ? 0 : v62 * v64->f0x8_32 + v64->f0x0_64;
            }
        }
        v67 = (struct s_1440d1d20_43 *)sub_1440d2870(self, ((void *)(v63)));
        v68 = self->f0x126c_32;
        v69 = v68 * 144 + *(uint64_u *)&local_118[40];
        if ((uint64_t)v67 == v69) goto continue_b83;
        v70 = ((char *)((void *)v67)) + 144;
        if ((uint64_t)v70 != v69) {
            do {
                v71 = v67->f0xd0_32;
                v72 = (uint64_t)v71 & 0x1ffff;
                if (v72 == 0x1ffff) {
                    v73 = NULL;
                } else {
                    v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
                    if (v74 == NULL) {
                        v73 = NULL;
                    } else {
                        v75 = *(uint32_u *)(v74->f0x28_64 + (v72 << 2));
                        v76 = v74->f0x30_32;
                        v73 = (struct s_1440d1d20_45 *)((((v71 >> 22) ^ ((v75 >> 17) & 0x3ff)) | ((v75 & v76) ^ v76)) != 0 ? 0 : v74->f0x8_32 * (uint32_t)v72 + v74->f0x0_64);
                    }
                }
                v77 = v67->f0x40_32;
                v78 = (uint64_t)v77 & 0x1ffff;
                if (__builtin_expect(!!(v78 != 0x1ffff), 0)) {
                    v79 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3))));
                    if (v79 == NULL) {
                        v80 = 0;
                    } else {
                        v81 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
                        v82 = v79->f0x30_32;
                        v80 = (((v77 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v82) ^ v82)) != 0 ? 0 : v79->f0x8_32 * (uint32_t)v78 + v79->f0x0_64;
                    }
                } else {
                    v80 = 0;
                }
                if (__builtin_expect(!!(v80 != (uint64_t)v73), 0)) {
                    if (__builtin_expect(!!(v73 == NULL), 0)) {
                        v83 = 0x1ffff;
                    } else {
                        v84 = v73->f0x30_8;
                        v85 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v84 << 3))));
                        v86 = (uint32_t)(((uint64_t)v73 - v85->f0x0_64) / v85->f0x8_32) & 0x1ffff;
                        v83 = (((uint32_t)v84 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
                    }
                    v67->f0x40_32 = v83;
                }
                v87 = v67->f0x44_32;
                v88 = v67->f0xd4_32;
                local_78 = v88;
                local_68 = v87;
                if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_68, &local_78) != 0), 0)) {
                    v67->f0x44_32 = v88;
                }
                v89 = v67->f0xe8_32;
                if (v67->f0x58_32 != v89) {
                    v67->f0x58_32 = v89;
                }
                v90 = v67->f0x100_32;
                if (v90 != v67->f0x70_32) {
                    v67->f0x70_32 = v90;
                }
                v91 = (struct s_1440d1d20_46 *)v67->f0x80_64;
                v67->f0x78_64 = v67->f0x108_64;
                v92 = (struct s_1440d1d20_46 *)v67->f0x110_64;
                if (v91 == v92) goto continue_b72;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v93 = (struct s_1440d1d20_46 *)v67->f0x80_64;
                if (v93 != NULL) {
                    sub_1452dfd90(v93, ((char *)((void *)v67)) + 128);
                }
                v67->f0x80_64 = (uint64_t)v92;
                if (v92 != NULL) {
                    v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v95 = v94->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v95 != -2) goto continue_1440d23c5;
                        __trap("bp");
                    continue_1440d23c5:
                        v96 = *(uint32_u *)(v94->f0x0_64 + v94->f0x8_32 * (uint32_t)v95) | (v95 & 0xffffffff00000000);
                        v97 = atomic_cas64((uint64_t)&v94->f0x20_64, v95, v96);
                        v98 = v95 == v97;
                        if (v95 != v97) {
                            v95 = v98 ? v95 : v97;
                        } else {
                            break;
                        }
                    }
                    v99 = atomic_add32((uint64_t)&v94->f0x10_32, 1);
                    v100 = v94->f0x28_64 + ((uint32_t)v95 >> 3);
                    v101 = atomic_or8(v100, (uint8_t)((uint32_t)1 << ((uint8_t)v95 & 7)));
                    v102 = (void *)v94->f0x0_64;
                    if (v102 == NULL) {
                        __trap("bp");
                    }
                    v103 = ((char *)(v102)) + v94->f0x8_32 * (uint32_t)v95;
                    if (v94->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v94, v103, 1);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v103)), ((char *)((void *)v67)) + 128, v92->f0x8_16);
                    v104 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v105 = v104->f0x0_64;
                    v106 = v104->f0x8_32;
                    v107 = ((uint64_t)v103 - v105) / v106;
                    v108 = v92->f0x8_16;
                    if (v108 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v104->f0x28_64 + ((uint32_t)v108 >> 3)) >> ((uint32_t)v108 & 7)) & 1 ? v105 + v106 * v108 : 0) + 8) = v107;
                    }
                    v92->f0x8_16 = v107;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                self = ((struct class_1465a4280 *)(*(ptr_u *)&local_118[56]));
            continue_b72:
                v70 = ((char *)(v70)) + 144;
                v67->f0x8c_8 = v67->f0x11c_8;
                v67->f0x88_32 = v67->f0x118_32;
                v67 = ((struct s_1440d1d20_43 *)(((char *)((void *)v67)) + 144));
            } while ((uint64_t)v70 != v69);
            v68 = self->f0x126c_32;
        }
        v109 = *(ptr_u *)&local_118[40];
        v110 = (uint32_t)v68 - 1;
        self->f0x126c_32 = v110;
        v111 = ((char *)(v109)) + (uint64_t)v110 * 144;
        VCALL(v111, 0)(v111, 0);
    continue_b83:
        v5 = (int32_t)self->f0x94c_32;
        v41 = v41 + 1;
    } while (v41 < v5);
    return v5;
}

void sub_1440d2610(struct s_1440d2610_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8, v12, v13;
    struct s_1440d2610_32 *v3;
    void *v6;
    struct s_1440d2610_33 *v9;
    struct s_1440d3df0_0 *v14;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) == v11) {
        v12 = v9->f0x0_64;
        if (v12 != 0) {
            v13 = (uint32_t)v8 * v9->f0x8_32;
            v14 = (struct s_1440d3df0_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v14 != NULL) {
                sub_1440d3df0(v14, ((void *)(v12 + v13)), 0); return;
            }
        }
    }
    return;
}

uint64_t sub_1440d2720(struct s_1440d2720_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    struct s_1440d2b10_0 *v2;
    struct s_1440d2720_32 *v3;
    void *v6, *v13;
    uint64_t v7, v9, v14;
    struct s_1440d2720_33 *v10;

    v1 = a1->f0x0_32;
    v2 = (struct s_1440d2b10_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = (uint32_t)v9 * v10->f0x8_32;
                        v2 = (struct s_1440d2b10_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + v7 + 156));
                        if (v2 == NULL) {
                            return (uint64_t)v2;
                        }
                        return sub_1440d2940(v2, ((struct s_1400016d0_33 *)(((char *)(v13)) + v14)), a1->f0x8_32, a1->f0xc_32);
                    }
                }
            }
        }
    }
    v2 = (struct s_1440d2b10_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + v7 + 156));
    if (v2 != NULL) {
        return sub_1440d29d0(((struct s_1440d29d0_0 *)(v2)), a1->f0x10_16, a1->f0x8_32, a1->f0xc_32);
    }
    return (uint64_t)v2;
}

void *sub_1440d2870(struct s_1440d2870_0 *a1, void *a2)
{
    uint32_t v1, v5, v9, v10;
    void *v2, *v4;
    uint64_t v3, v6, v7;
    struct s_1440d2870_32 *v8;

    v1 = a1->f0x126c_32;
    v2 = ((char *)((void *)a1)) + 4720;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = ((char *)((void *)a1)) + v3 + 4720;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + 64);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == (uint64_t)a2) {
            return v2;
        }
        v2 = ((char *)(v2)) + 144;
        v3 = v3 - 144;
    } while (v3 != 0);
    return v4;
}

uint64_t sub_1440d2940(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_24 = a3;
    return sub_1440d2b10(a1, a2, &local_24, a4);
}

int32_t sub_1440d29d0(struct s_1440d29d0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v10, v11;
    void *v2, *v3, *v4;
    uint128_t v5, v6;
    uint64_t v8;
    struct s_1440d29d0_34 *v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1b74_32;
    a1->f0x1b74_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 144;
    *(uint32_u *)(((char *)(v2)) + 7072) = 0;
    *(v256_u *)(((char *)(v2)) + 7040) = v256(0, 0, 0, 0);
    *(ptr_u *)(((char *)(v2)) + 7032) = (void *)&g_1465a4250;
    *(uint128_u *)(((char *)(v2)) + 7080) = 0;
    v3 = ((char *)(v2)) + 7096;
    *(uint32_u *)v3 = 0x1ffff;
    v4 = ((char *)(v2)) + 7100;
    *(uint128_u *)v4 = 0;
    *(uint32_u *)(((char *)(v2)) + 7116) = 0;
    *(uint32_u *)(((char *)(v2)) + 7120) = a3;
    *(uint128_u *)(((char *)(v2)) + 7128) = 0;
    *(uint32_u *)(((char *)(v2)) + 7144) = a4;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)(v2)) + 7152)));
    v5 = *(uint32_u *)v4;
    v6 = insert128(0, a2, 16, 16);
    local_58 = v6;
    local_48 = v5;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) != 0) {
        return sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1);
    }
    *(uint32_u *)v4 = v6;
    v7 = *(uint32_u *)v3;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        return sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1);
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1);
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11 && v9->f0x0_64 != 0) {
            *(uint32_u *)v3 = 0x1ffff;
        }
    }
    return sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1);
}

uint64_t sub_1440d2b10(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v35, v36, v39;
    void *v2, *v6, *v9, *v11, *v14, *v22, *v33, *v34, *v45, *v47, *v51, *v52, *v54, *v58, *v60, *v62,
        *v65, *v67;
    uint64_t v3, v4, v5, v15, v21, v24, v26, v27, v28, v29, v32, v38, v46, v49, v50, v53, v55, v57;
    struct s_1440d2b10_32 *v7;
    uint32_t v8, v10, v13, v16, v19, v31, v41, v42, v43, v44, v48, v59, v61, v64, v66;
    struct s_140792c10_1 *v12;
    struct s_1440d2b10_33 *v17;
    struct s_1440d2b10_34 *v18, *v23;
    struct s_1440d2b10_36 *v20;
    struct s_1440d2b10_35 *v25;
    bool v30;
    struct class_1462b03e0 *v37;
    struct s_1440d2b10_38 *v40;
    struct s_1440d2b10_0 *v56;
    struct s_140792c10_1 *v63;
    struct class_1462b03e0 *v68;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[107];
    uint8_t local_1b8[116];
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_f8[68];
    uint8_t local_b0[21];

    v1 = a2 == NULL;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v3 = ((uint64_t)(sub_1440d2870(a1, a2)));
    v4 = a1->f0x126c_32;
    v5 = (uint64_t)a1 + v4 * 144 + 4720;
    if (v3 != v5) {
        v6 = ((char *)((void *)a1)) + 4720;
        v7 = (struct s_1440d2b10_32 *)(v3 + 144);
        if ((uint64_t)v7 != v5) {
            do {
                sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v7)) - 96)), ((struct s_1401b6170_1 *)(((char *)((void *)v7)) + 48)));
                v8 = v7->f0x58_32;
                v9 = ((char *)((void *)v7)) - 56;
                if (*(uint32_u *)v9 != v8) {
                    *(uint32_u *)v9 = v8;
                }
                v10 = v7->f0x70_32;
                v11 = ((char *)((void *)v7)) - 32;
                if (v10 != *(uint32_u *)v11) {
                    *(uint32_u *)v11 = v10;
                }
                v12 = (struct s_140792c10_1 *)v7->f0x80_64;
                *(uint64_u *)(((char *)((void *)v7)) - 24) = v7->f0x78_64;
                sub_140792c10(((char *)((void *)v7)) - 16, v12);
                *(uint8_t *)(((char *)((void *)v7)) - 4) = v7->f0x8c_8;
                *(uint32_u *)(((char *)((void *)v7)) - 8) = v7->f0x88_32;
                v7 = ((struct s_1440d2b10_32 *)(((char *)((void *)v7)) + 144));
            } while ((uint64_t)v7 != v5);
            v4 = a1->f0x126c_32;
        }
        v13 = (uint32_t)v4 - 1;
        a1->f0x126c_32 = v13;
        v14 = ((char *)(v6)) + (uint64_t)v13 * 144;
        VCALL(v14, 0)(v14, 0);
    }
    v15 = sub_1440d3300(a1, a2);
    if (v15 != 0) {
        return v15;
    }
    v16 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v16) == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_1440d2b10_33 *)sub_144de6230(v16);
        if (v17 != v2) {
            sub_14031ebd0(((struct class_1462e6510 *)(a2)), 0);
        }
    }
    v15 = sub_144f662d0(((struct s_1400016d0_33 *)(v2)));
    if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
        return v15;
    }
    v15 = sub_144f662d0(a2);
    if ((uint8_t)v15 != 0) {
        return v15;
    }
    v18 = (struct s_1440d2b10_34 *)sub_1403ddb40(a2->f0x9c_32);
    if (v18 == NULL) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
        v19 = a2->f0x9c_32;
        if ((uint8_t)sub_144fc3a80(v19) == 0) {
            v20 = (struct s_1440d2b10_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 23, 0, 1, 5);
            if (v20 != NULL) {
                v21 = v20->f0x70_64;
                v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
                if (v21 != 0) {
                    ((fn_t)v21)(v22);
                }
                if (v22 != NULL) {
                    *(ptr_u *)(((char *)(v22)) + 8) = a2;
                }
                v20->f0x60_64 = (uint64_t)sub_1440d33d0;
                v20->f0x68_64 = (uint64_t)sub_1408d04c0;
                v20->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v23 = (struct s_1440d2b10_34 *)sub_1403ddb40(v19);
            sub_1403dd960(((struct class_14650fd50 *)(v23)), 4, 1);
        }
    } else if ((v18->f0x10_8 & 0x10) == 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
        sub_1403dd960(((struct class_14650fd50 *)(v18)), 4, 1);
    }
    if ((uint8_t)sub_144e72540(a2->f0x9c_32) != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 1;
    }
    if (a1->f0x14_32 >= 16) {
        sub_1440d3410(a1, 0, 1);
    }
    *(uint8_t *)&local_228[106] = 0;
    *(ptr_u *)local_228 = v2;
    *(uint64_u *)&local_228[8] = 0xffffffff00000000;
    *(uint64_u *)&local_228[48] = 0;
    *(uint64_u *)&local_228[56] = 0x3f80000000000000;
    *(uint128_t *)&local_228[64] = 0;
    *(uint64_u *)&local_228[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_228[80] = 0;
    *(uint64_u *)&local_228[88] = 0x3f80000000000000;
    *(uint16_u *)&local_228[104] = 0;
    *(uint64_u *)&local_228[96] = 8;
    *(uint64_u *)&local_228[32] = 0;
    *(uint64_u *)&local_228[40] = 0x3f000000;
    if (v17 != v2) {
        v15 = sub_1412854e0(((uint64_t)(a2)), local_228);
        if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
            return v15;
        }
    }
    *(ptr_u *)local_128 = local_1b8;
    *(ptr_u *)local_1b8 = a2;
    *(ptr_u *)&local_128[8] = (void *)sub_1440d36c0;
    *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_128,   &v24);
    if (a2->f0x30_8 == 3 && (a2->f0xed_8 & 1) == 0) {
        v24 = ((uint64_t)(sub_141314150(a2)));
        if (v24 != 0) {
            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v26 = v25->f0x20_64;
            for (;;) {
                if ((uint32_t)v26 == 0x1fffe) break;
                v27 = (uint64_t)(uint32_t)v26 << 2;
                v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
                v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                v30 = v26 == v29;
                if (v26 == v29) {
                    v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                    v32 = v25->f0x28_64 + v27;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                    v33 = (void *)v25->f0x0_64;
                    if (v33 == NULL) break;
                    v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
                    if (v25->f0x18_64 != 0) {
                        sub_14004c030(v25, v34);
                    }
                    ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v34))->ctor(((void *)(v24)));
                    ((int8_t (*)(FD_ANYARGS))sub_141a88f90)(a2, v34,   &v24);
                    goto L_b46;
                }
                v26 = v30 ? v26 : v29;
            }
            __trap("bp");
        }
    }
L_b46:
    if ((a2->f0xed_8 & 1) != 0) {
        if (v17 != NULL) {
            v35 = v17->f0x30_8;
            if (v35 != 3) {
                v36 = v35;
            } else {
                sub_143041660(v17, a2, v2, 0);
                v36 = v17->f0x30_8;
            }
            if (!(((uint32_t)28 >> ((uint32_t)v36 & 0x1f)) & 1)) goto L_b53;
        }
        if ((*(uint8_t *)a3 & 2) == 0) {
            v37 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(a2, v17, ((struct s_1400016d0_33 *)(v2)), 0, 0);
            v37->vt->vf1(v37, local_128, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
        }
    }
L_b53:
    if ((uint8_t)sub_14530eff0(a2, 39) != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 1;
    }
    v38 = sub_144eb3780(*(uint32_u *)(((char *)(v2)) + 156));
    if (v38 != 0) {
        sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), v38);
    }
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[40] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_1465a4250;
    *(uint128_u *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[68] = 0;
    v39 = a2->f0x30_8;
    v40 = ((struct s_1440d2b10_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
    v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1b8[64] = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint32_u *)&local_1b8[112] = 0;
    *(uint128_u *)&local_1b8[96] = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(local_140)));
    v42 = *(uint32_u *)a3;
    if (*(uint32_u *)&local_1b8[88] != v42) {
        *(uint32_u *)&local_1b8[88] = v42;
    }
    if (a4 != 0) {
        v43 = a4;
    } else {
        v43 = (uint32_t)sub_144fd53c0();
    }
    if (*(uint32_u *)&local_1b8[112] != v43) {
        *(uint32_u *)&local_1b8[112] = v43;
    }
    v44 = a1->f0x14_32;
    v45 = ((char *)((void *)a1)) + 24;
    local_238 = (uint64_t)a3;
    if (v44 == 0) {
        v46 = v44;
        v47 = v45;
    } else {
        v48 = *(uint32_u *)&local_1b8[64];
        local_230 = v44;
        v49 = ((uint64_t)v44 << 4) + ((uint64_t)v44 << 7);
        v47 = ((char *)(v45)) + v49;
        v50 = 0;
        for (;;) {
            v51 = ((char *)((void *)a1)) + v50;
            if ((uint8_t)sub_1440cc100(v48, v43, *(uint32_u *)(((char *)(v51)) + 88), *(uint32_u *)(((char *)(v51)) + 136)) != 0) {
                v47 = ((char *)(v45)) + v50;
                break;
            }
            v50 = v50 + 144;
            if (v49 == v50) break;
        }
        v46 = local_230;
        a3 = (void *)local_238;
    }
    v52 = ((char *)(v45)) + v46 * 144;
    if (v52 == v47) {
        a1->f0x14_32 = (uint32_t)v46 + 1;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)v52))->ctor(((struct s_1440cc250_0 *)(local_1b8)));
    } else {
        v53 = (uint64_t)((uint32_t)(((uint64_t)v47 - (uint64_t)v45) >> 4) * 0x38e38e39) * 144;
        v54 = ((char *)(v45)) + v53;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)v52))->ctor(((struct s_1440cc250_0 *)(((char *)(v45)) + (uint64_t)(uint32_t)(v46 - 1) * 144)));
        if ((uint64_t)v52 - 144 != (uint64_t)v54) {
            v55 = (v46 << 4) + (v46 << 7);
            v56 = a1;
            v57 = v53 + 144;
            do {
                v58 = ((char *)((void *)v56)) + v55;
                sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v58)) - 72)), ((struct s_1401b6170_1 *)(((char *)(v58)) - 216)));
                v59 = *(uint32_u *)(((char *)(v58)) - 176);
                v60 = ((char *)(v58)) - 32;
                if (*(uint32_u *)v60 != v59) {
                    *(uint32_u *)v60 = v59;
                }
                v61 = *(uint32_u *)(((char *)(v58)) - 152);
                v62 = ((char *)(v58)) - 8;
                if (v61 != *(uint32_u *)v62) {
                    *(uint32_u *)v62 = v61;
                }
                v63 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v58)) - 136)));
                *(uint64_u *)v58 = *(uint64_u *)(((char *)(v58)) - 144);
                sub_140792c10(((char *)(v58)) + 8, v63);
                v57 = v57 + 144;
                *(uint8_t *)(((char *)(v58)) + 20) = *(uint8_t *)(((char *)(v58)) - 124);
                *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)(((char *)(v58)) - 128);
                v56 = ((struct class_1465a4280 *)(((char *)((void *)v56)) - 144));
            } while (v55 != v57);
        }
        a1->f0x14_32 = a1->f0x14_32 + 1;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)local_128))->ctor(((struct s_1440cc250_0 *)(local_1b8)));
        sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v54)) + 48)), ((struct s_1401b6170_1 *)(local_f8)));
        v64 = *(uint32_u *)&local_f8[40];
        v65 = ((char *)(v54)) + 88;
        if (*(uint32_u *)v65 != v64) {
            *(uint32_u *)v65 = v64;
        }
        v66 = *(uint32_u *)&local_f8[64];
        a3 = (void *)local_238;
        v67 = ((char *)(v54)) + 112;
        if (v66 != *(uint32_u *)v67) {
            *(uint32_u *)v67 = v66;
        }
        *(uint64_u *)(((char *)(v54)) + 120) = *(uint64_u *)local_b0;
        if ((void *)v54 != local_128) {
            sub_140792c10(((char *)(v54)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b0[8])));
        }
        *(uint8_t *)(((char *)(v54)) + 140) = *(uint8_t *)&local_b0[20];
        *(uint32_u *)(((char *)(v54)) + 136) = *(uint32_u *)&local_b0[16];
        *(ptr_u *)local_128 = (void *)&g_1465a4250;
        sub_1416a6520(((struct s_14143f0e0_0 *)(local_b0)));
    }
    a1->f0x2478_8 = 1;
    v68 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14622f410 *)((struct class_14622f410 *)local_128))->ctor(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, *(uint32_u *)a3);
    v68->vt->vf1(v68, local_128, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    *(ptr_u *)local_1b8 = (void *)&g_1465a4250;
    v15 = sub_1416a6520(((struct s_14143f0e0_0 *)(local_140)));
    return v15;
}

uint64_t sub_1440d3300(struct s_1440d3300_0 *a1, void *a2)
{
    uint32_t v1, v6, v10, v11;
    uint64_t v2, v4, v5, v7, v8;
    void *v3;
    struct s_1440d3300_32 *v9;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 24;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 88);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    v11 = v9->f0x30_32;
                    v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
                }
            }
            if (v8 == (uint64_t)a2) {
                return (uint64_t)v3 + v5;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = 0;
    }
    return v2;
}

struct s_1403dd960_0 *sub_1440d33d0(struct s_1440d33d0_0 *a1)
{
    struct s_1403dd960_0 *v1;

    v1 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14650fd50 *)(sub_1403dd960(v1, 4, 1)));
}

void sub_1440d3410(struct s_1440d3410_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v13, v14, v16;
    void *v2, *v11, *v18, *v20, *v23;
    uint32_t v3, v7, v8, v9, v17, v19, v22, v24, v27;
    struct s_1440d3410_34 *v5;
    struct s_1440d3410_33 *v6;
    struct class_1462b03e0 *v10;
    struct s_1403dd960_0 *v12;
    struct s_1440d3410_36 *v15;
    struct s_140792c10_1 *v21;
    uint8_t v25;
    struct s_1440d3410_37 *v26;
    uint8_t local_115;
    uint32_t local_114;
    uint8_t local_110[32];

    v1 = a2;
    a1->f0x2478_8 = 1;
    local_115 = a3;
    v2 = ((char *)((void *)a1)) + v1 * 144;
    v3 = *(uint32_u *)(((char *)(v2)) + 88);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1440d3410_34 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = *(uint32_u *)(((char *)(v2)) + 112);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v11 = ((char *)((void *)a1)) + 24;
    ((struct class_14622f880 *)((struct class_14622f880 *)local_110))->ctor(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v5, v9);
    v10->vt->vf1(v10, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    if (((uint8_t)v9 & 4) != 0) {
        v12 = (struct s_1403dd960_0 *)sub_1403ddb40(v5->f0x9c_32);
        if (v12 != NULL) {
            sub_1403dd960(v12, 4, 0);
        }
    }
    v13 = a1->f0x14_32;
    if (__builtin_expect(!!((uint64_t)v2 + 168 != v13 * 144 + (uint64_t)v11), 1)) {
        v14 = (v1 << 4) + (v1 << 7);
        v15 = ((struct s_1440d3410_36 *)(((char *)((void *)a1)) + v14 + 152));
        v16 = (v13 << 4) + (v13 << 7) - v14 - 144;
        do {
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v15)) - 80)), ((struct s_1401b6170_1 *)(((char *)((void *)v15)) + 64)));
            v17 = v15->f0x68_32;
            v18 = ((char *)((void *)v15)) - 40;
            if (*(uint32_u *)v18 != v17) {
                *(uint32_u *)v18 = v17;
            }
            v19 = v15->f0x80_32;
            v20 = ((char *)((void *)v15)) - 16;
            if (v19 != *(uint32_u *)v20) {
                *(uint32_u *)v20 = v19;
            }
            v21 = (struct s_140792c10_1 *)v15->f0x90_64;
            *(uint64_u *)(((char *)((void *)v15)) - 8) = v15->f0x88_64;
            sub_140792c10(v15, v21);
            v15->f0xc_8 = v15->f0x9c_8;
            v15->f0x8_32 = v15->f0x98_32;
            v15 = ((struct s_1440d3410_36 *)(((char *)((void *)v15)) + 144));
            v16 = v16 - 144;
        } while (v16 != 0);
        v13 = a1->f0x14_32;
    }
    v22 = (uint32_t)v13 - 1;
    a1->f0x14_32 = v22;
    v23 = ((char *)(v11)) + (uint64_t)v22 * 144;
    VCALL(v23, 0)(v23, 0);
    if (v5 == NULL) {
        v24 = 0x1ffff;
    } else {
        v25 = v5->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v5 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    }
    local_114 = v24;
    *(ptr_u *)local_110 = &local_114;
    *(ptr_u *)&local_110[8] = (void *)sub_1440d3730;
    *(ptr_u *)&local_110[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_110[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_110)));
    if (local_115 != 0) {
        sub_1440d3810(a1->f0x8_64, v5);
    }
    return;
}

struct s_1440d36c0_16 *sub_1440d36c0(void *a1)
{
    uint64_t r9;
    struct s_1440d36c0_16 *v1;
    uint32_t v2;

    sub_141fec1c0(((void *)(*(uint64_u *)a1)), 0, 4, r9);
    v1 = (struct s_1440d36c0_16 *)sub_1450da490(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 27) & 1)) {
            v1->f0x10_32 = v2 | 0x8000000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 27)));
            }
        }
    }
    return v1;
}

void sub_1440d3730(void *a1)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_1440d3730_32 *v3;
    void *v6, *v7;
    struct s_1440d3730_33 *v8;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_14031ebd0(((struct class_1462e6510 *)(v7)), 4096);
    sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 12, __noarg);
    v8 = (struct s_1440d3730_33 *)sub_1450da490(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if ((v9 >> 27) & 1) {
            v8->f0x10_32 = v9 & 0xf7ffffff;
            if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 27); return;
            }
        }
    }
    return;
}

void sub_1440d3810(uint64_t a1, struct s_1440d3810_1 *a2)
{
    uint64_t v1, v4, v9, v10, v22, v30;
    struct s_1440d3810_32 *v2;
    uint32_t v3;
    struct s_1440d3810_35 *v5;
    struct s_1440d3810_37 *v6;
    int16_t v7, v8, v21;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57;
    struct s_1440d3810_39 *v15;
    struct s_1440d3810_41 *v16;
    uint8_t local_198[16];
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[69];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = (struct s_1440d3810_32 *)sub_144e25990(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_144e25ab0(((struct class_146208640 *)(v2->f0x18_64)), ((struct s_1402c5990_0 *)(local_180)), (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248));
    v3 = *(uint32_u *)local_180;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v5 = ((struct s_1440d3810_35 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_8 == 6) {
        v7 = *(uint16_u *)&local_180[4];
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
                return;
            }
        }
    }
    v9 = *(uint64_u *)local_180;
    *(uint128_t *)local_198 = 0;
    *(uint128_t *)local_178 = 0;
    if ((uint8_t)sub_1424e2ce0(v9, local_198, local_178) == 0) {
        return;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)), 0)) {
        v11 = 0;
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
    } else {
        v15 = ((struct s_1440d3810_39 *)(*(ptr_u *)v10));
        if (v15 == NULL) {
            v11 = 0;
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
        } else {
            v16 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
            if (v16 != NULL) {
                if ((((uint16_t)(v9 >> 32) == 0xfffe) | (v16->f0x10_8 != 6)) != 0) {
                    v17 = 0x3f800000;
                    v18 = 0x3f80000000000000;
                    v19 = u128(0x3f800000, 0x0);
                    v20 = 0;
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v9 >> 32));
                    if (v21 != 0xffff) {
                        if (__builtin_expect(!!(v21 >= v16->f0x9a_16), 0)) {
                            v17 = 0x3f800000;
                            v18 = 0x3f80000000000000;
                            v19 = u128(0x3f800000, 0x0);
                            v20 = 0;
                        } else {
                            v22 = v16->f0x78_64 + ((uint32_t)v21 << 6);
                            v17 = *(uint128_t *)v22;
                            v18 = *(uint128_t *)(v22 + 16);
                            v19 = *(uint128_t *)(v22 + 32);
                            v20 = *(uint128_t *)(v22 + 48);
                        }
                    } else {
                        v17 = 0x3f800000;
                        v18 = 0x3f80000000000000;
                        v19 = u128(0x3f800000, 0x0);
                        v20 = 0;
                    }
                }
            } else {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            }
            v23 = *(uint128_t *)(((char *)((void *)v15)) + 128);
            v24 = *(uint128_t *)(((char *)((void *)v15)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 96), 4, 5, 6, 3);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v17, v40);
            v42 = v_fmul32x4(v18, v40);
            v43 = v_fmul32x4(v40, v19);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v20;
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v11 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v12 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        }
    }
    v53 = *(uint32_u *)local_198;
    v54 = *(uint32_u *)&local_198[4];
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = *(uint32_u *)&local_198[8];
    *(uint128_t *)local_198 = v_fmuladd32x4(v14, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v11))));
    local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_168, local_108);
    local_158 = *(uint128_t *)local_198;
    *(uint32_u *)&local_198[8] = *(uint32_u *)&local_108[8];
    sub_145edac00(((struct s_145edac00_0 *)(local_108)), &local_158);
    *(float_u *)&local_108[32] = f32_max_x86(*(float_u *)local_178, *(float_u *)&local_178[4]) * 1.5f;
    *(uint32_u *)&local_108[40] = 0x3f400000;
    *(uint8_t *)&local_108[68] = 1;
    *(uint32_u *)&local_108[64] = 0;
    sub_143342f00(((struct s_143342f00_0 *)(local_108)));
    v57 = *(uint128_t *)&local_108[16];
    *(ptr_u *)&local_128[8] = (void *)sub_1440d3d90;
    *(ptr_u *)local_128 = local_148;
    *(ptr_u *)local_148 = a2;
    *(uint128_t *)&local_148[16] = v57;
    *(ptr_u *)&local_128[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
    return;
}

uint64_t sub_1440d3d90(void *a1)
{
    struct class_1462e6510 *v1;
    uint128_t local_18;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    return ((struct class_1462e6510 *)(v1))->class_14633e180__vf76_off1(&local_18, 0, 0, 1, 0, 1, 0, 0, 0, 1);
}

void sub_1440d3df0(struct s_1440d3df0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v8, v9;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_1440d3df0_32 *v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 88;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 == (uint64_t)a2) {
            sub_1440d3410(a1, (uint32_t)v3, a3); return;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 144;
    } while (v1 != v3);
    return;
}

void sub_1440d3ee0(struct s_1440d3ee0_0 *a1)
{
    void *v1, *v2, *v11, *v12;
    uint64_t v3, v5, v14;
    uint32_t v4, v7, v8, v9, v10, v13;
    struct s_1440d3ee0_32 *v6;

    if (a1->f0x14_32 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 24;
    v2 = ((char *)((void *)a1)) + 112;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) - 24);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b11;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b11;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) goto continue_b11;
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 != v9) goto continue_b11;
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) goto continue_b11;
        v12 = ((char *)(v11)) + (uint32_t)v5 * v6->f0x8_32;
        if ((*(uint8_t *)v2 & 1) != 0) {
            VCALL(v12, 79)(v12, v9, v10, v8);
            sub_14031ebd0(((struct class_1462e6510 *)(v12)), 4224);
        } else {
            sub_14031ebd0(((struct class_1462e6510 *)(v12)), 4096);
            sub_141fec1c0(v12, (__clobbered_rdx & 0xffffffffffffff00) | 1, 4, __noarg);
            sub_1440d3810(a1->f0x8_64, ((struct s_140051d40_34 *)(v12)));
        }
    continue_b11:
        v13 = a1->f0x14_32;
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 144;
    } while (v3 < v13);
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 144;
            v14 = v14 - 144;
        } while (v14 != 0);
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_1440d4020(struct s_1440d4020_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x1b74_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 7032;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x1b70_64 = 16;
    v4 = a1->f0x126c_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 4720;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 144;
            v6 = v6 - 144;
        } while (v6 != 0);
    }
    a1->f0x1268_64 = 16;
    a1->f0x918_64 = (uint64_t)&g_1465a4660;
    v7 = a1->f0x94c_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 2384;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 144;
            v9 = v9 - 144;
        } while (v9 != 0);
    }
    a1->f0x948_64 = 16;
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = ((char *)((void *)a1)) + 24;
        v12 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 7);
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 144;
            v12 = v12 - 144;
        } while (v12 != 0);
    }
    a1->f0x10_64 = 16;
    return;
}

void sub_1440d4140(struct s_1440d3ee0_0 *a1)
{
    sub_1440d3ee0(a1); return;
}

void sub_1440d4150(struct s_1440d3df0_0 *a1, struct s_1440d4150_1 *a2, uint16_t a3)
{
    if (!((a3 >> 12) & 1)) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 1)) {
            sub_1440d3df0(a1, a2, 1); return;
        }
    }
    return;
}

int8_t sub_1440d4170(uint32_t a1, uint32_t a2)
{
    return (a1 | a2) == 0;
}

void sub_1440d4180(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_1c = a3;
    sub_1440d4200(a1, a2, &local_1c);
    return;
}

void sub_1440d4200(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = *(uint32_u *)a3;
    sub_1440d2b10(a1, a2, &local_1c, 0);
    return;
}
