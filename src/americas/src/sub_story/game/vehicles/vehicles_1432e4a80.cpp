#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ca80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142011280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420112e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420551b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437600f0.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d50280.h"

uint64_t class_1463df640::vf4()
{
    struct class_1463df690 *v1;
    uint64_t v2, v5, v6, v7, v8, v11, v14, v15;
    uint32_t v3, v10;
    struct s_1432e4a80_33 *v4;
    bool v9;
    void *v12, *v13;
    struct class_1463df690 *v16;
    uint64_t local_368;
    uint32_t local_35c;
    uint8_t local_358[824];

    v1 = (struct class_1463df690 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1463df690 *)(v1))->ctor(this);
    }
    local_368 = (uint64_t)v1;
    sub_1437600f0(((struct s_1437600f0_0 *)(local_358)));
    this->sub_1420112e0(((struct s_1420112e0_1 *)(local_358)));
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, this->f0x8_64,   &v2);
    local_35c = 0x3fffff;
    sub_1400bf810(v2, &local_35c, 0);
    v3 = local_35c;
    if ((~v3 & 0x3fffff) == 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_146501de0 *)((struct class_146501de0 *)v13))->ctor_2();
                *(ptr_u *)v13 = (void *)&g_1463e5de0;
                *(uint32_u *)(((char *)(v13)) + 212) = 0;
                *(uint64_u *)(((char *)(v13)) + 224) = 127;
                *(uint64_u *)(((char *)(v13)) + 216) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v13)) + 232) = 0;
                *(uint32_u *)(((char *)(v13)) + 244) = 1000;
                *(uint64_u *)(((char *)(v13)) + 192) = 0x4348000043480000;
                *(uint64_u *)(((char *)(v13)) + 200) = 0x4348000043480000;
                *(uint32_u *)(((char *)(v13)) + 208) = 0x43480000;
                *(uint64_u *)(((char *)(v13)) + 248) = 0;
                *(uint64_u *)(((char *)(v13)) + 280) = 0;
                *(uint32_u *)(((char *)(v13)) + 288) = 0;
                *(uint64_u *)(((char *)(v13)) + 296) = 0;
                *(uint32_u *)(((char *)(v13)) + 304) = 0;
                *(uint128_u *)(((char *)(v13)) + 312) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                if (*(uint64_u *)v14 == 0) {
                    *(uint32_u *)(((char *)(v13)) + 328) = 0;
                }
                *(uint64_u *)(((char *)(v13)) + 336) = 0;
                *(uint32_u *)(((char *)(v13)) + 344) = 0;
                *(uint64_u *)(((char *)(v13)) + 352) = 0;
                *(uint32_u *)(((char *)(v13)) + 360) = 0;
                *(uint64_u *)(((char *)(v13)) + 368) = 0;
                *(uint32_u *)(((char *)(v13)) + 376) = 0;
                *(uint64_u *)(((char *)(v13)) + 384) = 0;
                *(uint32_u *)(((char *)(v13)) + 392) = 0;
                *(uint32_u *)(((char *)(v13)) + 400) = 0;
                *(uint32_u *)(((char *)(v13)) + 488) = 0;
                *(uint64_u *)(((char *)(v13)) + 568) = 0x3fffff003fffff;
                *(uint32_u *)(((char *)(v13)) + 576) = 0x3fffff;
                *(uint64_u *)(((char *)(v13)) + 608) = 0;
                *(uint32_u *)(((char *)(v13)) + 616) = 0;
                *(uint32_u *)(((char *)(v13)) + 876) = 0;
                *(uint32_u *)(((char *)(v13)) + 928) = 0;
                *(uint32_u *)(((char *)(v13)) + 944) = 0;
                *(uint64_u *)(((char *)(v13)) + 952) = 0;
                *(v256_u *)(((char *)(v13)) + 660) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 640) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 760) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 696) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 728) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 776) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v13)) + 960) = 0x80000000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v14 == 0) {
                    *(uint128_u *)(((char *)(v13)) + 1040) = 0;
                    *(uint128_u *)(((char *)(v13)) + 1028) = 0;
                }
                *(uint64_u *)(((char *)(v13)) + 96) = v2;
                sub_1437711b0(((struct class_146501de0 *)(v13)), ((struct s_1437711b0_1 *)(local_358)));
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, this->f0x8_64,   &v15);
                sub_141cc8010(((struct s_1402af170_0 *)(v13)), v15, 0xfffffff);
                if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v13))) != 0) {
                    sub_1432e4fc0(&local_368);
                    v1 = (struct class_1463df690 *)local_368;
                    sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
                    return (uint64_t)v1;
                }
                VCALL(v13, 11)(v13);
                VCALL(v13, 0)(v13, 1);
                v16 = (struct class_1463df690 *)local_368;
                if (v16 != NULL) {
                    v16->vt->vf0_deleting_dtor(v16, 1);
                }
                v1 = NULL;
                sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
                return (uint64_t)v1;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    sub_143773790(((struct s_143773790_0 *)(sub_144e929d0(v3))), ((struct s_143773790_1 *)(local_358)));
    sub_1432e4fc0(&local_368);
    sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
    return (uint64_t)v1;
}

uint64_t class_1463df640::vf6()
{
    uint64_t v1, v5, v10, v11, v14, v21, v22, v23;
    struct s_1432e4e20_32 *v2;
    void *v3, *v4, *v8, *v9, *v19, *v20, *v24;
    uint32_t v6, v12, v13, v18, v25, v26;
    struct s_1432e4e20_33 *v7, *v15;
    struct s_1432e4e20_35 *v16;
    struct s_1432e4e20_36 *v17;
    uint64_t local_20;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, this->f0x8_64,   &v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = (void *)v2->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_1432e4e20_33 *)(((char *)(v4)) + v6));
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == v1) break;
            v5 = v5 + 4;
        }
    } else {
        v8 = (void *)v2->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = v2->f0x14_32 - 1;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2));
            v7 = ((struct s_1432e4e20_33 *)(((char *)(v9)) + v13));
            v14 = *(uint64_u *)((v13 != 0 ? (uint64_t)v7 : (uint64_t)v13) + 32);
            if (v14 == v1) break;
            if (v14 > v1) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
        }
    }
    v15 = v7->f0x19_8 == 0 ? NULL : v7;
    sub_1432e4fa0(((void *)(*(uint64_u *)(v15->f0x10_64 + 8))), &local_20);
    v16 = (struct s_1432e4e20_35 *)sub_1400bf810(local_20, 0, 0);
    if (v16 != NULL) {
        sub_144e89be0(v16->f0x5c_32);
    }
    v17 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f30));
    if (v17 == NULL) {
        return VCALL(v15, 0)(v15, 1);
    }
    v18 = v17->f0x14_32;
    if (v18 == 0) {
        return VCALL(v15, 0)(v15, 1);
    }
    v19 = (void *)v17->f0x18_64;
    v20 = *(ptr_u *)&g_14ab83ec0;
    v21 = (uint64_t)v18 << 2;
    v22 = v21 - 4;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v19)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v20 + v25) == (uint64_t)v15) break;
        v23 = v23 + 4;
        if (v21 == v23) {
            return VCALL(v15, 0)(v15, 1);
        }
    }
    if (v22 == v23) {
        v26 = v18;
    } else {
        memmove(v24, ((char *)(v24)) + 4, v21 - v23 - 4);
        v26 = v17->f0x14_32;
    }
    v17->f0x14_32 = v26 - 1;
    v17->f0x22_8 = 1;
    v17->f0x21_8 = v17->f0x20_8;
    return VCALL(v15, 0)(v15, 1);
}

struct class_14659e650 *class_1463df640__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1690));
}

void sub_1432e4fa0(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a1,   &v1);
    *(uint64_u *)a2 = v1;
    return;
}

void sub_1432e4fc0(void *a1)
{
    struct s_1432e4fc0_32 *v1;
    uint64_t v2, v6, v9, v10, v12;
    uint32_t v3, v4, v5, v7;
    void *v8, *v11;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14a922f30));
    if (v1 == NULL) {
        v1 = (struct s_1432e4fc0_32 *)sub_145d50280();
    }
    v2 = *(uint64_u *)a1;
    v3 = v1->f0x14_32;
    v4 = v2 != 0 ? (uint32_t)v2 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v1->f0x10_32) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v1->f0x14_32;
        v8 = (void *)v1->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(((char *)(v8)) + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v1->f0x18_64 = v6;
        v1->f0x10_32 = v5;
        v12 = v1->f0x14_32;
    } else {
        v12 = v3;
        v6 = v1->f0x18_64;
    }
    v1->f0x14_32 = v12 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = v4;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return;
}

struct class_1463e5de0 *class_1463e5de0::vf0(uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v12, *v13, *v16, *v20, *v21, *v23, *v25, *v29, *v30, *v32, *v35, *v39, *v40;
    uint32_t v2, v9, v17, v26, v36, v50, v51, v52, v54, v56;
    uint64_t v3, v4, v7, v10, v11, v14, v15, v18, v19, v22, v24, v27, v28, v31, v33, v34, v37, v38, v41,
        v42, v43, v44, v45, v46, v47, v48, v53, v55, v57;
    struct s_1432e50a0_32 *v49;
    bool v58;

    this->vt = ((struct class_1463e5de0_vtbl *)((void *)&g_1463e5de0));
    v1 = (void *)this->f0x320_64;
    v2 = this->f0x31c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x320_64;
    }
    this->f0x31c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    v8 = (void *)this->f0x310_64;
    v9 = this->f0x30c_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 24;
        } while (v10 != v11);
        v8 = (void *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2fc_32 = 0;
    v15 = this->f0x300_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    v16 = (void *)this->f0x2f0_64;
    v17 = this->f0x2ec_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            *(uint32_u *)(((char *)(v20)) + 28) = 0;
            v21 = ((char *)(v20)) + 32;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v20)) + 24) = 0;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)(((char *)(v20)) + 12) = 0;
            v23 = ((char *)(v20)) + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v20)) + 8) = 0;
            *(uint64_u *)v23 = 0;
            v19 = v19 + 40;
        } while (v18 != v19);
        v16 = (void *)this->f0x2f0_64;
    }
    this->f0x2ec_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    v25 = (void *)this->f0x2e0_64;
    v26 = this->f0x2dc_32;
    if (v26 != 0) {
        v27 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5);
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            *(uint32_u *)(((char *)(v29)) + 28) = 0;
            v30 = ((char *)(v29)) + 32;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v29)) + 24) = 0;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)(((char *)(v29)) + 12) = 0;
            v32 = ((char *)(v29)) + 16;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(((char *)(v29)) + 8) = 0;
            *(uint64_u *)v32 = 0;
            v28 = v28 + 40;
        } while (v27 != v28);
        v25 = (void *)this->f0x2e0_64;
    }
    this->f0x2dc_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2cc_32 = 0;
    v34 = this->f0x2d0_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    v35 = (void *)this->f0x2c0_64;
    v36 = this->f0x2bc_32;
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
        v38 = 0;
        do {
            v39 = ((char *)(v35)) + v38;
            *(uint32_u *)(((char *)(v39)) + 12) = 0;
            v40 = ((char *)(v39)) + 16;
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint32_u *)(((char *)(v39)) + 8) = 0;
            *(uint64_u *)v40 = 0;
            v38 = v38 + 24;
        } while (v37 != v38);
        v35 = (void *)this->f0x2c0_64;
    }
    this->f0x2bc_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    if (this->f0x2b2_16 != 0) {
        v42 = this->f0x2a8_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (this->f0x26a_16 != 0) {
        v43 = this->f0x260_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (this->f0x18a_16 != 0) {
        v44 = this->f0x180_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (this->f0x17a_16 != 0) {
        v45 = this->f0x170_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (this->f0x16a_16 != 0) {
        v46 = this->f0x160_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (this->f0x15a_16 != 0) {
        v47 = this->f0x150_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (this->f0x132_16 != 0) {
        v48 = this->f0x128_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
    v50 = ((uint64_t)this - v49->f0x0_64) / v49->f0x8_32;
    v51 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
    v52 = v51 < 0xfffe0000 ? v51 + 0x20000 : (v50 & 0x1ffff) | 0x20000;
    v53 = v49->f0x20_64;
    v54 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
    v55 = v52 & 0x1ffff;
    v56 = v52 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v49->f0x28_64 + (v55 << 2)) = ((uint32_t)v53 & 0x1ffff) | v56;
        v57 = atomic_cas64((uint64_t)&v49->f0x20_64, v53, ((v53 & 0xffffffff00000000) | v55) + 0x100000000);
        v58 = v53 == v57;
        if (v53 != v57) {
            v53 = v58 ? v53 : v57;
        } else {
            break;
        }
    }
    if (v49->f0x18_64 != 0) {
        sub_140189080(v49, this);
    }
    return this;
}
