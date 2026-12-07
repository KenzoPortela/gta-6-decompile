#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401d7710.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/task/ai_1403d77b0.h"
#include "americas/src/sub_story/game/audio/audio_1410e88c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa060.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/task/ai_1452ec1c0.h"
#include "americas/src/sub_story/game/task/ai_1452ec210.h"
#include "americas/src/sub_story/game/task/ai_1452ec290.h"
#include "americas/src/sub_story/game/task/ai_1452ec310.h"
#include "americas/src/sub_story/game/task/ai_1452ec390.h"
#include "americas/src/sub_story/game/task/ai_1452ec420.h"
#include "americas/src/sub_story/game/task/ai_1452ec500.h"
#include "americas/src/sub_story/game/task/ai_1452ec650.h"
#include "americas/src/sub_story/game/task/ai_1452ec7a0.h"
#include "americas/src/sub_story/game/task/ai_1452ecac0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/task/ai_1452ed970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c78e0.h"

uint64_t class_146505580::vf23()
{
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->vf23();
    return sub_1410e88c0(((struct s_1410e88c0_0 *)(this)));
}

void class_146501de0::vf23()
{
    uint64_t v1, v5, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v30, v31, v32;
    bool v2;
    struct s_140523050_36 *v3;
    float v4;
    uint128_t v6;
    void *v7, *v8, *v9, *v10, *v33;
    uint32_t v13, v14, v17, v18, v21, v22, v25;
    struct s_140523050_37 *v26;
    struct s_140095b10_0 *v29;
    struct s_1452ed970_0 *v34;
    struct s_140523910_0 *v35;
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585;
    v2 = *(uint8_t *)v1 != 0;
    if (!v2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 1;
    }
    v3 = (struct s_140523050_36 *)sub_144e91330(((struct class_1463e5de0 *)(this)));
    if (v3 != NULL) {
        v4 = this->f0x2c_f32;
        if (v4 == 0.0f) {
            v5 = ((uint64_t)(sub_144e91330(((struct class_1463e5de0 *)(this)))));
            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(v5 + 32);
            v6 = *(uint128_t *)(v5 + 64);
            v7 = ((char *)((void *)this)) + 48;
            *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)(v5 + 48), *(uint128_u *)v7, 0, 1, 2, 7);
            v8 = ((char *)((void *)this)) + 64;
            *(uint128_t *)v8 = v_shuffle32x4(v6, *(uint128_u *)v8, 0, 1, 2, 7);
        }
        sub_144f28db0(this, 1);
        v9 = ((char *)((void *)v3)) + 32;
        sub_144ff0730(((struct s_144ec4dc0_0 *)(v9)), ((struct s_14003e7a0_35 *)(v3->f0x10_64)));
        if ((uint32_t)sub_1452ec1c0(this) != 0) {
            this->f0x99_8 = this->f0x99_8 | 0x10;
        }
        this->f0x94_32 = 0;
        v10 = (void *)v3->f0x0_64;
        v11 = *(uint64_u *)(((char *)(v10)) + 64);
        if (v11 != (uint64_t)class_1466236a0__vf8) {
            v12 = ((fn_t)v11)(v3, 0);
            v13 = this->f0x94_32;
            v10 = (void *)v3->f0x0_64;
        } else {
            v12 = sub_144e65310(v9, 0);
            v13 = 0;
        }
        v14 = v13 | (uint32_t)v12;
        this->f0x94_32 = v14;
        v15 = *(uint64_u *)(((char *)(v10)) + 64);
        if (v15 != (uint64_t)class_1466236a0__vf8) {
            v16 = ((fn_t)v15)(v3, 1);
            v17 = this->f0x94_32;
            v10 = (void *)v3->f0x0_64;
        } else {
            v16 = sub_144e65310(v9, 1);
            v17 = v14;
        }
        v18 = v17 | (uint32_t)v16;
        this->f0x94_32 = v18;
        v19 = *(uint64_u *)(((char *)(v10)) + 64);
        if (v19 != (uint64_t)class_1466236a0__vf8) {
            v20 = ((fn_t)v19)(v3, 2);
            v21 = this->f0x94_32;
            v10 = (void *)v3->f0x0_64;
        } else {
            v20 = sub_144e65310(v9, 2);
            v21 = v18;
        }
        v22 = v21 | (uint32_t)v20;
        this->f0x94_32 = v22;
        v23 = *(uint64_u *)(((char *)(v10)) + 64);
        if (v23 != (uint64_t)class_1466236a0__vf8) {
            v24 = ((fn_t)v23)(v3, 3);
            v25 = this->f0x94_32;
        } else {
            v24 = sub_144e65310(v9, 3);
            v25 = v22;
        }
        this->f0x94_32 = v25 | (uint32_t)v24;
        sub_1452ecac0(this);
        sub_1452ec310(this);
        sub_1452ed610(this);
        sub_1452ec390(this);
        sub_1452ec650(this);
        sub_1452ec290(this);
        sub_1452ec210(this);
        v26 = (struct s_140523050_37 *)v3->f0x10_64;
        if (v26 == NULL || (v26->f0x30_8 & 2) == 0) {
            this->f0x51_8 = this->f0x51_8 & 0xfe;
            v27 = sub_140523530(this);
        } else {
            this->f0x51_8 = this->f0x51_8 | 1;
            v27 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        }
        this->f0x9c_8 = (this->f0x9c_8 & 0xfe) | (uint8_t)v27;
        sub_1452ec7a0(this);
        v28 = sub_1452ec500(((struct s_1452ec500_0 *)(v3)));
        this->f0x84_8 = (this->f0x84_8 & 0x7f) | ((uint8_t)v28 << 7);
        sub_1452eccf0(this);
        sub_144deca10(&local_44, this->f0x5c_32);
        v29 = (struct s_140095b10_0 *)sub_145248630(local_44);
        if (v29 != NULL) {
            sub_140095b10(v29);
        }
        v30 = this->f0x50_64;
        if (((uint32_t)v30 & 0x20001) == 0 && this->f0xa0_8 == 1) {
            v31 = ((uint64_t)(sub_140233a50(this->f0x60_64)));
            if (v31 != 0) {
                if (*(uint8_t *)(v31 + 301) == 1) {
                    v30 = (v30 & 0xffffffffffddfffe) | ((uint32_t)*(uint8_t *)(v31 + 302) << 21);
                    this->f0x50_64 = v30;
                }
                if (*(uint8_t *)(v31 + 303) == 1) {
                    this->f0x50_64 = ((uint64_t)*(uint8_t *)(v31 + 304) << 34) | (v30 & 0xfffffffbffffffff);
                }
            }
        }
        v32 = sub_1452ec420(((struct s_140073030_34 *)(v3->f0x10_64)));
        this->f0x9d_8 = (this->f0x9d_8 & 0xfd) | ((uint8_t)v32 << 1);
        v33 = ((char *)((void *)this)) + 16;
        v34 = (struct s_1452ed970_0 *)sub_144e8f430(v33, *(uint32_u *)&g_14999ed44);
        if (v34 != NULL) {
            sub_1452ed970(v34);
        }
        v35 = (struct s_140523910_0 *)sub_144e8f430(v33, *(uint32_u *)&g_14999b414);
        if (v35 != NULL) {
            sub_140523910(v35);
        }
        if (sub_144e8f430(v33, *(uint32_u *)&g_14999e8a4) != 0) {
            sub_140523c60(((struct s_140523c60_0 *)(sub_144e8f430(v33, *(uint32_u *)&g_14999e8a4))));
        }
    }
    if (!v2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v1 = 0;
    }
    return;
}

uint64_t sub_1405234a0(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a1)) + (v1 << 3));
        if (v2 != NULL && *(uint32_u *)(*(uint64_u *)v2 + 3344) == 0x1605013) {
            return (uint64_t)v2;
        }
        v1 = v1 + 1;
    } while (a2 != v1);
    return 0;
}

uint64_t sub_1405234d0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct class_146187fe0 *v3;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_1484063e0, (uint64_t)a1 * 116, 16);
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = ((struct class_146187fe0 *)(*(ptr_u *)&g_1484063e0));
        v2 = (uint32_t)v1 - ((uint32_t (*)(FD_ANYARGS))v3->vt->vf31)(v3);
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

int8_t sub_140523530(struct s_140523530_0 *a1)
{
    struct s_140523530_32 *v1;
    struct s_140523530_33 *v2;
    uint16_t v3, v17, v30, v43;
    uint8_t v4, v18, v31, v44;
    void *v5, *v12, *v13, *v19, *v26, *v27, *v32, *v39, *v40, *v45, *v52, *v53;
    uint64_t v6, v7, v14, v15, v20, v21, v28, v33, v34, v41, v46, v47, v54;
    struct s_140523530_34 *v8;
    struct s_140523530_35 *v9, *v23, *v36, *v49;
    int32_t v10, v11, v24, v25, v37, v38, v50, v51;
    struct s_140523530_37 *v16;
    struct s_140523530_38 *v22;
    struct s_140523530_40 *v29;
    struct s_140523530_41 *v35;
    struct s_140523530_43 *v42;
    struct s_140523530_44 *v48;
    uint32_t local_60;
    uint8_t local_5c[28];

    v1 = (struct s_140523530_32 *)sub_144e91330(((struct class_1463e5de0 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140523530_33 *)v1->f0x50_64;
    *(ptr_u *)&local_5c[20] = a1;
    if (v2 != NULL) {
        v3 = v2->f0x8_16;
        if (v3 != 0) {
            v4 = a1->f0x99_8 & 7;
            v5 = (void *)v2->f0x0_64;
            v6 = 0;
            v7 = v3;
            do {
                v8 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                if (v8 == NULL) goto continue_b11;
                if (v4 != 1) goto continue_b11;
                v9 = (struct s_140523530_35 *)v1->f0x10_64;
                *(uint64_u *)&local_5c[12] = v7;
                local_60 = 0;
                *(uint32_u *)local_5c = 0;
                *(ptr_u *)&local_5c[4] = v5;
                sub_1401d7710(1, ((struct s_1401d7710_1 *)(v8)), &local_60, local_5c);
                v10 = local_60;
                v11 = *(uint32_u *)local_5c;
                if (v10 < v11) {
                    v12 = (void *)v9->f0x10_64;
                    v13 = (void *)v8->f0x20_64;
                    v14 = v10;
                    do {
                        v15 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint16_u *)(((char *)(v13)) + (v14 << 1)) << 3)) + 3224) + 8)), 0x22252521, 0xffffffff);
                        if ((int32_t)v15 > 0) {
                            return 1;
                        }
                        v14 = v14 + 1;
                    } while ((uint64_t)v11 != v14);
                }
                v7 = *(uint64_u *)&local_5c[12];
                v5 = *(ptr_u *)&local_5c[4];
                a1 = ((struct class_146501de0 *)(*(ptr_u *)&local_5c[20]));
            continue_b11:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
    }
    v16 = (struct s_140523530_37 *)v1->f0x58_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_16;
        if (v17 != 0) {
            v18 = a1->f0x99_8 & 7;
            v19 = (void *)v16->f0x0_64;
            v20 = 0;
            v21 = v17;
            do {
                v22 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
                if (v22 == NULL) goto continue_b22;
                if (v18 != 1) goto continue_b22;
                v23 = (struct s_140523530_35 *)v1->f0x10_64;
                *(uint64_u *)&local_5c[12] = v21;
                local_60 = 0;
                *(uint32_u *)local_5c = 0;
                *(ptr_u *)&local_5c[4] = v19;
                sub_1401d7710(1, ((struct s_1401d7710_1 *)(v22)), &local_60, local_5c);
                v24 = local_60;
                v25 = *(uint32_u *)local_5c;
                if (v24 < v25) {
                    v26 = (void *)v23->f0x10_64;
                    v27 = (void *)v22->f0x20_64;
                    v28 = v24;
                    do {
                        v15 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint16_u *)(((char *)(v27)) + (v28 << 1)) << 3)) + 3224) + 8)), 0x22252521, 0xffffffff);
                        if ((int32_t)v15 > 0) {
                            return 1;
                        }
                        v28 = v28 + 1;
                    } while ((uint64_t)v25 != v28);
                }
                v21 = *(uint64_u *)&local_5c[12];
                v19 = *(ptr_u *)&local_5c[4];
                a1 = ((struct class_146501de0 *)(*(ptr_u *)&local_5c[20]));
            continue_b22:
                v20 = v20 + 1;
            } while (v20 < v21);
        }
    }
    v29 = (struct s_140523530_40 *)v1->f0x60_64;
    if (v29 != NULL) {
        v30 = v29->f0x8_16;
        if (v30 != 0) {
            v31 = a1->f0x99_8 & 7;
            v32 = (void *)v29->f0x0_64;
            v33 = 0;
            v34 = v30;
            do {
                v35 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3))));
                if (v35 == NULL) goto continue_b33;
                if (v31 != 1) goto continue_b33;
                v36 = (struct s_140523530_35 *)v1->f0x10_64;
                *(uint64_u *)&local_5c[12] = v34;
                local_60 = 0;
                *(uint32_u *)local_5c = 0;
                *(ptr_u *)&local_5c[4] = v32;
                sub_1401d7710(1, ((struct s_1401d7710_1 *)(v35)), &local_60, local_5c);
                v37 = local_60;
                v38 = *(uint32_u *)local_5c;
                if (v37 < v38) {
                    v39 = (void *)v36->f0x10_64;
                    v40 = (void *)v35->f0x20_64;
                    v41 = v37;
                    do {
                        v15 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint16_u *)(((char *)(v40)) + (v41 << 1)) << 3)) + 3224) + 8)), 0x22252521, 0xffffffff);
                        if ((int32_t)v15 > 0) {
                            return 1;
                        }
                        v41 = v41 + 1;
                    } while ((uint64_t)v38 != v41);
                }
                v34 = *(uint64_u *)&local_5c[12];
                v32 = *(ptr_u *)&local_5c[4];
                a1 = ((struct class_146501de0 *)(*(ptr_u *)&local_5c[20]));
            continue_b33:
                v33 = v33 + 1;
            } while (v33 < v34);
        }
    }
    v42 = (struct s_140523530_43 *)v1->f0x68_64;
    if (v42 == NULL) {
        return 0;
    }
    v43 = v42->f0x8_16;
    if (v43 == 0) {
        return 0;
    }
    v44 = a1->f0x99_8 & 7;
    v45 = (void *)v42->f0x0_64;
    v46 = 0;
    v47 = v43;
    for (;;) {
        v48 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(v45)) + (v46 << 3))));
        if (v48 != NULL) {
            if (v44 == 1) {
                v49 = (struct s_140523530_35 *)v1->f0x10_64;
                *(uint64_u *)&local_5c[4] = v47;
                *(ptr_u *)&local_5c[20] = v45;
                local_60 = 0;
                *(uint32_u *)local_5c = 0;
                sub_1401d7710(1, ((struct s_1401d7710_1 *)(v48)), &local_60, local_5c);
                v50 = local_60;
                v51 = *(uint32_u *)local_5c;
                if (v50 < v51) {
                    v52 = (void *)v49->f0x10_64;
                    v53 = (void *)v48->f0x20_64;
                    v54 = v50;
                    do {
                        v15 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v52)) + ((uint64_t)*(uint16_u *)(((char *)(v53)) + (v54 << 1)) << 3)) + 3224) + 8)), 0x22252521, 0xffffffff);
                        if ((int32_t)v15 > 0) {
                            return 1;
                        }
                        v54 = v54 + 1;
                    } while ((uint64_t)v51 != v54);
                }
                v47 = *(uint64_u *)&local_5c[4];
                v45 = *(ptr_u *)&local_5c[20];
            }
        }
        v46 = v46 + 1;
        if (v46 >= v47) {
            return 0;
        }
    }
}

void sub_140523910(struct s_140523910_0 *a1)
{
    struct s_140523910_32 *v1;
    uint64_t v2, v7, v10, v16, v17, v18, v21, v22, v23, v26, v27, v28;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v13, *v15, *v20, *v25, *v29;
    struct s_140523910_33 *v12;
    uint32_t v14, v19, v24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999b448)));
    v1 = (struct s_140523910_32 *)sub_14328a310(a1->f0x8_32);
    if (v1 == NULL) {
        v1 = (struct s_140523910_32 *)sub_143289580(a1->f0x8_32);
    }
    if (popcnt32(v1->f0xd4c_32) != 2) {
        v2 = sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1->f0xc_32);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(ptr_u *)v3;
                memcpy(v1, v4, 160);
                v5 = ((char *)((void *)v1)) + 208;
                *(uint128_t *)(((char *)((void *)v1)) + 160) = *(uint128_t *)(((char *)(v4)) + 160);
                v6 = ((char *)(v4)) + 208;
                *(uint128_t *)(((char *)((void *)v1)) + 176) = *(uint128_t *)(((char *)(v4)) + 176);
                v7 = 0;
                do {
                    v8 = ((char *)(v6)) + v7;
                    v9 = ((char *)(v5)) + v7;
                    *(uint128_t *)(((char *)(v9)) - 16) = *(uint128_t *)(((char *)(v8)) - 16);
                    *(uint128_t *)v9 = *(uint128_t *)v8;
                    v7 = v7 + 32;
                } while (v7 != 2048);
            }
        }
        v10 = sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1->f0x10_32);
        if (v10 != 0) {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v12 = ((struct s_140523910_33 *)(*(ptr_u *)v11));
                v13 = ((char *)((void *)v1)) + 3144;
                memcpy(v13, v12, 144);
                if (v12 != v13) {
                    v1->f0xcdc_32 = 0;
                    v14 = v12->f0x94_32;
                    if (v14 != 0) {
                        v15 = (void *)v12->f0x98_64;
                        v16 = (uint64_t)v14 << 7;
                        if (v1->f0xcd8_32 < v14) {
                            v17 = v1->f0xce0_64;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            v1->f0xce0_64 = 0;
                            v1->f0xcd8_32 = 0;
                            v18 = sub_144d9c140(16, v16);
                            v1->f0xce0_64 = v18;
                            if (v18 == 0) {
                                __trap("bp");
                            }
                            v1->f0xcd8_32 = v14;
                        }
                        memcpy(((void *)(v1->f0xce0_64)), v15, v16);
                        v1->f0xcdc_32 = v14;
                    }
                    v1->f0xcec_32 = 0;
                    v19 = v12->f0xa4_32;
                    if (v19 != 0) {
                        v20 = (void *)v12->f0xa8_64;
                        v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
                        if (v1->f0xce8_32 < v19) {
                            v22 = v1->f0xcf0_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            v1->f0xcf0_64 = 0;
                            v1->f0xce8_32 = 0;
                            v23 = sub_144d9c140(8, v21);
                            v1->f0xcf0_64 = v23;
                            if (v23 == 0) {
                                __trap("bp");
                            }
                            v1->f0xce8_32 = v19;
                        }
                        memcpy(((void *)(v1->f0xcf0_64)), v20, v21);
                        v1->f0xcec_32 = v19;
                    }
                    v1->f0xcfc_32 = 0;
                    v24 = v12->f0xb4_32;
                    if (v24 != 0) {
                        v25 = (void *)v12->f0xb8_64;
                        v26 = (uint64_t)v24 << 3;
                        if (v1->f0xcf8_32 < v24) {
                            v27 = v1->f0xd00_64;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            v1->f0xd00_64 = 0;
                            v1->f0xcf8_32 = 0;
                            v28 = sub_144d9c140(8, v26);
                            v1->f0xd00_64 = v28;
                            if (v28 == 0) {
                                __trap("bp");
                            }
                            v1->f0xcf8_32 = v24;
                        }
                        memcpy(((void *)(v1->f0xd00_64)), v25, v26);
                        v1->f0xcfc_32 = v24;
                    }
                }
            }
        }
        if (v1->f0xcdc_32 != 0) {
            v1->f0xd4c_8 = v1->f0xd4c_8 | 3;
            sub_1413fa060(v1);
        }
    }
    sub_14328a240(a1->f0x8_32);
    v29 = ((char *)((void *)v1)) + 3416;
    sub_140004b40(((struct s_140004b40_0 *)(v29)));
    v1->f0xd50_32 = v1->f0xd50_32 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b448))); return;
}

void sub_140523c60(struct s_140523c60_0 *a1)
{
    uint32_t v1, v3, v8, v12;
    uint64_t v2, v4, v5, v10;
    void *v6, *v9;
    struct s_140523c60_32 *v7;
    struct s_140523c60_33 *v11;

    v1 = a1->f0xc_32;
    if (a1->f0x20_8 != 0) {
        v2 = v1;
    } else {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = 0x55f0;
            v4 = 0;
            do {
                v3 = v3 + (uint32_t)sub_1456c78e0(((struct s_1405241e0_2 *)(*(uint64_u *)(a1->f0x10_64 + (v4 << 3)))), ((struct class_1463e5de0 *)(a1->f0x18_64)), v3);
                v2 = a1->f0xc_32;
                v4 = v4 + 1;
            } while (v4 < v2);
        }
        a1->f0x20_8 = 1;
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
        v7 = (struct s_140523c60_32 *)sub_144e8f430(((void *)(a1->f0x18_64 + 16)), *(uint32_u *)&g_1499f775c);
        if (v7 != NULL) {
            v8 = v7->f0x14_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x18_64;
                v10 = 0;
                do {
                    v11 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                    v12 = v11->f0x8_32;
                    if (v12 != 0 && v12 == *(uint32_u *)v6) {
                        v11->f0x10_32 = 0;
                    }
                    v10 = v10 + 1;
                } while (v8 != v10);
            }
        }
        v5 = v5 + 1;
        if (v5 >= a1->f0xc_32) break;
    }
    return;
}
