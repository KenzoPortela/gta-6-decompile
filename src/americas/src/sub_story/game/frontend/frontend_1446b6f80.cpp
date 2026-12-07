#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446b6f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/audio/audio_14157c420.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff620.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/network/network_1420a8b90.h"
#include "americas/src/sub_story/game/script/script_14210bb80.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446b7f60.h"
#include "americas/src/sub_story/game/peds/peds_1446b8010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

struct s_140f1af60_33 *class_1466652d0::vf31()
{
    struct s_1446b6f80_32 *v1;
    uint32_t v2, v4, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v26, v29, v31, v37, v40,
        v42, v46, v47, v50, v51, v52, v54;
    struct s_1446b6f80_33 *v3;
    struct s_1446b6f80_34 *v5;
    struct s_1446b6f80_35 *v6;
    uint8_t v7, v9;
    struct s_1414ab670_2 *v10;
    void *v12, *v48;
    uint64_t v22, v41, v43, v57;
    struct s_1446b6f80_36 *v23;
    bool v25, v28;
    struct s_1446b6f80_37 *v27;
    struct class_14651e490 *v30;
    struct s_1446b6f80_38 *v32;
    struct s_1446b6f80_39 *v33;
    struct s_1446b6f80_40 *v34, *v35;
    struct s_14049c360_0 *v36;
    struct s_1446b6f80_41 *v38;
    uint16_t v39, v49;
    struct s_1438380c0_0 *v44;
    struct s_1446b6f80_44 *v45;
    struct s_1446b6f80_45 *v53;
    struct s_1452d2330_0 *v55;
    int32_t v56;
    uint8_t local_80[32];
    uint8_t local_60[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1446b6f80_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446b6f80_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x904_32 = 0;
        v3->f0xb79_8 = v3->f0xb79_8 & 0xef;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1446b6f80_34 *)sub_144ef6280(v4);
    if (v5 != NULL) {
        v5->f0x53_8 = v5->f0x53_8 & 0xfb;
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1446b6f80_35 *)sub_144dd7540(v4);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v8 = v6->f0x10_32;
        if (((uint8_t)v8 & 0x20) == 0) {
            v9 = (v6->f0x8e8_64 != 0) & (uint8_t)(v8 >> 11);
        } else {
            v9 = 1;
            if (v6->f0x898_64 == 0) {
                v9 = (v6->f0x8e8_64 != 0) & (uint8_t)(v8 >> 11);
            }
        }
        v10 = (struct s_1414ab670_2 *)v6->f0x578_64;
        v11 = v6->f0x54c_32;
        if ((this->f0x1c9_8 & 4) != 0) {
            sub_1446b7c80(this);
        }
        v12 = ((char *)((void *)v6)) + 1232;
        if ((this->f0x1c1_8 & 2) == 0) {
            if ((uint8_t)sub_140b2f3a0(v1->f0x9c_32) == 0) {
                sub_14167c420(((struct s_1403c4850_0 *)(v12)));
                goto L_b16;
            }
        }
        if (v6->f0x7b0_64 == 0) {
            sub_14167c820(((struct s_1403c4850_0 *)(v12)));
        } else {
            sub_14167c420(((struct s_1403c4850_0 *)(v12)));
        }
    L_b16:
        sub_1414ab490(v6, v10);
        sub_1414ab3c0(v6, 35, 0);
        sub_1414ab3c0(v6, 36, 0);
        sub_1414ab3c0(v6, 0, 0);
        v6->f0x39_8 = v6->f0x39_8 & 0xfd;
        v13 = v6->f0x10_32;
        if (((uint8_t)v13 & 2) == 0) {
            v14 = v13;
        } else {
            v15 = v13 & 0xfffffffd;
            v6->f0x10_32 = v15;
            if ((v6->f0x28_64 | v6->f0x18_64) == 0) {
                v14 = v15;
            } else {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 1);
                v14 = v6->f0x10_32;
            }
        }
        if ((v14 >> 20) & 1) {
            v16 = v14 & 0xffefffff;
            v6->f0x10_32 = v16;
            if ((v6->f0x28_64 | v6->f0x18_64) == 0) {
                v14 = v16;
            } else {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 20);
                v14 = v6->f0x10_32;
            }
        }
        if ((v14 >> 21) & 1) {
            v6->f0x10_32 = v14 & 0xffdfffff;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 21);
            }
        }
        v17 = v6->f0x14_32;
        if ((v17 >> 8) & 1) {
            v18 = v17 & 0xfffffeff;
            v6->f0x14_32 = v18;
            if ((v6->f0x28_64 | v6->f0x18_64) == 0) {
                v19 = v18;
            } else {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 40);
                v19 = v6->f0x14_32;
            }
        } else {
            v19 = v17;
        }
        if ((v19 >> 9) & 1) {
            v6->f0x14_32 = v19 & 0xfffffdff;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 41);
            }
        }
        v20 = v1->f0x9c_32;
        if (v9 != 0) {
            v21 = v20;
        } else {
            v22 = sub_144f3aef0(v20);
            if (v22 == 0) {
                v21 = v20;
            } else {
                sub_145478af0(((void *)(v22 + 16)), 281, *(uint32_u *)&g_14abbef40);
                v21 = v1->f0x9c_32;
            }
        }
        v23 = (struct s_1446b6f80_36 *)sub_1451cada0(v21);
        if (v23 != NULL) {
            v23->f0x48_8 = v23->f0x48_8 & 0xef;
            v21 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v21) != 0 && (v6->f0x3d_8 & 1) == 0) {
            sub_14384e8e0(v21, 0);
        }
        sub_1407f31c0(((struct s_1407f31c0_0 *)(local_80)));
        if ((v11 >> 24) & 1) {
            v24 = 1;
            *(uint32_u *)&local_80[4] = v24;
        } else {
            v25 = (this->f0x1bb_8 & 4) == 0;
            if ((v25 & v9) == 0) {
                v26 = (uint64_t)v25 * 3;
                *(uint32_u *)&local_80[4] = v26;
            }
        }
        v7 = v9 ^ 1;
        *(uint32_u *)&local_80[8] = 1;
        sub_1416a3280(((struct s_1416a3280_0 *)(v6)), ((struct s_14020a340_34 *)(local_80)));
        v4 = v1->f0x9c_32;
    }
    v27 = (struct s_1446b6f80_37 *)sub_1450f21c0(v4);
    if (v27 != NULL) {
        v27->f0x12_8 = v27->f0x12_8 & 0xfe;
    }
    sub_14210bb80(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x32e_8);
    sub_14158f190(this, 0);
    v28 = v7 == 0;
    if (!v28) {
        sub_1418ff620(this->f0x140_32, v1);
    }
    v29 = v1->f0x9c_32;
    v30 = (struct class_14651e490 *)sub_144f12500(v29);
    if (v30 == NULL) {
        v31 = v29;
    } else {
        ((struct class_14651e490 *)(v30))->vf35(255);
        v31 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v31) != 0) {
        v32 = (struct s_1446b6f80_38 *)sub_144da6540(v31);
        if (v32 != NULL) {
            v33 = (struct s_1446b6f80_39 *)v32->f0x10a0_64;
            if (v33 != NULL) {
                v33->f0x25e0_8 = 1;
                if (v28) {
                    v33->f0x3d78_32 = 10;
                    v34 = (struct s_1446b6f80_40 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v34 == NULL) goto L_b63;
                    v34->f0x16d_8 = v34->f0x16d_8 & 0xbf;
                    goto L_b63;
                }
                v33->f0x3d78_32 = 16;
                *(uint128_t *)(((char *)((void *)v33)) + 0x3d80) = 0;
                v35 = (struct s_1446b6f80_40 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v35 != NULL) goto L_b58;
                goto L_b63;
            }
        }
    }
    v35 = (struct s_1446b6f80_40 *)sub_144d9f7c0(v31);
    if (v35 != NULL) {
        if (v28) {
            v35->f0x16d_8 = v35->f0x16d_8 & 0xbf;
            goto L_b63;
        }
    L_b58:
        if ((this->f0x1c1_8 & 2) != 0) {
            v35->f0x16d_8 = v35->f0x16d_8 & 0xbf;
        } else {
            v36 = (struct s_14049c360_0 *)v35->f0x6e68_64;
            if (v36 == NULL) {
                v35->f0x16d_8 = v35->f0x16d_8 & 0xbf;
            } else {
                sub_14049c360(v36, 0x1a10b2a1);
                v35->f0x16d_8 = v35->f0x16d_8 & 0xbf;
            }
        }
    }
L_b63:
    v37 = this->f0x508_32;
    if (v37 != -1) {
        sub_14094bf40(v37);
        this->f0x508_32 = 0xffffffff;
    }
    v38 = (struct s_1446b6f80_41 *)sub_144fdf400(v1->f0x9c_32);
    if (v38 != NULL) {
        v39 = atomic_and16((uint64_t)&v38->f0x14_16, 0xffdf);
    }
    if (!v28) {
        v40 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v40) != 0) {
            v41 = ((uint64_t)(sub_144da6540(v40)));
            if (v41 != 0) {
                sub_1420a8b90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1672))), v41);
            }
        }
    }
    v42 = this->f0x140_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 == 0x1ffff) {
        v44 = NULL;
    } else {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        if (v45 == NULL) {
            v44 = NULL;
        } else {
            v46 = *(uint32_u *)(v45->f0x28_64 + (v43 << 2));
            if (((v46 >> 17) & 0x3ff) != v42 >> 22) {
                v44 = NULL;
            } else {
                v47 = v45->f0x30_32;
                if ((v46 & v47) != v47) {
                    v44 = NULL;
                } else {
                    v48 = (void *)v45->f0x0_64;
                    if (v48 == NULL) {
                        v44 = NULL;
                    } else {
                        v44 = ((struct s_1400016d0_33 *)(((char *)(v48)) + (uint32_t)v43 * v45->f0x8_32));
                        if (v7 == 0) {
                            sub_141591a20(v1, v44, this->f0x320_32, 6, 0);
                            if (*(uint8_t *)(((char *)((void *)v44)) + 48) == 2 && (*(uint8_t *)(((char *)((void *)v44)) + 250) & 0xfe) == 10) {
                                sub_1438380c0(v44, v1, 1, 1, 0, 0);
                            }
                        }
                        sub_141591a20(v1, v44, this->f0x320_32, 7, v7);
                    }
                }
            }
        }
    }
    v49 = this->f0x3b8_16;
    v50 = (uint32_t)v49 & 0x80;
    if (v50 != 0) {
        this->f0x3b8_16 = v49 & 0xff7f;
    }
    v51 = this->f0x310_32;
    v52 = this->f0x31c_32;
    *(ptr_u *)local_60 = v1;
    *(ptr_u *)&local_60[8] = v44;
    *(uint32_u *)&local_60[16] = v51;
    *(uint32_u *)&local_60[20] = v52;
    *(uint8_t *)&local_60[24] = (uint8_t)(v50 >> 7);
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_1446b7d80;
    *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
    sub_1446b7e10(this->f0x140_32, this->f0x310_32, v1->f0x9c_32);
    if (this->f0x5a8_16 != 0) {
        v53 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 1432));
        v54 = 0;
        do {
            v55 = ((struct s_1452d2330_0 *)(*(ptr_u *)(v53->f0x8_64 + ((uint64_t)v54 << 4) + 8)));
            if (v55 != NULL) {
                sub_1452d2330(v55);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 24);
            }
            v56 = v54 + 1;
            if (v56 < v53->f0x10_16) {
                v54 = v56;
            } else {
                v54 = 0;
                v53 = NULL;
            }
        } while (((v53 != NULL) | (v54 != 0)) != 0);
    }
    v57 = this->f0x5a0_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0;
    this->f0x598_8 = 1;
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int8_t class_1466652d0::vf32(uint32_t a2, struct s_1446b75c0_2 *a3)
{
    struct s_1446b75c0_32 *rax;
    struct s_1446b75c0_33 *v1;
    uint32_t v2, v4, v5, v8, v9, v14, v15, v18, v19, v24, v28;
    struct s_1446b75c0_35 *v3;
    struct s_1446b75c0_34 *v6, *v23;
    uint64_t v7, v12, v16;
    int32_t v10, v27, v29;
    struct s_1446b75c0_38 *v11;
    struct class_14665a2a0 *v13;
    struct s_1446b75c0_36 *v17;
    void *v20, *v21;
    uint8_t v22, v30;
    struct s_1413b7360_1 *v25;
    struct s_1446b75c0_37 *v26;

    if (a2 == 1) {
        return 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1446b75c0_33 *)this->f0x10_64;
    v2 = a3->f0x10_32;
    if (v2 == 125) {
        v3 = (struct s_1446b75c0_35 *)a3->f0xa8_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 125;
            goto L_b52;
        }
        if ((v3->f0xd0_32 & 0x7ff) == 2) {
            return 0;
        }
    } else {
        if (v2 != 45) {
            v5 = v2;
        } else {
            v6 = (struct s_1446b75c0_34 *)a3->f0xb0_64;
            if (v6 == NULL) {
                v4 = 45;
                goto L_b52;
            }
            if ((v6->f0xd0_32 & 0x7ff) != 2) goto L_b24;
            if ((this->f0xd0_32 & 0x1fc0000) != 0x100000) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 136))(v6)   == 0) {
                return 0;
            }
            v5 = a3->f0x10_32;
        }
        if (v5 <= 59) {
            if (((uint64_t)0xc00000300000000 >> ((uint64_t)v5 & 0x3f)) & 1) {
                if ((this->f0x3b9_8 & 1) != 0 && (v5 == 33 || v5 == 59)) {
                    return 0;
                }
                if ((this->f0x1c0_8 & 8) != 0) {
                    return 0;
                }
                if ((this->f0xd0_32 & 0x1fc0000) != 0x480000) {
                    v7 = VCALL(a3, 34)(a3, v1, 0, 0xc00000300000000);
                    v8 = v1->f0x9c_32;
                    if ((uint8_t)sub_144db7b40(v8) != 0) {
                        v9 = v8;
                    } else {
                        if ((uint8_t)sub_141365d70(v1) == 0) {
                            if ((uint8_t)v7 == 0) goto L_b24;
                            v10 = this->f0xd0_32 << 7;
                            if (v10 > 771751935) {
                                rax = (struct s_1446b75c0_32 *)(uint64_t)(uint32_t)v10;
                                return 1;
                            }
                            goto L_b24;
                        }
                        v9 = v1->f0x9c_32;
                    }
                    v11 = (struct s_1446b75c0_38 *)sub_1450f21c0(v9);
                    v12 = sub_144e71090(v9);
                    rax = (struct s_1446b75c0_32 *)sub_145d97190(((struct s_1400016d0_33 *)(v1)));
                    if ((uint8_t)(uint64_t)rax != 0) {
                        return 1;
                    }
                    if (v11 == NULL || (v11->f0x12_8 & 2) != 0) {
                        return 0;
                    }
                    rax = (struct s_1446b75c0_32 *)sub_141365d70(v1);
                    if ((uint8_t)(uint64_t)rax != 0) {
                        return 1;
                    }
                    if ((uint8_t)sub_145d3bb80(v1, (uint32_t)((uint8_t)v12 ^ 1) << 3) == 0) {
                        return 0;
                    }
                    v13 = (struct class_14665a2a0 *)sub_1417dfec0(0xffffffff, 0xffffffff, -1.0f);
                    v13->f0x20_8 = v13->f0x20_8 | 0x10;
                    sub_1417880e0(v1, ((struct class_1466597a0 *)(v13)));
                    v13->vt->vf0(v13, 1,   &rax);
                    return 1;
                }
            }
        }
    }
L_b24:
    v14 = a3->f0x10_32;
    if (v14 != 45) {
        if (v14 != 56) {
            if (v14 != 71) {
                v4 = v14;
            } else {
                v15 = this->f0x140_32;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) {
                    return 0;
                }
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
                    return 0;
                }
                v20 = (void *)v17->f0x0_64;
                if (v20 == NULL) {
                    return 0;
                }
                v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
                if (sub_14385a7b0(((struct s_1400016d0_33 *)(v21))) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) != 0) {
                    return 0;
                }
                v4 = 71;
            }
        } else if ((int32_t)(this->f0xd0_32 << 7) < 771751936 || (int8_t)this->f0x1b8_8 < 0) {
            v4 = 56;
        } else {
            rax = (struct s_1446b75c0_32 *)sub_1411d14d0(this->f0x140_32);
            if (rax == NULL) {
                return 1;
            }
            v22 = rax->f0xfa_8 & 0xfe;
            if (v22 != 12) {
                rax = (struct s_1446b75c0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v22);
                return 1;
            }
            v4 = v14;
        }
    } else {
        v23 = (struct s_1446b75c0_34 *)a3->f0xb0_64;
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v4 = 45;
        } else {
            v24 = v23->f0xd0_32 & 0x7ff;
            if (v24 == 40) {
                v25 = (struct s_1413b7360_1 *)sub_1411d14d0(this->f0x140_32);
                v26 = (struct s_1446b75c0_37 *)sub_1450f21c0(v1->f0x9c_32);
                if (v25 == NULL || v26 == NULL) {
                    v4 = 45;
                } else {
                    if ((v26->f0x12_8 & 2) == 0) {
                        ((void (*)(FD_ANYARGS))sub_142d8f4e0)(v26, v25,   &rax);
                        return 1;
                    }
                    v4 = 45;
                }
            } else if (v24 != 137) {
                v4 = 45;
            } else {
                v27 = this->f0xd0_32 << 7;
                if (v27 > 771751935) {
                    rax = (struct s_1446b75c0_32 *)(uint64_t)(uint32_t)v27;
                    return 1;
                }
                v4 = 45;
            }
        }
    }
L_b52:
    v28 = this->f0x1bc_32;
    v29 = this->f0xd0_32 << 7;
    if (((v29 > 771751935) & (uint8_t)(v28 >> 17)) != 1) {
        v30 = 0;
    } else {
        v30 = v4 == 125;
    }
    if (((v29 < 570425344) | v30) == 0) {
        if ((uint8_t)sub_145464d60(v1->f0x9c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1415958f0(((struct s_1400016d0_33 *)(v1)), 6) == 0) {
            return 0;
        }
        rax = (struct s_1446b75c0_32 *)(uint64_t)this->f0x1bc_32;
    } else {
        rax = (struct s_1446b75c0_32 *)(uint64_t)v28;
    }
    if (!(((uint64_t)rax >> 10) & 1)) {
        if ((this->f0x1c0_8 & 4) == 0) {
            return 1;
        }
        rax = (struct s_1446b75c0_32 *)VCALL(a3, 47)(a3);
        if ((uint32_t)(uint64_t)rax != 402) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466652d0::sub_1446b7a70()
{
    return (this->f0x1bd_8 & 4) >> 2;
}

void class_1466652d0::vf117()
{
    this->f0x32d_8 = 1;
    return;
}

int32_t class_1466652d0::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

int8_t class_1466652d0::vf132()
{
    uint32_t v1, v2;

    v1 = this->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (__builtin_expect(!!(v2 > 24), 0)) {
        return 0;
    }
    if (((uint32_t)0x1860020 >> (v2 & 0x1f)) & 1 || (v2 == 14 && (v1 & 0xfe000000) == 0x24000000)) {
        return 1;
    }
    return 0;
}

int8_t class_1466652d0::vf134()
{
    if ((this->f0x1bd_8 & 0xc) != 0) {
        if ((int32_t)(this->f0xd0_32 << 7) > 771751935) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466652d0::vf135()
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v12;
    struct s_1446b7b00_32 *v3;
    void *v6;
    struct s_1446b7b00_33 *v7;
    struct s_1446b7b00_34 *v8;
    struct s_1446b7b00_35 *v9;
    struct s_1446b7b00_36 *v10;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1446b7b00_33 *)this->f0x10_64;
    v8 = (struct s_1446b7b00_34 *)sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (__builtin_expect(!!(v8 == NULL || (int32_t)(this->f0xd0_32 << 7) < 268435456), 0)) {
        return 0;
    }
    v9 = (struct s_1446b7b00_35 *)this->f0x3e0_64;
    if (v9->f0xb0_32 == 3) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v7->f0x9c_32) == 0) {
        return 0;
    }
    v10 = (struct s_1446b7b00_36 *)sub_140394a60(v8, v7);
    if (v10 == NULL) {
        sub_14157c420(v9, &local_20, local_1c);
    } else {
        v11 = v10->f0x30_32;
        local_20 = 0xffffffff;
        sub_14157c420(v9, &local_20, local_1c);
        if ((v11 >> 22) & 1) {
            v12 = sub_14092e5c0(v8->f0x8_64, local_20);
            if ((uint8_t)v12 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_1466652d0::vf137()
{
    return ((int32_t)(this->f0xd0_32 << 7) > 771751935) & (this->f0x1b8_8 >> 7);
}

float class_1466652d0::vf140()
{
    return as_f32(this->f0x384_32);
}

void class_1466652d0::vf141(float a2)
{
    this->f0x384_32 = as_u32(a2);
    return;
}

void sub_1446b7c80(struct class_1466652d0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446b7c80_32 *v2;
    void *v5, *v6;
    struct s_1446b7c80_33 *v7;
    uint64_t v8, v9;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x584_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x58c_8 != 0 || a1->f0x594_8 != 0) {
        v6 = ((char *)((void *)a1)) + 1416;
        v7 = (struct s_1446b7c80_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v7 != NULL) {
            v8 = a1->f0x10_64;
            v9 = v7->f0x18_64;
            *(ptr_u *)local_30 = local_40;
            *(uint64_u *)local_40 = v9;
            *(uint64_u *)&local_40[8] = v8;
            *(ptr_u *)&local_30[8] = (void *)sub_1446b8010;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
        *(uint128_u *)v6 = 0;
        a1->f0x584_32 = 0x1ffff;
    }
    return;
}

void sub_1446b7d80(struct s_1446b7d80_0 *a1)
{
    struct s_1446b7d80_32 *v1;
    struct s_1446b7d80_33 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_141a6fd30_1 *v5;

    v1 = (struct s_1446b7d80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446b7d80_33 *)sub_1400f7490(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x18_8 == 1) {
        v3 = atomic_add8((uint64_t)&v2->f0xf73_8, 255);
        v1 = (struct s_1446b7d80_32 *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v1->f0x30_8 == 3), 0)) {
        v2->f0x13_8 = v2->f0x13_8 & 0xbf;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_141a6fca0(((struct s_140007210_32 *)(v2)), ((void *)(v4)), a1->f0x14_32);
        v5 = (struct s_141a6fd30_1 *)sub_14092e770(((struct class_1465a9410 *)(((char *)((void *)v2)) + 280)), a1->f0x10_32);
        if (v5 != NULL) {
            sub_141a6fd20(((void *)(a1->f0x0_64)), v5); return;
        }
    }
    return;
}

void sub_1446b7e10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1446b7e10_33 *v2;
    struct s_1446b7e10_36 *v4;
    int64_t v5;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = ((uint64_t)(sub_1411d14d0(a1)));
    if (((a2 == -1) | (v1 == 0)) != 0) {
        return;
    }
    v2 = (struct s_1446b7e10_33 *)sub_144dd7540(a3);
    if (v2 != NULL) {
        v2->f0x3d_8 = v2->f0x3d_8 | 0x10;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v4 = ((struct s_140065f80_16 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v5 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v4 = ((struct s_140065f80_16 *)(*(ptr_u *)v3));
        }
        if (v4->f0x88_64 == 0) {
            v5 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1446b7f60;
    *(uint64_u *)local_48 = v1;
    *(uint32_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(v5, ((struct s_140007b80_0 *)(local_38)));
    return;
}
