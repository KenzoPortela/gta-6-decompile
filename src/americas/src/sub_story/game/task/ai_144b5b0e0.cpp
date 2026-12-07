#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b5b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079f380.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412822f0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14192bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/peds/peds_143c79190.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

struct class_1466dc240 *class_1466dc240::ctor(struct s_14048a690_39 *a2, struct s_1404e9720_34 *a3, float a4)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1466dc240_vtbl *)((void *)&g_1466dc240));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v2 = ((char *)((void *)this)) + 384;
    this->f0x160_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a3;
    this->f0x18d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 408)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    this->f0x1b0_64 = a3->f0x30_64;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 448)), a3);
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    this->f0x214_32 = as_u32(a4);
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    this->f0x234_64 = 0x3f000000;
    this->f0x23c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_16 = 0;
    this->f0x298_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x2b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 728)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe7;
    if (*(int8_t *)&g_14a95502c >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x8000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 0x8000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1466dc240 *class_1466dc240::vf4()
{
    struct s_144b5b2e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466dc240 *v10;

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
            v10 = ((struct class_1466dc240 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466dc240 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466dc240::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144b5baf0_1 *v2;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                v2 = (struct s_144b5baf0_1 *)this->f0x10_64;
                if (a3 == 1) {
                    return sub_144b5bcd0(this, v2);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_144b5baf0(this, v2);
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_144b5b9b0(this);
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

int32_t class_1466dc240::vf28()
{
    struct s_144b5b410_32 *v1;
    uint64_t v2, v7, v14, v20;
    struct s_144b5b410_34 *v3;
    uint8_t v4;
    uint32_t v5, v9, v10, v16, v17, v22;
    void *v6, *v11, *v12, *v13, *v19;
    struct s_144b5b410_35 *v8;
    struct s_144b5b410_36 *v15;
    struct s_145224ba0_1 *v18;
    uint128_t v21;
    uint8_t local_98[21];
    uint8_t local_80[32];
    uint8_t local_58[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x2d0_8 = 0;
    if (this->f0x298_8 == 1) {
        v1 = (struct s_144b5b410_32 *)this->f0x10_64;
        v2 = sub_144fa1860(v1->f0x9c_32) + 3678;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
        v3 = (struct s_144b5b410_34 *)sub_145311f50(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
            v3 = (struct s_144b5b410_34 *)sub_145311f50(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x308_8 = 1;
                v4 = 1;
            } else {
                v4 = 0;
                v3 = NULL;
            }
        } else {
            v3->f0x308_8 = 1;
            v4 = 1;
        }
        if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
            v5 = this->f0x1a8_32;
            v6 = ((char *)((void *)this)) + 408;
            v7 = (uint64_t)v5 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v5 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = ((char *)(v11)) + v8->f0x8_32 * (uint32_t)v7;
                                if ((uint8_t)sub_144e3fa30(*(uint32_u *)((*(uint8_t *)(((char *)(v12)) + 48) == 3 ? (uint64_t)v12 : 0) + 156)) == 0) {
                                    if (((v4 ^ 1) | ((this->f0x280_8 & 1) == 0)) != 0) goto L_b28;
                                    if ((uint8_t)sub_140849e20(v3, v12) != 0) goto L_b28;
                                }
                            }
                        }
                    }
                }
            }
            v13 = ((char *)((void *)this)) + 384;
            v14 = ((uint64_t)(sub_144f200a0(v5)));
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v13))) == 0) {
                sub_145118560(((struct s_1401013c0_1 *)(v13)));
            } else {
                if ((uint32_t)v7 != 0x1ffff) {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v7 << 2));
                        if (((v16 >> 17) & 0x3ff) == v5 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                                sub_145118560(((struct s_1401013c0_1 *)(v13)));
                                goto L_b19;
                            }
                        }
                    }
                }
                if ((this->f0x280_8 & 1) != 0) {
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v13)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 448)), 1.1920929e-7f) != 0) {
                        sub_145118560(((struct s_1401013c0_1 *)(v13)));
                    }
                }
            }
        L_b19:
            if (v4 != 0) {
                v18 = (struct s_145224ba0_1 *)sub_14192bd30(v3);
                if (v18 != NULL) {
                    if ((this->f0x280_8 & 1) != 0) {
                        if ((uint8_t)sub_140849e20(v3, v18) == 0) goto L_b28;
                    }
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v18);
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_98)), ((struct s_1401013c0_1 *)(v13)), 1.1920929e-7f) != 0) {
                        this->f0x2d0_8 = v14 != (uint64_t)v18;
                    } else {
                        this->f0x18d_64 = *(uint64_u *)&local_98[13];
                        *(uint128_t *)v13 = *(uint128_t *)local_98;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(v6)), ((struct s_1400028d0_0 *)(local_80)));
                        this->f0x1b0_64 = *(uint64_u *)&local_80[24];
                        this->f0x2d0_8 = v14 != (uint64_t)v18;
                    }
                }
            }
        L_b28:
            v19 = ((char *)((void *)this)) + 384;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v19))) == 0) {
                if ((this->f0x280_8 & 1) != 0) {
                    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304)), ((uint64_t)(local_58)));
                    *(float_u *)&local_58[8] = *(float_u *)&local_58[8] + 1.5f;
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), local_58);
                    v20 = (uint64_t)local_98;
                    v21 = 0x34000000;
                } else {
                    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 448)));
                    v20 = (uint64_t)local_98;
                    v21 = 0x34000000;
                }
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v20)), ((struct s_1401013c0_1 *)(v19)), v21) == 0) {
                    this->f0x18d_64 = *(uint64_u *)&local_98[13];
                    *(uint128_t *)v19 = *(uint128_t *)local_98;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v6)), ((struct s_1400028d0_0 *)(local_80)));
                    this->f0x1b0_64 = *(uint64_u *)&local_80[24];
                }
                this->f0x2d0_8 = 1;
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
        v22 = 1;
    } else {
        v22 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 384))) ^ 1;
    }
    sub_144ecf9b0();
    return v22;
}

uint64_t class_1466dc240::vf31()
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((struct s_140003340_34 *)(((char *)((void *)this)) + 696)));
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void class_1466dc240::vf87()
{
    uint32_t v1, v4, v5, v9, v11, v17;
    uint64_t v2, v7, v13;
    struct s_144b5b820_32 *v3;
    void *v6, *v15, *v18;
    struct s_144b5b820_34 *v8;
    int32_t v10, v14;
    struct s_144b5b820_35 *v12;
    struct s_1450cb0e0_0 *v16;

    v1 = this->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_144b5b820_34 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v9 = *(uint32_u *)(((char *)(v6)) + v7 + 156);
    sub_14082f0d0(v8->f0x8_64);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v10 = v8->f0x3d4_32;
    v11 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v10 >= 1) {
        v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v8)) + 984));
        v13 = (uint32_t)v10;
        do {
            if ((v12->f0x0_32 ^ v11) >= 256) goto continue_144b5b8fd;
            v14 = v12->f0x4_32;
            if (((uint32_t)v14 & 0x7fffffff) != 0x6f175677) goto continue_144b5b8fd;
            if (v14 >= 0) {
                if (v12->f0x8_32 != v9) {
                    v15 = ((char *)((void *)v12)) + 8;
                    *(uint32_u *)v15 = v9;
                }
                return;
            }
            v16 = (struct s_1450cb0e0_0 *)v12->f0x8_64;
            if (v16 == NULL) {
                v17 = 0x6f175677;
            } else {
                sub_1450cb0e0(v16, ((char *)((void *)v12)) + 8);
                v17 = v12->f0x4_32 & 0x7fffffff;
            }
            v12->f0x8_64 = 0;
            v12->f0x4_32 = v17;
            v15 = ((char *)((void *)v12)) + 8;
            *(uint32_u *)v15 = v9;
            return;
        continue_144b5b8fd:
            v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v12)) + 16));
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if ((uint32_t)v10 != v8->f0x3d0_32) {
        v8->f0x3d4_32 = v10 + 1;
        v18 = ((char *)((void *)v8)) + ((uint64_t)(uint32_t)v10 << 4);
        *(uint32_u *)(((char *)(v18)) + 984) = v11 | 0xff;
        *(uint32_u *)(((char *)(v18)) + 988) = 0x6f175677;
        v15 = ((char *)(v18)) + 992;
        if (*(uint32_u *)v15 != v9) {
            *(uint32_u *)v15 = v9;
        }
    }
    return;
}

void sub_144b5b9b0(struct class_1466dc240 *a1)
{
    struct s_140e5ba30_1 *v1;
    uint8_t v2, v3;
    bool v4;
    struct s_144b5b9b0_32 *v5;
    struct s_1412822f0_0 *v6;
    struct s_141289ca0_0 *v7;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e5ba30_1 *)sub_144f200a0(a1->f0x1a8_32);
    v2 = a1->f0x298_8;
    v3 = v2;
    v4 = v1 == NULL;
    if ((v4 & (v2 ^ 1)) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144b5b9b0_32 *)a1->f0x10_64;
    v6 = (struct s_1412822f0_0 *)sub_145311f50(v5->f0x9c_32);
    if (v6 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, v5->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v6 = (struct s_1412822f0_0 *)sub_145311f50(v5->f0x9c_32);
        if (v6 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            sub_144ecf9b0(); return;
        }
        v3 = a1->f0x298_8;
    }
    if ((v3 & 1) != 0) {
        sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 448)), ((uint64_t)(&local_38)));
        *(uint128_t *)(((char *)((void *)v6)) + 736) = local_38;
    }
    if (!v4) {
        sub_1412822f0(v6, v1, 0);
        if ((a1->f0x281_8 & 1) == 0) {
            v7 = (struct s_141289ca0_0 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v7 != NULL) {
                sub_141289ca0(v7, v1, 0, 0, 0, 1);
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

int32_t sub_144b5baf0(struct class_1466dc240 *a1, struct s_144b5baf0_1 *a2)
{
    uint64_t v1, v5;
    struct s_144b5baf0_32 *v2;
    struct s_144b5baf0_33 *v3;
    uint32_t v4;
    uint8_t local_a8[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x280_8 & 4) != 0) {
        v1 = ((uint64_t)(sub_1452da260(a2)));
        if (v1 != 0) {
            sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 93, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 696)), 0, 35);
        }
    }
    v2 = (struct s_144b5baf0_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 1, 1);
    if (v2 != NULL) {
        if (v2->f0x118_16 != 0) {
            v3 = ((struct s_144b5baf0_33 *)(*(ptr_u *)v2->f0x110_64));
            if (v3 != NULL) {
                if ((*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                        v4 = 2;
                        sub_144ecf9b0();
                        return v4;
                    }
                    v5 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
                    if (v5 == 0) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
                        v5 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
                        sub_14166aa10(a2);
                        if (v5 == 0) goto L_b11;
                    } else {
                        sub_14166aa10(a2);
                    }
                    *(uint64_u *)local_a8 = 0x300000002;
                    *(uint8_t *)&local_a8[12] = 0;
                    *(uint32_u *)&local_a8[8] = 0;
                    *(uint16_u *)&local_a8[13] = 257;
                    *(uint32_u *)&local_a8[15] = 0;
                    *(uint16_u *)&local_a8[19] = 0;
                    *(uint128_u *)&local_a8[24] = 0;
                    *(uint64_u *)&local_a8[40] = 0;
                    sub_141463af0(((void *)(v5 + 16)), 1, ((struct s_1405332f0_3 *)(local_a8)));
                }
            }
        }
    }
L_b11:
    sub_144b5ca10(a1, ((struct class_1461bf888 *)(local_a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 728)), ((struct class_1461bf888 *)(local_a8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144b5c4c0(a1))), 0);
    a1->f0x2d0_8 = 0;
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

int32_t sub_144b5bcd0(struct class_1466dc240 *a1, struct s_144b5bcd0_1 *a2)
{
    uint32_t v1, v4, v16, v21, v24, v25, v26, v30, v32, v42;
    struct s_144b5bcd0_32 *v2;
    bool v3;
    struct s_144b5bcd0_33 *v5;
    struct s_144b5bcd0_34 *v6;
    int32_t v7, v9, v12;
    uint64_t v8, v10, v13, v14, v15, v20, v22, v29;
    struct s_144b5bcd0_36 *v11;
    void *v17, *v18, *v19, *v39, *v40, *v44;
    struct s_144b5bcd0_37 *v23;
    struct s_144b5bcd0_38 *v27;
    struct s_144b5bcd0_39 *v28;
    struct s_144b5bcd0_41 *v31;
    struct s_144b5bcd0_42 *v33;
    struct s_144b5bcd0_44 *v34;
    struct s_144b5bcd0_43 *v35;
    struct s_144b5bcd0_45 *v36;
    struct s_144b5bcd0_47 *v37;
    struct s_144b5bcd0_46 *v38;
    struct s_144b5bcd0_48 *v41;
    struct s_144b5bcd0_49 *v43;
    struct s_144b5bcd0_50 *v45;
    uint8_t local_208[80];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[256];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2d0_8 != 1) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_144b5bcd0_32 *)sub_144dd79f0(v1);
        v3 = v2 == NULL;
        if (!v3) {
            if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 728))) != 0) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
        }
        v5 = (struct s_144b5bcd0_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v1, 0, 1, 1);
        if (v5 != NULL && v5->f0x118_16 != 0) {
            v6 = ((struct s_144b5bcd0_34 *)(*(ptr_u *)v5->f0x110_64));
            if (v6 != NULL) {
                if ((*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                        v4 = 2;
                        sub_144ecf9b0();
                        return v4;
                    }
                }
            }
        }
        if (a1->f0x2b0_8 == 1) {
            v7 = a1->f0x68_32;
            if (v7 >= 1) {
                v8 = (int64_t)v7 + 1;
                v9 = 0;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_208 + ((int64_t)v9 << 3) + 192) = v10;
                        v9 = v9 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
                if (v9 != 0) {
                    for (;;) {
                        v11 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_208 + ((int64_t)v9 << 3) + 184)));
                        if ((v11->f0xd0_32 & 0x7ff) == 18) break;
                        v12 = v11->f0x68_32;
                        v9 = v9 - 1;
                        if (v12 < 1) goto continue_b23;
                        v13 = (int64_t)v12 + 1;
                        do {
                            v14 = *(uint64_u *)(((char *)((void *)v11)) + (v13 << 3) + 16);
                            if (v14 != 0) {
                                *(uint64_u *)(local_208 + ((int64_t)v9 << 3) + 192) = v14;
                                v9 = v9 + 1;
                            }
                            v13 = v13 - 1;
                        } while (v13 > 1);
                    continue_b23:
                        if (v9 == 0) goto L_b26;
                    }
                    v15 = sub_144b5c340(a1);
                    sub_14079f380(v11, (uint32_t)v15);
                }
            }
        }
    L_b26:
        if (!v3) {
            v16 = a1->f0x214_32;
            v17 = ((char *)((void *)a1)) + 728;
            *(uint32_u *)local_148 = v16;
            *(uint64_u *)&local_148[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_148)), v16);
            *(uint32_u *)&local_148[4] = 0x3f000000;
            sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_148)), ((struct class_1461bf888 *)(v17)));
            if ((uint32_t)sub_141059680(v2, ((struct class_1461bf888 *)(v17))) == 4) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), local_198);
                sub_1405bd470(v2, local_198, 0, ((struct class_1461bf888 *)(v17)));
            }
            v18 = (void *)v2->f0x11e8_64;
            v19 = ((char *)((void *)a1)) + 384;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v19))) != 0 && (v18 == NULL || *(uint8_t *)(((char *)(v18)) + 0x276b) == 0)) {
                sub_145072400(((struct s_1400ff690_0 *)(local_188)), ((struct s_1404e9720_34 *)(v19)));
                if ((uint8_t)sub_140aa1c00(((struct class_1462e6510 *)(a1->f0x10_64)), &local_1b8) != 0) {
                    local_1a8 = local_1b8;
                    sub_145338810(((struct s_1401013c0_1 *)(local_188)), &local_1a8);
                }
                *(ptr_u *)local_148 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(&local_148[32])));
                *(ptr_u *)local_148 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_148[208] = 0;
                *(uint32_u *)&local_148[212] = 0x3f800000;
                *(uint8_t *)&local_148[224] = 0;
                *(uint64_u *)&local_148[240] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_148[248] = 0x4234000041a00000;
                *(uint32_u *)&local_148[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(&local_148[32])));
                v20 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_148[144] = 0;
                *(uint64_u *)&local_148[168] = v20;
                *(uint64_u *)&local_148[152] = 0;
                *(uint32_u *)&local_148[192] = 0xbf800000;
                *(uint32_u *)&local_148[184] = 0;
                *(uint8_t *)&local_148[208] = 0;
                *(uint8_t *)&local_148[224] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
                sub_1405bd790(((struct class_1466e16d8 *)(local_148)), ((struct s_1401013c0_1 *)(local_188)));
                sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_148)), ((struct class_1461bf888 *)(v17)));
            }
        }
        if (a1->f0x140_32 << 25 <= 0x2000000) {
            v21 = a1->f0x158_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25 || v23->f0x0_64 == 0) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
        }
        v26 = a2->f0x9c_32;
        v27 = (struct s_144b5bcd0_38 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v26, 0, 1, 1);
        if (v27 != NULL) {
            if (v27->f0x118_16 != 0) {
                v28 = ((struct s_144b5bcd0_39 *)(*(ptr_u *)v27->f0x110_64));
                if (v28 != NULL) {
                    if ((*(uint32_u *)(v28->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        v29 = ((uint64_t)(sub_1450e1520(v26)));
                        if (v29 == 0) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
                            v29 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
                            sub_14166aa10(a2);
                            if (v29 == 0) goto L_b48;
                        } else {
                            sub_14166aa10(a2);
                        }
                        *(uint64_u *)local_148 = 0x300000002;
                        *(uint8_t *)&local_148[12] = 0;
                        *(uint32_u *)&local_148[8] = 0;
                        *(uint16_u *)&local_148[13] = 257;
                        *(uint32_u *)&local_148[15] = 0;
                        *(uint16_u *)&local_148[19] = 0;
                        *(uint128_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[40] = 0;
                        sub_141463af0(((void *)(v29 + 16)), 1, ((struct s_1405332f0_3 *)(local_148)));
                    }
                }
            }
        }
    L_b48:
        v30 = a2->f0x9c_32;
        v31 = (struct s_144b5bcd0_41 *)sub_1450e1520(v30);
        if (v31 == NULL) {
            v32 = v30;
        } else {
            v33 = (struct s_144b5bcd0_42 *)v31->f0x88_64;
            if (v33 == NULL) {
                v34 = NULL;
            } else {
                v35 = (struct s_144b5bcd0_43 *)v33->f0x20_64;
                if (v35 == NULL) {
                    v34 = NULL;
                } else {
                    v34 = (struct s_144b5bcd0_44 *)v35->f0x28_64;
                }
            }
            v36 = (struct s_144b5bcd0_45 *)v31->f0x90_64;
            if (v36 == NULL) {
                v37 = NULL;
            } else {
                v38 = (struct s_144b5bcd0_46 *)v36->f0x20_64;
                if (v38 == NULL) {
                    v37 = NULL;
                } else {
                    v37 = (struct s_144b5bcd0_47 *)v38->f0x28_64;
                }
            }
            if (v34 != NULL) {
                v39 = (void *)v34->f0x10_64;
                if ((*(uint8_t *)(((char *)(v39)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v39)) + 844) & 0x20) != 0) goto L_144b5c1dd;
            }
            if (v37 == NULL) {
                v32 = v30;
                goto L_b76;
            }
            v40 = (void *)v37->f0x10_64;
            if ((*(uint8_t *)(((char *)(v40)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v40)) + 844) & 0x20) == 0) {
                v32 = v30;
                goto L_b76;
            }
        L_144b5c1dd:
            if ((a1->f0x280_8 & 2) != 0) {
                if (!(3.0f > a1->f0x214_f32)) {
                    v32 = v30;
                    goto L_b76;
                }
            }
            v41 = (struct s_144b5bcd0_48 *)a1->f0x20_64;
            if (((v41 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                v42 = v41->f0xd0_32 << 21;
                v43 = (struct s_144b5bcd0_49 *)sub_144dd7540(v30);
                if (v43 == NULL || (v43->f0x11_8 & 8) == 0 || v43->f0x8e8_64 == 0) {
                    if (v42 == 0x2ae00000) {
                        v32 = v30;
                        goto L_b76;
                    }
                } else if (v42 == 0x17e00000) {
                    v32 = v30;
                    goto L_b76;
                }
            }
            if (!v3) {
                v44 = (void *)v2->f0x11e8_64;
                if (v44 != NULL && *(uint8_t *)(((char *)(v44)) + 336) != 0) {
                    v32 = v30;
                    goto L_b76;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144b5c4c0(a1))), 0);
            v32 = a2->f0x9c_32;
        }
    L_b76:
        v45 = (struct s_144b5bcd0_50 *)sub_144fdf400(v32);
        if (v45 == NULL) {
            v4 = 0;
        } else if ((int32_t)sub_1406d87b0(v45->f0x6080_16) < 30) {
            v4 = 0;
        } else {
            *(uint32_u *)local_148 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
            sub_1434763f0(a2, local_148, ((void *)(&g_1466e0c10)));
            v4 = 0;
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        v4 = 0;
    }
    sub_144ecf9b0();
    return v4;
}

int32_t sub_144b5c340(struct class_1466dc240 *a1)
{
    struct s_144b5c340_32 *v1;
    struct s_1451d0260_0 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5;
    struct s_144b5c340_33 *v6;
    struct s_144b5c340_34 *v9;
    uint8_t local_a8[120];

    if ((a1->f0x280_8 & 2) != 0) {
        if (a1->f0x214_f32 >= 3.0f) {
            return 6;
        }
    }
    v1 = (struct s_144b5c340_32 *)a1->f0x10_64;
    v2 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    v3 = a1->f0x1a8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if (a1->f0x250_32 == 0) {
        return 1;
    }
    if (v5 == 0 && a1->f0x298_8 != 0) {
        return 1;
    }
    if (v2 != NULL && v5 != 0) {
        sub_1410975e0(((struct class_1464029b0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 384)));
        if ((uint8_t)sub_144ffa510(v1, ((struct class_1464029b0 *)(local_a8))) == 0) {
            sub_1453b2fa0(v2);
            if ((uint8_t)sub_140fc4df0(v2, ((void *)(v5))) == 0) {
                return 1;
            }
        }
    }
    v9 = (struct s_144b5c340_34 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0, 1, 1);
    if (v9 != NULL) {
        if ((*(uint8_t *)(v9->f0x10_64 + 850) & 0x20) != 0) {
            return 4;
        }
    }
    return 2;
}

void *sub_144b5c4c0(struct class_1466dc240 *a1)
{
    struct s_144b5c4c0_33 *v1;
    uint32_t v2, v8, v14, v20, v26, v30, v34, v35, v36, v39, v40, v41, v44, v45, v53, v57;
    struct s_144b5c4c0_34 *v3;
    bool v4, v13, v25, v52;
    struct s_144b5c4c0_35 *v5;
    uint64_t v6, v9, v10, v11, v12, v15, v21, v22, v23, v24, v27, v29, v31, v47, v48, v49, v50, v51, v54;
    struct s_144b5c4c0_36 *v7;
    void *v16, *v17, *v18, *v28, *v37, *v38, *v42, *v55, *v56;
    struct s_144b5c4c0_39 *v19;
    struct s_145224ba0_1 *v32;
    struct s_144b5c4c0_40 *v33;
    int8_t v43;
    struct s_144b5c4c0_41 *v46;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[128];
    uint8_t local_3e8[788];
    uint8_t local_b8[128];

    v1 = (struct s_144b5c4c0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b5c4c0_34 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v2, 0, 1, 1);
    v4 = v3 == NULL;
    if (v4 || (*(uint8_t *)(v3->f0x10_64 + 844) & 8) == 0) {
        v5 = (struct s_144b5c4c0_35 *)sub_144dd7540(v2);
        if (v5 != NULL) {
            if ((v5->f0x11_8 & 8) != 0 && v5->f0x8e8_64 != 0) {
                v6 = sub_144b5c340(a1);
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v8 = (uint32_t)((uint32_t)v6 != 1) + 1;
                v9 = v7->f0x20_64;
                for (;;) {
                    if ((uint32_t)v9 == 0x1fffe) break;
                    v10 = (uint64_t)(uint32_t)v9 << 2;
                    v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                    v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
                    v13 = v9 == v12;
                    if (v9 == v12) {
                        v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                        v15 = v7->f0x28_64 + v10;
                        *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
                        v16 = (void *)v7->f0x0_64;
                        if (v16 == NULL) break;
                        v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
                        if (v7->f0x18_64 != 0) {
                            sub_14004c030(v7, v17);
                        }
                        local_480 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            local_480 = 0;
                        }
                        ((struct class_14666a240 *)((struct class_14666a240 *)v17))->ctor(v8, 0xd6ff6d61, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 384)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_480)));
                        return v17;
                    }
                    v9 = v13 ? v9 : v12;
                }
                __trap("bp");
            }
        }
        if ((uint8_t)sub_144b5c9d0(v1) != 0) {
            v18 = ((char *)((void *)a1)) + 384;
            *(uint128_t *)local_3e8 = 0;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v18))) != 0) {
                sub_144fa06b0(((struct s_1401013c0_1 *)(v18)), ((uint64_t)(local_3e8)));
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = a1->f0x250_32;
            v21 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) break;
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v19->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 == v24) {
                    v26 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                    v27 = v19->f0x28_64 + v22;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v19->f0x30_32;
                    v28 = (void *)v19->f0x0_64;
                    if (v28 == NULL) break;
                    v17 = ((char *)(v28)) + v19->f0x8_32 * (uint32_t)v21;
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v17);
                    }
                    v29 = ((uint64_t)(v20 != 0) << 1) + 1;
                    local_478 = *(uint128_t *)local_3e8;
                    v30 = a1->f0x1a8_32;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 == 0x1ffff) {
                        v32 = NULL;
                    } else {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                        if (v33 == NULL) {
                            v32 = NULL;
                        } else {
                            v34 = v33->f0x30_32;
                            v35 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                            v32 = (struct s_145224ba0_1 *)((((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0);
                        }
                    }
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v17))->ctor_2(v29, v32, &local_478);
                    v36 = a1->f0x250_32;
                    v37 = ((char *)(v17)) + 1472;
                    if (*(uint32_u *)v37 != v36) {
                        *(uint32_u *)v37 = v36;
                    }
                    if ((int8_t)a1->f0x280_8 > -1) {
                        return v17;
                    }
                    v38 = ((char *)(v17)) + 296;
                    v39 = *(uint32_u *)v38;
                    if ((v39 >> 19) & 1) {
                        return v17;
                    }
                    *(uint32_u *)v38 = v39 | 0x80000;
                    return v17;
                }
                v21 = v25 ? v21 : v24;
            }
            __trap("bp");
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
        if (*(uint32_u *)&local_3e8[208] != -1) {
            *(uint32_u *)&local_3e8[208] = 0xffffffff;
        }
        v40 = a1->f0x250_32;
        if (v40 != *(uint32_u *)&local_3e8[232]) {
            *(uint32_u *)&local_3e8[232] = v40;
        }
        v41 = (uint32_t)sub_144b5c340(a1);
        if (v41 != *(uint32_u *)&local_3e8[64]) {
            *(uint32_u *)&local_3e8[64] = v41;
        }
        v42 = ((char *)((void *)a1)) + 384;
        sub_1410975e0(((struct class_1464029b0 *)(local_468)), ((struct s_1404e9720_34 *)(v42)));
        *(uint128_t *)&local_468[112] = 0;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_468)), ((struct s_14005d3e0_40 *)(local_b8))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(local_b8)), ((struct s_140792d60_1 *)(local_468)));
            *(uint128_t *)&local_b8[112] = *(uint128_t *)&local_468[112];
        }
        if (!v4 && (*(uint8_t *)(v3->f0x10_64 + 850) & 0x20) != 0) {
            if (*(uint8_t *)&local_3e8[328] == 0) {
                *(uint8_t *)&local_3e8[328] = 1;
            }
        }
        v43 = a1->f0x280_16;
        if (v43 <= -1) {
            v44 = *(uint32_u *)&local_3e8[784];
            if (!((v44 >> 16) & 1)) {
                *(uint32_u *)&local_3e8[784] = v44 | 0x10000;
            }
        }
        if ((v43 & 0x40) != 0) {
            v45 = *(uint32_u *)&local_3e8[784];
            if (!((v45 >> 25) & 1)) {
                *(uint32_u *)&local_3e8[784] = v45 | 0x2000000;
            }
        }
        v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v47 = ((uint64_t)(*(uint32_u *)&local_3e8[64] != 1) << 1) + 1;
        v48 = v46->f0x20_64;
        for (;;) {
            if ((uint32_t)v48 == 0x1fffe) break;
            v49 = (uint64_t)(uint32_t)v48 << 2;
            v50 = (*(uint32_u *)(v46->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
            v51 = atomic_cas64((uint64_t)&v46->f0x20_64, v48, v50);
            v52 = v48 == v51;
            if (v48 == v51) {
                v53 = atomic_add32((uint64_t)&v46->f0x10_32, 1);
                v54 = v46->f0x28_64 + v49;
                *(uint32_u *)v54 = *(uint32_u *)v54 | v46->f0x30_32;
                v55 = (void *)v46->f0x0_64;
                if (v55 == NULL) break;
                v17 = ((char *)(v55)) + v46->f0x8_32 * (uint32_t)v48;
                if (v46->f0x18_64 != 0) {
                    sub_14004c030(v46, v17);
                }
                ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v17))->ctor_3(v47, ((struct s_14048a690_39 *)(v42)));
                sub_143c7aca0(((struct s_143c7aca0_0 *)(((char *)(v17)) + 432)), ((struct s_143c7aca0_0 *)(local_3e8)));
                v56 = ((char *)(v17)) + 296;
                v57 = *(uint32_u *)v56;
                if (!((v57 >> 8) & 1)) {
                    *(uint32_u *)v56 = v57 | 0x100;
                }
                if (a1->f0x2b0_8 != 0) {
                    return v17;
                }
                a1->f0x2b0_8 = 1;
                return v17;
            }
            v48 = v52 ? v48 : v51;
        }
        __trap("bp");
    }
    return NULL;
}

int8_t sub_144b5c9d0(struct s_144b5c9d0_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_14526f770(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = ((uint64_t)(sub_145451d80(((void *)(v2)))));
            v4 = v3 != 0;
        }
        v1 = (v2 != 0) & v4;
    }
    return v1;
}

void sub_144b5ca10(struct class_1466dc240 *a1, struct class_1461bf888 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6, v8, v18, v30, v34;
    uint64_t v3, v13, v14, v15, v16, v19, v25, v26, v33, v37, v38;
    struct s_144b5ca10_33 *v4;
    void *v7, *v9, *v20, *v21, *v24, *v27, *v29, *v39;
    uint8_t v10, v35;
    struct class_1466dfb70 *v11;
    struct s_144b5ca10_34 *v12;
    bool v17;
    struct s_1450cb0e0_0 *v22;
    uint16_t v23, v36;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    uint8_t local_888[16];
    uint8_t local_878[16];
    uint8_t local_868[928];
    uint64_t local_4b8;
    uint8_t local_4b0[258];
    uint64_t local_3a0;
    uint8_t local_398[760];
    uint64_t local_88;
    uint8_t local_80[36];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    v2 = a1->f0x158_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = a1->f0x214_32;
                        v9 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                        *(uint32_u *)local_398 = v8;
                        *(uint64_u *)&local_398[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_398)), v8);
                        *(uint32_u *)&local_398[4] = 0x3f000000;
                        ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_868))->ctor(((struct s_140007b80_0 *)(local_398)), ((struct s_1400016d0_33 *)(v9)));
                        *(uint32_u *)&local_868[756] = a1->f0x234_32;
                        *(uint8_t *)&local_4b0[257] = 0;
                        v10 = a1->f0x280_16;
                        if ((v10 & 8) != 0) {
                            *(uint8_t *)&local_4b0[24] = *(uint8_t *)&local_4b0[24] | 0x10;
                        }
                        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_868)), (v10 & 0x20) == 0 ? (uint32_t)0xebb7d652 : 0x9a02a089);
                        *(uint32_u *)&local_868[904] = a1->f0x268_32;
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
                        v11 = ((struct class_1466dfb70 *)(*(ptr_u *)&local_398[72]));
                        if (v11 != NULL) {
                            v11->vt->vf0(v11, 1);
                            *(uint64_u *)&local_398[72] = 0;
                        }
                        if (*(uint32_u *)&local_398[752] != 12) {
                            *(uint32_u *)&local_398[752] = 12;
                        }
                        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                        v13 = v12->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v13 == 0xfffffe) break;
                            v14 = (uint64_t)(uint32_t)v13 << 2;
                            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                            v17 = v13 == v16;
                            if (v13 == v16) {
                                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                                v19 = v12->f0x28_64 + v14;
                                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                                v20 = (void *)v12->f0x0_64;
                                if (v20 == NULL) break;
                                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                                if (v12->f0x18_64 != 0) {
                                    sub_14004c030(v12, v21);
                                }
                                ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v21))->ctor_2(((struct s_14589af30_1 *)(local_868)));
                                if (*(uint64_u *)&local_398[72] != (uint64_t)v21) {
                                    *(ptr_u *)&local_398[72] = v21;
                                    *(uint8_t *)&local_398[80] = 0;
                                }
                                sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_398)));
                                ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
                                *(ptr_u *)local_868 = (void *)&g_1466dfb70;
                                v22 = (struct s_1450cb0e0_0 *)local_3a0;
                                if (v22 != NULL) {
                                    sub_1450cb0e0(v22, &local_3a0);
                                }
                                local_3a0 = 0;
                                *(ptr_u *)local_868 = (void *)&g_1466e1680;
                                v23 = *(uint16_u *)&local_4b0[18];
                                if (v23 == 0) goto L_b38;
                                v24 = *(ptr_u *)&local_4b0[8];
                                v25 = (uint32_t)v23 << 3;
                                v26 = 0;
                                do {
                                    v27 = ((char *)(v24)) + v26;
                                    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
                                    if (v28 != NULL) {
                                        sub_1450cb0e0(v28, v27);
                                    }
                                    v26 = v26 + 8;
                                    *(uint64_u *)v27 = 0;
                                } while (v25 != v26);
                                goto L_b36;
                            }
                            v13 = v17 ? v13 : v16;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    }
    v29 = ((char *)((void *)a1)) + 304;
    if ((a1->f0x280_8 & 0x10) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v29)), local_888);
        v30 = a1->f0x214_32;
        *(uint32_u *)local_868 = v30;
        *(uint64_u *)&local_868[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_868)), v30);
        *(uint32_u *)&local_868[4] = 0x3f000000;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_398))->ctor(((struct s_140007b80_0 *)(local_868)), local_888);
        *(uint32_u *)&local_398[756] = a1->f0x234_32;
        *(uint32_u *)&local_80[32] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_868))->ctor_3();
        sub_145d257f0(((struct class_14641c458 *)(local_868)), 4, ((struct s_1411f3b50_1 *)(local_398)));
        sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_868)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_868))->dtor();
        *(ptr_u *)local_398 = (void *)&g_1466e5460;
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
        if (v31 != NULL) {
            sub_1450cb0e0(v31, local_80);
        }
        *(uint64_u *)local_80 = 0;
        v32 = (struct s_1450cb0e0_0 *)local_88;
        if (v32 == NULL) {
            return;
        }
        v33 = (uint64_t)&local_88;
        sub_1450cb0e0(v32, ((void *)(v33)));
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v29)), local_878);
    v34 = a1->f0x214_32;
    *(uint32_u *)local_398 = v34;
    *(uint64_u *)&local_398[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), v34);
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_868))->ctor(((struct s_140007b80_0 *)(local_398)), local_878);
    *(uint32_u *)&local_868[756] = a1->f0x234_32;
    *(ptr_u *)&local_868[920] = (void *)sub_144b5cfa0;
    *(uint8_t *)&local_4b0[33] = *(uint8_t *)&local_4b0[33] | 0x20;
    *(uint32_u *)&local_4b0[192] = 1000;
    *(uint32_u *)&local_868[904] = a1->f0x268_32;
    v35 = a1->f0x280_16;
    if ((v35 & 8) != 0) {
        *(uint8_t *)&local_4b0[24] = *(uint8_t *)&local_4b0[24] | 0x10;
    }
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_868)), (v35 & 0x20) == 0 ? (uint32_t)0xebb7d652 : 0x9a02a089);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_868)));
    sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_398)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_868 = (void *)&g_1466e1680;
    v36 = *(uint16_u *)&local_4b0[18];
    if (v36 != 0) {
        v24 = *(ptr_u *)&local_4b0[8];
        v37 = (uint32_t)v36 << 3;
        v38 = 0;
        do {
            v39 = ((char *)(v24)) + v38;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                sub_1450cb0e0(v40, v39);
            }
            v38 = v38 + 8;
            *(uint64_u *)v39 = 0;
        } while (v37 != v38);
    L_b36:
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
L_b38:
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4b0));
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_4b0);
    }
    *(uint64_u *)local_4b0 = 0;
    v32 = (struct s_1450cb0e0_0 *)local_4b8;
    if (v32 == NULL) {
        return;
    }
    v33 = (uint64_t)&local_4b8;
    sub_1450cb0e0(v32, ((void *)(v33)));
    return;
}

void sub_144b5cfa0(void *a1, int32_t a2, void *a3, struct s_144b5cfa0_3 *a4)
{
    struct s_144b5cfa0_33 *v1;
    uint32_t v2, v5, v6, v9, v13, v14, v18, v21, v22, v25, v45, v48, v49, v52, v53, v54;
    uint64_t v3, v7, v8, v10, v11, v19, v37, v46, v50;
    struct s_144b5cfa0_34 *v4;
    struct s_144b5cfa0_35 *v12;
    struct s_145454950_0 *v15;
    void *v16, *v17, *v23, *v36, *v55;
    struct s_144b5cfa0_36 *v20;
    struct s_144b5cfa0_37 *v24;
    struct s_144b5cfa0_38 *v26;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44;
    struct s_144b5cfa0_39 *v47;
    struct s_144b5cfa0_40 *v51;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint8_t local_98[16];

    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v1 = (struct s_144b5cfa0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 231);
    if (v1 != NULL) {
        if ((v1->f0x281_8 & 2) == 0) {
            v2 = v1->f0x1a8_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                        v6 = v4->f0x30_32;
                        if ((v5 & v6) == v6) {
                            v7 = v4->f0x0_64;
                            if (v7 != 0) {
                                v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                                v9 = v1->f0x158_32;
                                v10 = (uint64_t)v9 & 0x1ffff;
                                if (v10 == 0x1ffff) {
                                    v11 = 0;
                                } else {
                                    v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                                    if (v12 == NULL) {
                                        v11 = 0;
                                    } else {
                                        v13 = v12->f0x30_32;
                                        v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                                        v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
                                    }
                                }
                                if (v8 != v11) {
                                    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 384)), ((uint64_t)(local_98)));
                                    sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96)), local_98, *(uint32_u *)&g_14a95088c, 100.0f, 0x42480000);
                                    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_14a95082b != 1) {
        return;
    }
    v15 = (struct s_145454950_0 *)sub_144f20050(a4->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    sub_145454950(v15, ((struct s_140cac2c0_32 *)(local_b0)));
    v16 = *(ptr_u *)&local_b0[8];
    v17 = *(ptr_u *)&local_b0[16];
    if (v16 == v17) {
        return;
    }
    do {
        v18 = *(uint32_u *)v16;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) goto continue_144b5d1f3;
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) goto continue_144b5d1f3;
        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_144b5d1f3;
        v22 = v20->f0x30_32;
        if ((v21 & v22) != v22) goto continue_144b5d1f3;
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) goto continue_144b5d1f3;
        *(ptr_u *)local_b0 = v16;
        if (*(int32_u *)a3 >= a2) break;
        v24 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
        do {
            if ((void *)v24 != a4) {
                if ((uint8_t)sub_144e238f0(v24->f0x9c_32) != 0) {
                    if ((uint8_t)sub_144fe0120(a4, v24, 1, ((uint64_t)v20 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        v25 = v24->f0x9c_32;
                        local_ec = v25;
                        v26 = (struct s_144b5cfa0_38 *)sub_1450bd950(v25);
                        if (v26 == NULL || (v26->f0x2249_8 & 1) == 0) {
                            v27 = *(uint128_t *)(((char *)((void *)v24)) + 80);
                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = rsqrtps(v30);
                            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                        } else {
                            v32 = *(uint128_t *)(((char *)((void *)v26)) + 8544);
                        }
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(local_ec) + 1600)), &local_c8);
                        v33 = *(uint32_u *)&g_14a95083c;
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = v_fmuladd32x4(v34, v32, local_c8);
                        v36 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
                        local_d8 = v35;
                        sub_1414cab20(((struct s_1414cab20_0 *)(v36)), &local_d8, v34, 100.0f, 0x42c80000);
                        v37 = (int64_t)*(int32_u *)a3 + 1;
                        *(uint32_u *)a3 = v37;
                        if ((int32_t)v37 < a2) {
                            v38 = *(uint128_t *)(((char *)((void *)v24)) + 80);
                            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = rsqrtps(v41);
                            v43 = *(uint32_u *)&g_14a95083c;
                            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                            local_e8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fmul32x4(v44, v38), v35);
                            sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a1)) + v37 * 96)), &local_e8, v44, 100.0f, 0x42c80000);
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                        }
                    }
                }
            }
            v16 = ((char *)(v16)) + 4;
            for (;;) {
                if (v16 == v17) {
                    return;
                }
                v45 = *(uint32_u *)v16;
                v46 = (uint64_t)v45 & 0x1ffff;
                if (v46 != 0x1ffff) {
                    v47 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                    if (v47 != NULL) {
                        v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                        if (((v48 >> 17) & 0x3ff) == v45 >> 22) {
                            v49 = v47->f0x30_32;
                            if ((v48 & v49) != v49) {
                                v50 = 0;
                                goto continue_b43;
                            }
                            v50 = v47->f0x8_32 * (uint32_t)v46 + v47->f0x0_64;
                            goto continue_b43;
                        }
                    }
                }
                v50 = 0;
            continue_b43:
                if (v50 == 0) {
                    v16 = ((char *)(v16)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v46 == 0x1ffff) {
                return;
            }
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                return;
            }
            v52 = *(uint32_u *)(v51->f0x28_64 + (v46 << 2));
            v53 = (v52 >> 17) & 0x3ff;
            if (v53 != v45 >> 22) {
                return;
            }
            v54 = v51->f0x30_32;
            if ((v52 & v54) != v54) {
                return;
            }
            v55 = (void *)v51->f0x0_64;
            if (v55 == NULL) {
                return;
            }
            v24 = ((struct s_1400016d0_33 *)(((char *)(v55)) + v51->f0x8_32 * (uint32_t)v46));
            v20 = (struct s_144b5cfa0_36 *)(uint64_t)v53;
        } while (*(int32_u *)a3 < a2);
        break;
    continue_144b5d1f3:
        v16 = ((char *)(v16)) + 4;
    } while (v16 != v17);
    return;
}

struct class_1466dc240 *class_1466dc240::ctor_2(struct class_1466dc240 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1466dc240_vtbl *)((void *)&g_1466dc240));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 304);
    this->f0x13d_64 = a2->f0x13d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 328)));
    v2 = ((char *)((void *)this)) + 384;
    this->f0x160_64 = a2->f0x160_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 384);
    this->f0x18d_64 = a2->f0x18d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 408)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 408)));
    this->f0x1b0_64 = a2->f0x1b0_64;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 448)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 448)));
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    this->f0x214_32 = a2->f0x214_32;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    this->f0x230_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x234_32 = a2->f0x234_32;
    this->f0x238_32 = 0;
    this->f0x23c_8 = 0;
    v3 = a2->f0x250_32;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_32 = v3;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_32 = a2->f0x268_32;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_16 = a2->f0x280_16;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_8 = a2->f0x298_8;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_8 = a2->f0x2b0_8;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_32 = a2->f0x2c8_32;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 728)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe7;
    if (*(int8_t *)&g_14a95502c >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x8000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x8000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
