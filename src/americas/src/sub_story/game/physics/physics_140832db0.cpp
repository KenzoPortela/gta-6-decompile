#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/physics/physics_140833d50.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/camera/camera_1434014b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1466508f0::vf29()
{
    struct s_140832db0_32 *v1;
    uint8_t v2;
    struct s_140832db0_33 *v3;
    void *v4;
    uint8_t local_7700[30448];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1453f3c00(((struct class_1463c1270 *)(this)));
    v1 = (struct s_140832db0_32 *)this->f0x10_64;
    v2 = (uint8_t)sub_140832fd0(v1);
    this->f0x24d_8 = v2;
    if (v2 != 0) {
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
    }
    this->f0x248_8 = this->f0x248_8 & 0xfd;
    v3 = (struct s_140832db0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x6e70_64;
        if (v4 != NULL) {
            sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7700)), ((struct s_14020ed90_0 *)(((char *)(v4)) + 16)));
            sub_140832ee0(((struct s_140832ee0_0 *)(*(uint64_u *)&g_149feefc8)), v1->f0x9c_32);
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7700)));
        }
    }
    sub_144ecf9b0();
    return 0;
}

void sub_140832e60(struct s_140832e60_0 *a1)
{
    struct s_140832e60_32 *v1;

    v1 = (struct s_140832e60_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)a1->f0x18_64))->vf144(); return;
        }
    }
    return;
}

void sub_140832ea0(struct s_140832ea0_0 *a1)
{
    struct s_140832ea0_32 *v1;

    v1 = (struct s_140832ea0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)a1->f0x18_64))->vf145(); return;
        }
    }
    return;
}

void sub_140832ee0(struct s_140832ee0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v14;
    void *v3, *v4, *v5, *v8, *v10, *v12, *v13;
    struct s_140832ee0_32 *v9;
    uint32_t v11;

    v1 = sub_144e7ca20(a2);
    v2 = a1->f0x88_64 + ((uint32_t)v1 << 4);
    v3 = (void *)(v2 + 4);
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = (void *)(v2 + 8);
    v5 = *(ptr_u *)v4;
    for (;;) {
        v6 = a1->f0x68_64 + (uint64_t)*(uint32_u *)(((char *)(v5)) + 16) * 104;
        ((fn_t)*(uint64_u *)(v6 + 80))((v6 + 15) & 0xfffffffffffffff0, v5);
        if (*(uint32_u *)(((char *)(v5)) + 4) == 0) {
            v7 = *(uint32_u *)v3;
            v8 = *(ptr_u *)v4;
            v9 = ((struct s_140003340_34 *)(((char *)(v5)) + 24));
            v10 = ((char *)(v8)) + v7 * 24;
            if (v9 != v10) {
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v9)) - 24)), ((struct s_14082a380_0 *)(v9)));
                    *(uint32_u *)(((char *)((void *)v9)) - 8) = v9->f0x10_32;
                    v9 = ((struct s_140003340_34 *)(((char *)((void *)v9)) + 24));
                } while (v9 != v10);
                v7 = *(uint32_u *)v3;
                v8 = *(ptr_u *)v4;
            }
            v11 = (uint32_t)v7 - 1;
            *(uint32_u *)v3 = v11;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 24;
            *(uint32_u *)(((char *)(v12)) + 4) = 0;
            v13 = ((char *)(v12)) + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
        } else {
            v5 = ((char *)(v5)) + 24;
        }
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)v3 * 24 + *(uint64_u *)v4) break;
    }
    return;
}

int32_t sub_140832fd0(struct s_140832fd0_0 *a1)
{
    struct s_140832fd0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t local_2c8[80];
    uint8_t local_278[281];
    uint8_t local_158[48];
    uint8_t local_128[241];

    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 0;
    }
    v1 = (struct s_140832fd0_32 *)sub_1451cc460(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140a18d00(((struct s_140a18d00_0 *)(local_2c8)));
    sub_140a18990(((struct s_140a18990_0 *)(local_278)));
    *(v256_u *)&local_278[240] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_278[280] = *(uint8_t *)&local_278[280] & 0xfc;
    *(uint64_u *)&local_278[272] = 0;
    sub_14066e950(((struct class_1464015b0 *)(v1->f0xa8_64)), ((struct s_14066e950_1 *)(local_2c8)));
    if ((*(uint8_t *)&local_278[280] & 1) != 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144f474e0(v2, 0) != 0) {
            if (1.0f > *(float_u *)&local_278[264]) {
                return 0;
            }
        }
        v3 = sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v2))), 174);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    sub_140a189b0(((struct s_140a189b0_0 *)(local_158)));
    sub_140a18990(((struct s_140a18990_0 *)(local_128)));
    *(uint8_t *)&local_128[240] = *(uint8_t *)&local_128[240] & 0xfe;
    sub_1434014b0(((void *)(v1->f0xb0_64)), ((struct s_140086070_32 *)(local_158)));
    v4 = ((uint64_t)local_158 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)&local_128[240] & 1) != 0) {
        return v4;
    }
    return 0;
}

uint64_t class_1463c1d50::vf145()
{
    struct s_140833100_33 *v1;
    uint32_t v2, v10, v23, v26, v28;
    uint64_t v3, v12, v13;
    struct s_140833100_34 *v4;
    struct s_140066b50_0 *v5;
    uint8_t v6;
    struct s_140833100_36 *v7;
    float v8, v9, v14, v16, v18, v20, v24, v29, v30, v31, v32, v33, v35, v36, v38, v39, v41, v42;
    struct s_140833100_37 *v11;
    bool v15, v17, v19, v21, v34, v37, v40, v43;
    uint128_t v22;
    struct s_140833100_38 *v25;
    struct s_140833100_39 *v27;
    uint32_t local_8c;

    v1 = (struct s_140833100_33 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v4 = (struct s_140833100_34 *)sub_144d9f7c0(v2);
    if (v3 == 0 || v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((v4->f0x171_8 & 1) != 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    if ((v4->f0x16f_8 & 1) != 0) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_140066b50(v5, 0x1e88fb8cc);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_8c = 0;
    v8 = v7->f0x12a0_f32;
    if ((uint8_t)sub_14027f120(v5, 0x405a6eee, &local_8c) != 0) {
        v9 = as_f32(local_8c);
    } else {
        v9 = 2.0f;
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_140833100_37 *)sub_145203940(v10);
    if (v11 != NULL) {
        v12 = sub_144da28f0(v10);
        if ((uint8_t)v12 != 0 && (v11->f0xbb0_8 & 1) != 0) {
            v13 = sub_140066b50(v5, 0x14cdbc4ca);
            if ((uint8_t)v13 != 0) {
                v9 = f32_fma(-f32_fma(v9, 2.0f, -16.0f), v11->f0xb14_f32, v9);
                goto L_b21;
            }
            v11 = (struct s_140833100_37 *)v13;
        } else {
            v11 = (struct s_140833100_37 *)v12;
        }
    }
    if (v6 == 0) {
        v14 = this->f0x1f8_f32;
        v15 = f32_unordered(v14, 0.0f);
        if (f32_lessgreater(v14, 0.0f) || v15) {
            if (!(0.0f > v14)) {
                if (!(v14 > 0.0f)) goto L_140833247;
                v16 = f32_fma(-v9, v8, v14);
                v17 = !(0.0f > v16);
            } else {
                v16 = f32_fma(v9, v8, v14);
                v17 = !(v16 > 0.0f);
            }
            this->f0x1f8_f32 = v16;
            if (!v17) {
                this->f0x1f8_32 = 0;
            }
        }
    L_140833247:
        v18 = this->f0x1fc_f32;
        v19 = f32_unordered(v18, 0.0f);
        if (!f32_lessgreater(v18, 0.0f) && !v19) {
            this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
            return (uint64_t)v11;
        }
        if (!(0.0f > v18)) {
            if (!(v18 > 0.0f)) {
                this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
                return (uint64_t)v11;
            }
            v20 = f32_fma(-v9, v8, v18);
            v21 = !(0.0f > v20);
        } else {
            v20 = f32_fma(v9, v8, v18);
            v21 = !(v20 > 0.0f);
        }
        this->f0x1fc_f32 = v20;
        if (v21) {
            this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
            return (uint64_t)v11;
        }
        this->f0x1fc_32 = 0;
        this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
        return (uint64_t)v11;
    }
L_b21:
    v22 = sub_1401ff510(v5, 0xeb5a6ad6);
    v23 = v4->f0x29c4_32;
    v24 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if ((this->f0x1ec_8 & 0x10) == 0) {
        v25 = (struct s_140833100_38 *)sub_144e63d10(v1->f0x9c_32);
        if (v25 == NULL) {
            this->f0x1f8_32 = 0;
            v26 = 0;
            this->f0x1fc_32 = v26;
        } else {
            v27 = (struct s_140833100_39 *)v25->f0x928_64;
            if (v27 == NULL) {
                this->f0x1f8_32 = 0;
                v28 = 0;
            } else if (v27->f0xc_8 != 4) {
                this->f0x1f8_32 = 0;
                v28 = 0;
            } else {
                this->f0x1f8_32 = 0xbf11eb85;
                v28 = 0x3f11eb85;
            }
            this->f0x1fc_32 = v28;
        }
    }
    v11 = (struct s_140833100_37 *)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if ((uint8_t)(uint64_t)v11 == 0) {
        v29 = as_f32(v23 ^ 0x80000000);
        v30 = f32_max_x86(f32_max_x86(v24, 0.0f), f32_max_x86(v29, 0.0f));
        v31 = this->f0x1f8_f32;
        v32 = f32_min_x86(f32_min_x86(v24, 0.0f), f32_min_x86(v29, 0.0f));
        if (!(v32 > v31)) {
            if (!(v31 > v32)) goto L_140833499;
            v33 = f32_fma(-v9, v8, v31);
            v34 = !(v32 > v33);
        } else {
            v33 = f32_fma(v9, v8, v31);
            v34 = !(v33 > v32);
        }
        this->f0x1f8_f32 = v33;
        if (!v34) {
            this->f0x1f8_f32 = v32;
        }
    L_140833499:
        v35 = this->f0x1fc_f32;
        if (!(v30 > v35)) {
            if (!(v35 > v30)) {
                this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
                return (uint64_t)v11;
            }
            v36 = f32_fma(-v9, v8, v35);
            v37 = !(v30 > v36);
        } else {
            v36 = f32_fma(v9, v8, v35);
            v37 = !(v36 > v30);
        }
        this->f0x1fc_f32 = v36;
        if (v37) {
            this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
            return (uint64_t)v11;
        }
        this->f0x1fc_f32 = v30;
        this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
        return (uint64_t)v11;
    }
    v38 = this->f0x1f8_f32;
    if (v24 > v38) {
        v39 = f32_fma(v9, v8, v38);
        v40 = !(v39 > v24);
    } else {
        if (!(v38 > v24)) goto L_14083338c;
        v39 = f32_fma(-v9, v8, v38);
        v40 = !(v24 > v39);
    }
    this->f0x1f8_f32 = v39;
    if (!v40) {
        this->f0x1f8_f32 = v24;
    }
L_14083338c:
    v41 = this->f0x1fc_f32;
    if (v24 > v41) {
        v42 = f32_fma(v9, v8, v41);
        v43 = !(v42 > v24);
    } else {
        if (!(v41 > v24)) {
            this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
            return (uint64_t)v11;
        }
        v42 = f32_fma(-v9, v8, v41);
        v43 = !(v24 > v42);
    }
    this->f0x1fc_f32 = v42;
    if (!v43) {
        this->f0x1fc_f32 = v24;
    }
    this->f0x1ec_8 = this->f0x1ec_8 | 0x10;
    return (uint64_t)v11;
}

uint64_t class_1463c1d50::vf144()
{
    struct s_140833560_33 *v1;
    uint32_t v2, v10, v15;
    uint64_t v3;
    struct s_140833560_34 *v4;
    struct s_14004d4a0_0 *v5;
    uint8_t v6, v13, v16, v17;
    struct s_140833560_36 *v7;
    float v8, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38,
        v39, v40, v42, v43, v46, v47, v48, v49, v51, v53, v54, v55, v57, v59, v60, v61, v62, v63, v65,
        v67;
    uint128_t v9, v14, v50, v52;
    struct s_140833560_37 *v11;
    struct s_140833560_38 *v12;
    bool v22, v28, v34, v41, v44, v56, v58, v64, v66;
    struct s_140833560_40 *v45;
    uint8_t local_a1;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = (struct s_140833560_33 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v4 = (struct s_140833560_34 *)sub_144d9f7c0(v2);
    if (v3 == 0 || v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((int8_t)v4->f0x170_8 < 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    if ((int8_t)v4->f0x16e_8 < 0) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_140066b50(v5, 0x1e88fb8cc);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_9c = 0;
    v8 = v7->f0x12a0_f32;
    if ((uint8_t)sub_14027f120(v5, 0x1194cfbd, &local_9c) != 0) {
        v9 = local_9c;
    } else {
        v9 = 0x40000000;
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_140833560_37 *)sub_145203940(v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_144da28f0(v10) != 0) {
            if ((v11->f0xbb0_8 & 1) != 0) {
                if ((uint8_t)sub_140066b50(v5, 0x14cdbc4ca) != 0) {
                    v6 = 1;
                    v9 = insert128(v9, as_u32(f32_fma(-f32_fma(as_f32((uint32_t)v9), 2.0f, -16.0f), v11->f0xb14_f32, as_f32((uint32_t)v9))), 0, 32);
                }
            }
        }
    }
    v12 = (struct s_140833560_38 *)sub_144fab120(v1->f0x9c_32);
    if (v12 != NULL) {
        if ((uint8_t)sub_144fb8930(v12) != 0) {
            v13 = v6;
        } else {
            v13 = v6 | ((uint8_t)sub_140833d50(*(uint32_u *)v12->f0x1a0_64) ^ 1);
        }
    } else {
        v13 = v6;
    }
    if (v13 != 0) {
        v14 = sub_1401ff510(v5, 0xc822bf3b);
        v15 = v4->f0x29c0_32;
        v16 = this->f0x1ec_8;
        v17 = v16;
        if ((v16 & 8) == 0) {
            this->f0x328_32 = 0;
            this->f0x1f0_64 = 0x3f11eb85bf11eb85;
        }
        v18 = as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (v12 != NULL) {
            if ((uint8_t)sub_144fb8930(v12) == 0) {
                v19 = v4->f0x1490_f32;
                if (!(0.7f > v19)) {
                    v20 = this->f0x328_f32;
                    if (0.0f > v20) {
                        v21 = f32_fma(v8, 0.7679449f, v20);
                        v22 = !(v21 > 0.0f);
                    } else {
                        if (!(v20 > 0.0f)) goto L_140833907;
                        v21 = f32_fma(v8, -0.7679449f, v20);
                        v22 = !(0.0f > v21);
                    }
                    this->f0x328_f32 = v21;
                    if (!v22) {
                        this->f0x328_32 = 0;
                    }
                } else {
                    v23 = v19 + -0.7f;
                    if (v23 != 0.0f) {
                        v24 = v23 * -1.4285715f;
                        v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24) * 0.4886922f));
                    } else {
                        v25 = 0.0f;
                    }
                    v26 = this->f0x328_f32;
                    if (!(v25 > v26)) {
                        if (!(v26 > v25)) goto L_140833907;
                        v27 = f32_fma(v8, -0.20943952f, v26);
                        v28 = !(v25 > v27);
                    } else {
                        v27 = f32_fma(v8, 0.20943952f, v26);
                        v28 = !(v27 > v25);
                    }
                    this->f0x328_f32 = v27;
                    if (!v28) {
                        this->f0x328_f32 = v25;
                    }
                }
            }
        }
    L_140833907:
        v4 = (struct s_140833560_34 *)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        if ((uint8_t)(uint64_t)v4 != 0) {
            v29 = this->f0x328_f32;
            v30 = this->f0x1f0_f32;
            v31 = v18 - v29;
            if (!(v31 > v30)) {
                if (!(v30 > v31)) {
                    v32 = v29 - as_f32((uint32_t)v14);
                    goto L_b49;
                }
                v33 = f32_fma(-as_f32((uint32_t)v9), v8, v30);
                v34 = !(v31 > v33);
            } else {
                v33 = f32_fma(as_f32((uint32_t)v9), v8, v30);
                v34 = !(v33 > v31);
            }
            this->f0x1f0_f32 = v33;
            if (v34) {
                v32 = v29 - as_f32((uint32_t)v14);
            } else {
                this->f0x1f0_f32 = v31;
                v32 = v29 - as_f32((uint32_t)v14);
            }
        } else {
            v35 = as_f32(v15 ^ 0x80000000);
            v36 = f32_max_x86(f32_max_x86(v18, 0.0f), f32_max_x86(v35, 0.0f));
            v37 = this->f0x328_f32;
            v38 = this->f0x1f0_f32;
            v39 = f32_min_x86(f32_min_x86(v18, 0.0f), f32_min_x86(v35, 0.0f)) - v37;
            if (v39 > v38) {
                v40 = f32_fma(as_f32((uint32_t)v9), v8, v38);
                v41 = !(v40 > v39);
            } else {
                if (!(v38 > v39)) {
                    v32 = v37 + v36;
                    goto L_b49;
                }
                v40 = f32_fma(-as_f32((uint32_t)v9), v8, v38);
                v41 = !(v39 > v40);
            }
            this->f0x1f0_f32 = v40;
            if (v41) {
                v32 = v37 + v36;
            } else {
                this->f0x1f0_f32 = v39;
                v32 = v37 + v36;
            }
        }
    L_b49:
        v42 = this->f0x1f4_f32;
        if (v32 > v42) {
            v43 = f32_fma(as_f32((uint32_t)v9), v8, v42);
            v44 = !(v43 > v32);
        } else {
            if (!(v42 > v32)) {
                this->f0x1ec_8 = v17 | 8;
                return (uint64_t)v4;
            }
            v43 = f32_fma(-as_f32((uint32_t)v9), v8, v42);
            v44 = !(v32 > v43);
        }
        this->f0x1f4_f32 = v43;
        if (!v44) {
            this->f0x1f4_f32 = v32;
        }
    } else {
        local_a0 = 0;
        if ((uint8_t)sub_14027f120(v5, 0xfde01269, &local_a0) != 0) {
            v9 = local_a0;
            if ((uint8_t)sub_140066b50(v5, 0x1f7112be) != 0) {
                v45 = (struct s_140833560_40 *)sub_144e63d10(v1->f0x9c_32);
                if (v45 != NULL) {
                    v45->f0x228_8 = v45->f0x228_8 | 0x20;
                }
            }
            v46 = this->f0x1f0_f32;
            if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46)) {
                v47 = this->f0x1f4_f32;
                if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47)) {
                    sub_1400b25e0(v5, 0xfde01269);
                    sub_1402191e0(v5, 0x1f7112be);
                }
            }
        }
        local_a1 = 0;
        v4 = (struct s_140833560_34 *)sub_14004d4a0(v5, 0x9b90d809, &local_a1);
        if ((uint8_t)(uint64_t)v4 != 0 && local_a1 == 1) {
            v48 = this->f0x1f0_f32;
            if (1e-6f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) {
                v49 = this->f0x1f4_f32;
                if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000))), v49)) {
                    sub_1402191e0(v5, 0x9b90d809);
                }
            }
            v50 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)!(as_f32((uint32_t)v9) <= 0.0f), 0, 32), v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v4 = (struct s_140833560_34 *)sub_144e371c0(v1->f0x9c_32);
            v51 = *(float_u *)(v4 != NULL ? (uint64_t)v4 + 84 : (uint64_t)&g_14abbef4c);
            v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < 0.008333334f), u128(0x3c0888893c088889, 0x3c0888893c088889), insert128(0x3d088889, as_u32(f32_min_x86(0.033333335f, v51)), 0, 32));
            v53 = as_f32((uint32_t)v52) / as_f32((uint32_t)v50);
            v54 = as_f32((uint32_t)v50);
        } else {
            v53 = 1.0f;
            v54 = as_f32((uint32_t)v9);
        }
        v55 = this->f0x1f0_f32;
        v56 = f32_unordered(v55, 0.0f);
        if (f32_lessgreater(v55, 0.0f) || v56) {
            if (local_a1 != 1) {
                if (!(0.0f > v55)) {
                    if (!(v55 > 0.0f)) goto L_14083371b;
                    v57 = f32_fma(-v54, v8, v55);
                    v58 = !(0.0f > v57);
                } else {
                    v57 = f32_fma(v54, v8, v55);
                    v58 = !(v57 > 0.0f);
                }
                this->f0x1f0_f32 = v57;
                if (!v58) {
                    v59 = 0.0f;
                    this->f0x1f0_f32 = v59;
                }
            } else if (!(v53 > 1.0f)) {
                if (!(f32_max_x86(0.0f, v53) > 0.0f)) {
                    this->f0x1f0_f32 = v55;
                } else {
                    v60 = 1.0f / f32_fma(v53 * v53, 0.5f, v53 + 1.0f);
                    v61 = as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))) * v55;
                    this->f0x1f0_f32 = v61;
                }
            } else {
                v62 = 0.0f;
                this->f0x1f0_f32 = v62;
            }
        }
    L_14083371b:
        v63 = this->f0x1f4_f32;
        v64 = f32_unordered(v63, 0.0f);
        if (!f32_lessgreater(v63, 0.0f) && !v64) {
            v17 = this->f0x1ec_8;
            this->f0x1ec_8 = v17 | 8;
            return (uint64_t)v4;
        }
        if (local_a1 != 1) {
            if (!(0.0f > v63)) {
                if (!(v63 > 0.0f)) {
                    v17 = this->f0x1ec_8;
                    this->f0x1ec_8 = v17 | 8;
                    return (uint64_t)v4;
                }
                v65 = f32_fma(-v54, v8, v63);
                v66 = !(0.0f > v65);
            } else {
                v65 = f32_fma(v54, v8, v63);
                v66 = !(v65 > 0.0f);
            }
            this->f0x1f4_f32 = v65;
            if (v66) {
                v17 = this->f0x1ec_8;
                this->f0x1ec_8 = v17 | 8;
                return (uint64_t)v4;
            }
            v63 = 0.0f;
        } else if (!(v53 > 1.0f)) {
            if (f32_max_x86(0.0f, v53) > 0.0f) {
                v67 = 1.0f / f32_fma(v53 * v53, 0.5f, v53 + 1.0f);
                v63 = v63 * as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v67)), 0, 32)));
            }
        } else {
            v63 = 0.0f;
        }
        this->f0x1f4_f32 = v63;
        v17 = this->f0x1ec_8;
    }
    this->f0x1ec_8 = v17 | 8;
    return (uint64_t)v4;
}
