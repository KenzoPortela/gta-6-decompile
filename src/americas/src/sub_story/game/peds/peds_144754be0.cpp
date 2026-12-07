#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144754be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/renderer/renderer_141622700.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/system/system_143d55610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

struct class_14666f4b0 *class_14666f4b0::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666f4b0_vtbl *)((void *)&g_14666f4b0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_64 = 0xa083982891f9a755;
    this->f0x110_64 = 0x409000003f800000;
    this->f0x118_16 = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 288)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 440)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x53;
    if ((*(uint8_t *)&g_14a95501a & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x80000);
    }
    if ((*(uint8_t *)&g_14a95509a & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x80000);
    }
    return this;
}

struct class_14666f4b0 *class_14666f4b0::deleting_dtor(uint32_t a2)
{
    struct s_144754ca0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1447564b0(this);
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

struct class_14666f4b0 *class_14666f4b0::vf4()
{
    struct s_144754d70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14666f4b0 *v10;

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
            v10 = ((struct class_14666f4b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666f4b0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666f4b0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_1447559e0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1447551a0(this);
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
                if (a3 == 1) {
                    return sub_144755070(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144754fd0(this, (uint32_t)a2);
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

int32_t class_14666f4b0::vf28()
{
    uint32_t v1;
    struct s_144754e90_33 *v2;
    uint64_t v3;

    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 288)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144efb370(v1) == 0), 0)) {
            return 1;
        }
    }
    v2 = (struct s_144754e90_33 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        if (v2->f0x8e8_64 != 0) {
            return 1;
        }
    }
    v3 = sub_144e63d10(v1) + 550;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
    return 0;
}

uint64_t class_14666f4b0::vf31()
{
    struct s_144754f10_34 *rax;
    struct s_144754f10_32 *v1;
    struct s_144754f10_33 *v2;
    struct s_141622700_0 *v3;

    v1 = (struct s_144754f10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return   (uint64_t)rax;
    }
    if (this->f0x119_8 == 1) {
        v2 = (struct s_144754f10_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xbf;
        }
    }
    rax = (struct s_144754f10_34 *)sub_144dd7510(v1->f0x9c_32);
    if (rax != NULL) {
        rax = (struct s_144754f10_34 *)sub_144db7a10(rax->f0x9c_32);
        v3 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)((void *)rax)) + 1192)));
        if (v3 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141622700)(v3)));
        }
    }
    return   (uint64_t)rax;
}

int8_t class_14666f4b0__vf32(uint64_t a1, uint64_t a2, struct s_144754f80_2 *a3)
{
    uint8_t v1;
    struct s_144754f80_32 *v2;

    v1 = 1;
    if (a3 != NULL && a3->f0x10_32 == 45) {
        v2 = (struct s_144754f80_32 *)a3->f0xb0_64;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 83), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t class_14666f4b0::vf33()
{
    return sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 288)), -8.0f);
}

void sub_144754fd0(struct class_14666f4b0 *a1, uint64_t a2)
{
    struct s_144754fd0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144754fd0_33 *v3;
    struct s_144754fd0_34 *v5;

    v1 = (struct s_144754fd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144754fd0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_143d55610(((struct s_143d55610_0 *)(sub_144db7a10(v3->f0x9c_32))), 0.25f, -1.0f, 0, 0, 0, 0, 0);
        v4 = v1->f0x9c_32;
        a2 = __clobbered_rdx;
    }
    v5 = (struct s_144754fd0_34 *)sub_140d01e10(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x40) == 0) {
            v5->f0x10_32 = v6 | 0x40;
            a1->f0x119_8 = 1;
        }
    }
    sub_140d303a0(v1, (a2 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_144755070(struct class_14666f4b0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16;
    struct s_144755070_34 *v3;
    uint64_t v5;
    uint128_t v7, v11;
    void *v10, *v13;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 157) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(sub_144dd7510(v1) != 0) << 2) + 264);
    if (v2 == 0) {
        return 1;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 1;
    }
    v5 = v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = (void *)(v5 + (uint64_t)v9 * 272);
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14475512f;
                if ((v15 | (v9 << 4)) == -1) {
                    return 1;
                }
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 440)), v2, 7, (v5 & 0xffffffffffffff00) | 1, 0xffff);
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x1b8_64))) == 0) {
                    return 0;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                return 0;
            continue_14475512f:
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 1;
        }
        v8 = v9 + 1;
    }
}

void sub_1447551a0(struct class_14666f4b0 *a1)
{
    struct s_1447551a0_32 *v1;
    uint32_t v2, v5, v8, v10, v12, v14, v15, v18, v20, v21, v22, v23, v26, v28, v30, v32, v33, v36, v38,
        v39, v40, v43, v44, v47, v48, v50, v54, v57, v58, v63, v64, v65, v69, v70, v72, v80, v81, v84,
        v85, v87, v91, v94, v95, v100, v101, v102, v106, v107, v109, v117;
    struct s_1447551a0_33 *v3;
    struct s_1447551a0_35 *v4;
    struct s_1447551a0_36 *v6;
    struct s_1447551a0_37 *v7;
    struct s_1447551a0_40 *v9;
    void *v11, *v16, *v19, *v29, *v34, *v37, *v61, *v98, *v111, *v112;
    uint128_t v13, v17, v31, v35;
    uint64_t v24, v25, v45, v46, v49, v52, v59, v60, v62, v67, v73, v74, v77, v82, v83, v86, v89, v96,
        v97, v99, v104, v110, v115;
    struct s_1447551a0_34 *v27;
    struct s_1447551a0_41 *v41;
    struct s_1447551a0_42 *v42, *v79;
    struct s_1447551a0_43 *v51;
    bool v53, v68, v90, v105;
    struct s_1447551a0_44 *v55;
    float v56, v78, v93, v116;
    struct s_1447551a0_45 *v66;
    struct s_1447551a0_46 *v71;
    int64_t v75, v76, v113, v114;
    struct s_1447551a0_47 *v88;
    struct s_1447551a0_48 *v92;
    struct s_1447551a0_49 *v103;
    struct s_1447551a0_50 *v108;
    uint8_t local_c0[72];

    v1 = (struct s_1447551a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447551a0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = (struct s_1447551a0_35 *)sub_1450e1520(v2);
        if (v4 == NULL) {
            v5 = 0xe314061;
        } else {
            v6 = (struct s_1447551a0_36 *)v4->f0x88_64;
            if (v6 == NULL) {
                v5 = 0xe314061;
            } else {
                v7 = (struct s_1447551a0_37 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v5 = 0xe314061;
                } else if ((*(uint8_t *)(*(uint64_u *)(v7->f0x28_64 + 16) + 841) & 4) != 0) {
                    v5 = 0xdf5d5567;
                } else {
                    v5 = 0xe314061;
                }
            }
        }
        *(uint32_u *)local_c0 = v5;
        v8 = a1->f0x108_32;
        if (v8 == 0) {
            return;
        }
        v9 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v10 = v9->f0x20_32;
        if (v10 == 0) {
            return;
        }
        v11 = (void *)v9->f0x28_64;
        v12 = v10 - 1;
        v13 = (uint8_t)v8 & 0x7f;
        v14 = v8 >> 7;
        for (;;) {
            v15 = v14 & v12;
            v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v8) goto continue_1447553bf;
                    v22 = (v15 << 4) | v21;
                    if (v22 == -1) {
                        return;
                    }
                    if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 20)), local_c0) == 0) {
                        return;
                    }
                    sub_1409c4a90(((struct s_14002fc40_0 *)(sub_144d9f7c0(v1->f0x9c_32))), 0, 0);
                    sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v1, ((char *)((void *)a1)) + 264, local_c0, 0x40000000, 0xc1000000, 0, 0x540bb62, 1);
                    return;
                continue_1447553bf:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    } else {
        v24 = sub_144eb3780(v3->f0x9c_32);
        if ((uint8_t)(v3->f0xfa_8 - 7) <= 1) {
            if ((int32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v24 + 64)), 0, 1, 0, 0) > 0 || v3->f0xfa_8 == 8) {
                return;
            }
        }
        v25 = sub_1450e1d80(((struct s_1404e0980_0 *)(v24 + 64)), v1);
        if ((int32_t)v25 >= 0) {
            if ((uint8_t)sub_145305050(v3, (uint32_t)v25) != 0) {
                return;
            }
        }
        v26 = a1->f0x10c_32;
        if (v26 == 0) {
            return;
        }
        v27 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v28 = v27->f0x20_32;
        if (v28 == 0) {
            return;
        }
        v29 = (void *)v27->f0x28_64;
        v30 = v28 - 1;
        v31 = (uint8_t)v26 & 0x7f;
        v32 = v26 >> 7;
        for (;;) {
            v33 = v32 & v30;
            v34 = ((char *)(v29)) + (uint64_t)v33 * 272;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = ((char *)(v34)) + 16;
                v38 = (uint16_t)v36;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(((char *)(v37)) + (v39 << 4)) != v26) goto continue_1447552e2;
                    v40 = (v33 << 4) | v39;
                    if (v40 == -1) {
                        return;
                    }
                    if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v29)) + (uint64_t)(v40 >> 4) * 272 + ((v39 & 0xf) << 4) + 20)), ((void *)(&g_14666f8e0))) == 0) {
                        return;
                    }
                    sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v1, ((char *)((void *)a1)) + 268, ((void *)(&g_14666f8e0)), 0x40800000, 0xc1000000, 0x8000, 0xd89921ae, 1);
                    v41 = (struct s_1447551a0_41 *)a1->f0x180_64;
                    if (v41 == NULL) {
                        return;
                    }
                    v42 = (struct s_1447551a0_42 *)v41->f0x40_64;
                    *(ptr_u *)&local_c0[56] = v41;
                    *(ptr_u *)local_c0 = v42;
                    *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c0[48] = 0xc55e29cf;
                    v43 = v42->f0x1c_32;
                    *(uint64_u *)&local_c0[24] = 0;
                    *(uint64_u *)&local_c0[8] = 0xffffffff;
                    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                    v44 = v43 & 0x7fffffff;
                    if (__builtin_expect(!!(v44 != 0), 1)) {
                        v45 = ((uint64_t)v44 << 4) + ((uint64_t)v44 << 6);
                        *(uint64_u *)&local_c0[64] = v44;
                        v46 = 0;
                        v47 = 0;
                        v48 = 0;
                        v49 = 0;
                        for (;;) {
                            v50 = (int32_t)(v46 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v46 & 0x1f);
                            if ((v50 & v47) == 0) {
                                v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                                v52 = v51->f0x20_64;
                                v53 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v52 != 1 ? v52 + (uint64_t)v51 + 32 : 0) + v49))) != 0;
                                if (v53) {
                                    v54 = v50;
                                } else {
                                    v54 = 0;
                                }
                                if (v53) break;
                                v47 = v47 | v50;
                                v48 = v48 | v54;
                            } else if ((v50 & v48) != 0) break;
                            v49 = v49 + 80;
                            if (v45 == v49) {
                                v46 = *(uint64_u *)&local_c0[64];
                                break;
                            }
                            v46 = v46 + 1;
                        }
                        v55 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                        v56 = *(float_u *)&local_c0[32];
                        v57 = v55->f0x1c_32;
                        *(uint32_u *)&local_c0[16] = v46;
                        v58 = v57 & 0x7fffffff;
                        if (!(v56 > 0.0f)) {
                            v59 = 0;
                            v41 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                        } else {
                            v41 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                            if (v58 == 0) goto L_b65;
                            v60 = v55->f0x20_64;
                            v61 = (void *)((v60 == 1 ? 0 : v60 + (uint64_t)v55 + 32) + 72);
                            v59 = 0;
                            for (;;) {
                                if (*(float_u *)v61 >= v56) break;
                                v59 = v59 + 1;
                                if (v58 == v59) {
                                    v59 = 0;
                                    break;
                                }
                                v61 = ((char *)(v61)) + 80;
                            }
                        }
                        *(uint32_u *)&local_c0[12] = v59;
                        *(uint32_u *)&local_c0[8] = 0xffffffff;
                        *(uint32_u *)&local_c0[28] = 0;
                        *(uint64_u *)&local_c0[20] = 0xffffffff;
                        if (v58 != 0) {
                            v62 = 0;
                            v63 = 0;
                            v64 = 0;
                            for (;;) {
                                v65 = (int32_t)(v62 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v62 & 0x1f);
                                if ((v65 & v63) == 0) {
                                    v66 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                                    v67 = v66->f0x20_64;
                                    v68 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v59 + v62) % v58) * 80 + (v67 != 1 ? v67 + (uint64_t)v66 + 32 : 0)))) != 0;
                                    v69 = v68 ? v65 : 0;
                                    if (v68) break;
                                    v63 = v63 | v65;
                                    v64 = v64 | v69;
                                } else if ((v65 & v64) != 0) break;
                                v70 = (uint32_t)v62 + 1;
                                if (__builtin_expect(!!(v58 == v70), 1)) {
                                    v62 = v58;
                                    break;
                                }
                                v62 = v70;
                            }
                            v71 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                            v41 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                            v72 = v71->f0x1c_32 & 0x7fffffff;
                            if ((uint32_t)v62 < v72) {
                                v73 = v71->f0x20_64;
                                v74 = (uint64_t)&v71->f0x20_64 + v73;
                                if (((v74 == 0) | (v73 == 1)) == 0) {
                                    v75 = (int32_t)((uint32_t)v62 + *(uint32_u *)&local_c0[12]);
                                    v76 = v75 / v72;
                                    if ((int32_t)v76 != v76) __trap("de");
                                    v77 = (uint32_t)(v75 % v72);
                                    v78 = *(float_u *)(v74 + v77 * 80 + 72);
                                    a1->f0x110_f32 = v78 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v41, 4))(v41, v77, v72));
                                }
                            }
                        }
                    }
                L_b65:
                    v79 = (struct s_1447551a0_42 *)v41->f0x40_64;
                    *(ptr_u *)local_c0 = v79;
                    *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c0[48] = 0xa7d81d37;
                    v80 = v79->f0x1c_32;
                    *(uint64_u *)&local_c0[24] = 0;
                    *(uint64_u *)&local_c0[8] = 0xffffffff;
                    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                    v81 = v80 & 0x7fffffff;
                    if (__builtin_expect(!!(v81 == 0), 0)) {
                        return;
                    }
                    *(uint64_u *)&local_c0[64] = v81;
                    v82 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 6);
                    v83 = 0;
                    v84 = 0;
                    v85 = 0;
                    v86 = 0;
                    for (;;) {
                        v87 = (int32_t)(v83 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v83 & 0x1f);
                        if ((v87 & v84) == 0) {
                            v88 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                            v89 = v88->f0x20_64;
                            v90 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v89 != 1 ? v89 + (uint64_t)v88 + 32 : 0) + v86))) != 0;
                            if (v90) {
                                v91 = v87;
                            } else {
                                v91 = 0;
                            }
                            if (v90) break;
                            v84 = v84 | v87;
                            v85 = v85 | v91;
                        } else if ((v87 & v85) != 0) break;
                        v86 = v86 + 80;
                        if (__builtin_expect(!!(v82 == v86), 1)) {
                            v83 = *(uint64_u *)&local_c0[64];
                            break;
                        }
                        v83 = v83 + 1;
                    }
                    v92 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                    v93 = *(float_u *)&local_c0[32];
                    v94 = v92->f0x1c_32;
                    *(uint32_u *)&local_c0[16] = v83;
                    v95 = v94 & 0x7fffffff;
                    if (!(v93 > 0.0f)) {
                        v96 = 0;
                    } else {
                        if (v95 == 0) {
                            return;
                        }
                        v97 = v92->f0x20_64;
                        v98 = (void *)((v97 == 1 ? 0 : v97 + (uint64_t)v92 + 32) + 72);
                        v96 = 0;
                        for (;;) {
                            if (*(float_u *)v98 >= v93) break;
                            v96 = v96 + 1;
                            if (v95 == v96) {
                                v96 = 0;
                                break;
                            }
                            v98 = ((char *)(v98)) + 80;
                        }
                    }
                    *(uint32_u *)&local_c0[12] = v96;
                    *(uint32_u *)&local_c0[8] = 0xffffffff;
                    *(uint32_u *)&local_c0[28] = 0;
                    *(uint64_u *)&local_c0[20] = 0xffffffff;
                    if (v95 == 0) {
                        return;
                    }
                    v99 = 0;
                    v100 = 0;
                    v101 = 0;
                    for (;;) {
                        v102 = (int32_t)(v99 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v99 & 0x1f);
                        if ((v102 & v100) == 0) {
                            v103 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                            v104 = v103->f0x20_64;
                            v105 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v96 + v99) % v95) * 80 + (v104 != 1 ? v104 + (uint64_t)v103 + 32 : 0)))) != 0;
                            v106 = v105 ? v102 : 0;
                            if (v105) break;
                            v100 = v100 | v102;
                            v101 = v101 | v106;
                        } else if ((v102 & v101) != 0) break;
                        v107 = (uint32_t)v99 + 1;
                        if (__builtin_expect(!!(v95 == v107), 1)) {
                            v99 = v95;
                            break;
                        }
                        v99 = v107;
                    }
                    v108 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                    v109 = v108->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v99 >= v109) {
                        return;
                    }
                    v110 = v108->f0x20_64;
                    v111 = *(ptr_u *)&local_c0[56];
                    v112 = ((char *)((void *)v108)) + 32 + v110;
                    if (((v112 == NULL) | (v110 == 1)) != 0) {
                        return;
                    }
                    v113 = (int32_t)((uint32_t)v99 + *(uint32_u *)&local_c0[12]);
                    v114 = v113 / v109;
                    if ((int32_t)v114 != v114) __trap("de");
                    v115 = (uint32_t)(v113 % v109);
                    v116 = *(float_u *)(((char *)(v112)) + v115 * 80 + 72);
                    a1->f0x114_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v111, 4))(v111, v115, v109, v112)) * v116;
                    return;
                continue_1447552e2:
                    v117 = (v38 - 1) & v38;
                    v38 = v117;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
            v32 = v33 + 1;
        }
    }
    return;
}

void sub_1447559e0(struct class_14666f4b0 *a1)
{
    struct s_1447559e0_33 *v1;
    uint32_t v2, v8, v11, v24, v32, v33, v37, v38, v40, v44, v47, v48, v53, v54, v55, v59, v60, v62;
    struct s_1447559e0_34 *v3;
    uint64_t v4, v25, v35, v36, v39, v42, v49, v50, v52, v57, v63, v64;
    struct s_1447560b0_1 *v5;
    struct s_141710870_0 *v6;
    struct s_1447559e0_35 *v7;
    uint128_t v9, v12, v15, v17, v18, v20, v21;
    struct s_1447559e0_36 *v10;
    float v13, v14, v16, v19, v22, v23, v46, v67;
    struct s_1447559e0_37 *v26;
    struct s_1447559e0_38 *v27;
    struct s_1447559e0_39 *v28;
    struct s_1447559e0_40 *v29;
    struct s_1447559e0_42 *v30;
    struct s_1447559e0_43 *v31;
    void *v34, *v51;
    struct s_1447559e0_44 *v41;
    bool v43, v58;
    struct s_1447559e0_45 *v45;
    struct s_1447559e0_46 *v56;
    struct s_1447559e0_47 *v61;
    int64_t v65, v66;
    struct s_1447559e0_49 *v68;
    struct s_1454164a0_2 *v69;
    struct s_1447559e0_50 *v70;
    struct s_1447559e0_53 *v71;
    struct s_1447559e0_54 *v72;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1447559e0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447559e0_34 *)sub_140d01e10(v2);
    if (v3 != NULL && (v3->f0x5dcc_32 & 7) != 1) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            v4 = 0;
        } else {
            v5 = (struct s_1447560b0_1 *)a1->f0x100_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_141710870_0 *)sub_144d9f7c0(v2);
                local_c8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_c8, local_148, 0);
                local_d8 = *(uint128_t *)local_148;
                sub_141710870(v6, &local_d8, 1);
                v7 = (struct s_1447559e0_35 *)sub_144ecfea0(v6);
                local_e8 = *(uint128_t *)v7;
                v8 = v7->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v8, 1,   &v9);
                v10 = (struct s_1447559e0_36 *)sub_145033e90(v6);
                local_f8 = *(uint128_t *)v10;
                v11 = v10->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v11, 1,   &v12);
                v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v9);
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v15 = fmodf(v14 + v13, 6.2831855f);
                v16 = as_f32((uint32_t)v15) - v14;
                v17 = insert128(v15, as_u32(v16), 0, 32);
                v18 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, v17);
                v19 = *(float_u *)&g_14abbef4c * 3.0f * as_f32((uint32_t)v18);
                if (__builtin_expect(!!(-3.1415927f >= v16), 1)) {
                    v20 = 0x40490fdb;
                } else {
                    v20 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32(as_u32(v19) & 0x7fffffff)), 0, 32), v18, (uint128_t)as_u32(v19));
                v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)v9);
                ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf48(v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32)));
                v4 = __clobbered_r8;
            }
        }
        if (a1->f0x118_8 != 0) {
            sub_142dc3b00(v3, 1);
        } else {
            v23 = a1->f0xd4_f32;
            if (!(a1->f0x114_f32 > v23)) {
                sub_142dc3b00(v3, 1);
            } else if (v23 > a1->f0x110_f32) {
                if ((uint8_t)sub_1447560b0(((struct class_1462f7170 *)(a1->f0x10_64)), ((struct s_1447560b0_1 *)(a1->f0x100_64)), v4) != 0) {
                    sub_14571b520(v3);
                    sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), -8.0f);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
                }
            }
        }
    }
    v24 = v1->f0x9c_32;
    v25 = ((uint64_t)(sub_1451cada0(v24)));
    if (v25 == 0) {
        return;
    }
    v26 = (struct s_1447559e0_37 *)sub_1450e1520(v24);
    if (v26 == NULL) {
        return;
    }
    v27 = (struct s_1447559e0_38 *)v26->f0x88_64;
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_1447559e0_39 *)v27->f0x20_64;
    if (v28 == NULL) {
        return;
    }
    v29 = (struct s_1447559e0_40 *)v28->f0x28_64;
    if (v29 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x118_8 != 0 || *(int8_t *)(v29->f0x10_64 + 849) < 0), 0)) {
        return;
    }
    *(ptr_u *)&local_148[72] = v26;
    if (__builtin_expect(!!(sub_144dd7510(v24) != 0), 1)) {
        return;
    }
    v30 = (struct s_1447559e0_42 *)a1->f0x180_64;
    if (v30 == NULL) {
        return;
    }
    v31 = (struct s_1447559e0_43 *)v30->f0x40_64;
    *(uint64_u *)&local_148[32] = 0x3f80000000000000;
    *(ptr_u *)&local_148[64] = v29;
    *(ptr_u *)local_148 = v31;
    *(uint64_u *)&local_148[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_148[48] = 0x9312d206;
    v32 = v31->f0x1c_32;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
    v33 = v32 & 0x7fffffff;
    if (v33 == 0) {
        return;
    }
    *(uint64_u *)&local_148[56] = v33;
    v34 = (void *)(v25 + 5136);
    v35 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    for (;;) {
        v40 = (int32_t)(v36 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v36 & 0x1f);
        if ((v40 & v37) == 0) {
            v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
            v42 = v41->f0x20_64;
            v43 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((v42 != 1 ? v42 + (uint64_t)v41 + 32 : 0) + v39))) != 0;
            if (v43) {
                v44 = v40;
            } else {
                v44 = 0;
            }
            if (v43) break;
            v37 = v37 | v40;
            v38 = v38 | v44;
        } else if ((v40 & v38) != 0) break;
        v39 = v39 + 80;
        if (v35 == v39) {
            v36 = *(uint64_u *)&local_148[56];
            break;
        }
        v36 = v36 + 1;
    }
    v45 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v46 = *(float_u *)&local_148[32];
    v47 = v45->f0x1c_32;
    *(uint32_u *)&local_148[16] = v36;
    v48 = v47 & 0x7fffffff;
    if (!(v46 > 0.0f)) {
        v49 = 0;
    } else {
        if (v48 == 0) {
            return;
        }
        v50 = v45->f0x20_64;
        v51 = (void *)((v50 == 1 ? 0 : v50 + (uint64_t)v45 + 32) + 72);
        v49 = 0;
        while (!(*(float_u *)v51 >= v46)) {
            v49 = v49 + 1;
            if (v48 == v49) {
                v49 = 0;
                break;
            }
            v51 = ((char *)(v51)) + 80;
        }
    }
    *(uint32_u *)&local_148[12] = v49;
    *(uint32_u *)&local_148[8] = 0xffffffff;
    *(uint32_u *)&local_148[28] = 0;
    *(uint64_u *)&local_148[20] = 0xffffffff;
    if (__builtin_expect(!!(v48 == 0), 1)) {
        return;
    }
    v52 = 0;
    v53 = 0;
    v54 = 0;
    for (;;) {
        v55 = (int32_t)(v52 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v52 & 0x1f);
        if ((v55 & v53) == 0) {
            v56 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
            v57 = v56->f0x20_64;
            v58 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v49 + v52) % v48) * 80 + (v57 != 1 ? v57 + (uint64_t)v56 + 32 : 0)))) != 0;
            v59 = v58 ? v55 : 0;
            if (v58) break;
            v53 = v53 | v55;
            v54 = v54 | v59;
        } else if ((v55 & v54) != 0) break;
        v60 = (uint32_t)v52 + 1;
        if (v48 == v60) {
            v52 = v48;
            break;
        }
        v52 = v60;
    }
    v61 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v62 = v61->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v52 >= v62) {
        return;
    }
    v63 = v61->f0x20_64;
    v64 = (uint64_t)&v61->f0x20_64 + v63;
    if (((v64 == 0) | (v63 == 1)) != 0) {
        return;
    }
    v65 = (int32_t)((uint32_t)v52 + *(uint32_u *)&local_148[12]);
    v66 = v65 / v62;
    if ((int32_t)v66 != v66) __trap("de");
    v67 = *(float_u *)(v64 + (uint64_t)(uint32_t)(v65 % v62) * 80 + 72);
    if (!(f32_max_x86(as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a1->f0x170_64)), 0xc152e4fc, 0)), 0.0f) >= v67) || !(v67 >= a1->f0x1a0_f32)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = ((struct s_140b19180_32 *)(*(ptr_u *)&local_148[72]));
    *(uint8_t *)local_148 = 16;
    local_a8 = 0;
    v69 = (struct s_1454164a0_2 *)v68->f0x88_64;
    v70 = (struct s_1447559e0_50 *)sub_145bb2730(((struct s_140407090_0 *)(v34)), ((struct s_1401eb240_34 *)(v69 != NULL ? (uint64_t)v69 : (uint64_t)&g_14abb6900)), local_148, &local_a8, 0, 1, 0);
    if (v70 != NULL && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_148[64] + 16) + 866) & 8) != 0) {
        v71 = (struct s_1447559e0_53 *)sub_14504f500(v70->f0x9c_32);
        if (v71 != NULL) {
            v71->f0x21_8 = v71->f0x21_8 | 1;
        }
    }
    v72 = (struct s_1447559e0_54 *)sub_142533ce0(((struct s_140407090_0 *)(v34)), 1);
    if (v72->f0x0_64 != 0 && v72->f0x8_64 != 0) {
        local_b8 = 0;
        sub_142562e50(((struct s_140407090_0 *)(v34)), v72, local_148, &local_b8, 0);
    }
    a1->f0x118_8 = 1;
    return;
}

int32_t sub_1447560b0(struct s_1447560b0_0 *a1, struct s_1447560b0_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v9, v11, v14, v15, v21;
    struct s_1447560b0_32 *v2;
    struct s_14089e730_0 *v3;
    struct s_1447560b0_33 *v4;
    struct s_1447560b0_34 *v5;
    struct s_1447560b0_35 *v6;
    void *v7, *v10, *v22;
    uint32_t v8, v12, v13, v16;
    uint128_t v17, v18;
    bool v19, v20;
    uint64_t local_48;
    uint64_t local_40;

    if (a2 != NULL) {
        v1 = sub_144e3fa30(a2->f0x9c_32);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return rbx;
        }
        a3 = __clobbered_r8;
    }
    v2 = (struct s_1447560b0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14089e730_0 *)v2->f0x10a8_64;
        if (v3 != NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14089e730(v3, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                return rbx;
            }
            if ((uint8_t)sub_14089f280(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return rbx;
            }
        }
    }
    v4 = (struct s_1447560b0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        rbx = 0;
        return rbx;
    }
    v5 = (struct s_1447560b0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1447560b0_35 *)v5->f0x898_64;
        if (((v6 != NULL) & (v5->f0x10_8 >> 5)) == 1) {
            v7 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed810(v6->f0xfa_8) << 2);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
            v8 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v8) != 0) {
                v9 = (uint64_t)&local_40;
                rbx = (v9 & 0xffffffffffffff00) | 1;
                return rbx;
            }
            v10 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(v5->f0x898_64 + 250)) << 2);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
            v11 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v8);
            rbx = ((uint64_t)&local_40 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v11 != 0) {
                return rbx;
            }
            rbx = 0;
            return rbx;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0), 1)) {
        v12 = *(uint32_u *)&g_14a9b3f50;
        v13 = v12 | 0x10;
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b20_16, v4->f0x2b22_8);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v13) != 0) {
            v9 = v12;
            rbx = (v9 & 0xffffffffffffff00) | 1;
            return rbx;
        }
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b1c_16, v4->f0x2b1e_8);
        v14 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v12);
        rbx = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v14 != 0) {
            return rbx;
        }
    }
    v15 = sub_142232c90(v4);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v15 != 0) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b58_16, v4->f0x2b5a_8);
    v16 = *(uint32_u *)&g_14a9b3f50;
    v17 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v16);
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b54_16, v4->f0x2b56_8);
    v18 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v16);
    v19 = f32_unordered(as_f32((uint32_t)v17), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || v19) {
        return rbx;
    }
    v20 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || v20) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2f24_16, v4->f0x2f26_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_40))) != 0) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2f34_16, v4->f0x2f36_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_48))) != 0) {
        return rbx;
    }
    v21 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v21 != 0) {
        v22 = (void *)(v21 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v22)), 0, 0) != 0) {
            return rbx;
        }
        v11 = sub_140bc1d20(((struct s_140407090_0 *)(v22)), 1, 0);
        if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

void sub_1447564b0(struct class_14666f4b0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 440)));
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 288)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
