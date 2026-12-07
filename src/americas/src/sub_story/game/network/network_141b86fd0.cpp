#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b86fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/network/network_141b87b50.h"
#include "americas/src/sub_story/game/task/ai_142025480.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t class_1464eddf0::vf6(struct s_141b86fd0_1 *a2, void *a3)
{
    struct s_141b86fd0_32 *v1;
    struct s_141b86fd0_33 *v2;
    struct s_141b86fd0_34 *v3;
    bool v4, v6, v21, v42, v52, v66;
    struct s_141b86fd0_35 *v5;
    uint64_t v7, v8, v9, v10, v12, v17, v18, v19, v20, v23, v27, v29, v31, v33, v34, v35, v38, v39, v40,
        v41, v44, v48, v49, v50, v51, v54, v57, v58, v59, v60, v62, v63, v64, v65, v68, v71, v73, v76,
        v78, v79, v80, v81;
    int32_t v11;
    uint32_t v13, v14, v22, v43, v53, v67;
    struct s_141b86fd0_36 *v15;
    struct s_141b86fd0_37 *v16;
    void *v24, *v26, *v28, *v30, *v32, *v36, *v45, *v46, *v55, *v69, *v70, *v72, *v75, *v77;
    struct s_141b86fd0_38 *v25;
    struct s_141b86fd0_39 *v37;
    struct s_141b86fd0_40 *v47;
    struct s_141b86fd0_43 *v56;
    struct s_141b86fd0_41 *v61;
    struct s_141b86fd0_42 *v74;
    uint8_t v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint8_t local_f8;
    uint8_t local_e0[32];
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141b86fd0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_141b86fd0_33 *)a2->f0x50_64;
    v3 = (struct s_141b86fd0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_141b86fd0_35 *)sub_144da10f0(v3->f0x9c_32);
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    v6 = v2 == NULL;
    if (v6 || this->f0x36_8 == 0 || v2->f0x10_32 != 259) {
        if (v1 == NULL || this->f0x32_8 != 0) {
            if (v6) goto L_b8;
            VCALL(v2, 59)(v2, &local_68);
            local_78 = local_68;
            v7 = (uint64_t)&local_78;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_f8)), ((void *)(v7)));
            v8 = (uint64_t)&local_f8;
        } else {
            sub_145224aa0(((struct s_1400ff690_0 *)(&local_f8)), v1);
            v8 = (uint64_t)&local_f8;
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 208);
        v9 = (uint64_t)&local_58;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_f8)), ((void *)(v9)));
        v8 = (uint64_t)&local_f8;
    }
    v10 = *(uint64_u *)(v8 + 13);
    *(uint128_t *)local_b8 = *(uint128_t *)v8;
    *(uint64_u *)&local_b8[13] = v10;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_e0)));
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_e0[24];
L_b8:
    if (!v4 && v5 != NULL) {
        if ((int8_t)v5->f0x3c1_8 < 0) {
            v11 = v5->f0x3b8_32;
            if (v11 >= 1) {
                v12 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v12 << 2) + 850) << 16 == 0xcf0000) break;
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_b11;
                }
                if (this->f0x2b_8 != 1) {
                    return 0;
                }
            }
        }
    L_b11:
        v13 = v3->f0x9c_32;
        if (sub_144fab120(v13) != 0) {
            v14 = this->f0x14_32;
            v15 = (struct s_141b86fd0_36 *)sub_144d9f7c0(v13);
            if (v15 != NULL) {
                if ((uint8_t)sub_144eada70(v15->f0x14_32, v15->f0x40_8, 4) != 0) {
                    ((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v3, v14, 4);
                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v15, 4, 4)   != 0) {
                    ((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v3, v14, 4);
                } else if (v15->f0x16f0_32 == 0xb283e4e4) {
                    ((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v3, v14, 4);
                }
            }
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) {
                    __trap("bp");
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                if (v17 != v20) {
                    v17 = v21 ? v17 : v20;
                } else {
                    break;
                }
            }
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) {
                __trap("bp");
            }
            v25 = ((struct class_14665f830 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v25))->ctor(((struct s_1401013c0_1 *)(local_b8)), this->f0x1c_32, this->f0x20_32);
            sub_140d16ee0(((struct class_146404bd0 *)(v25)), this->f0x14_32);
            if (this->f0x25_8 == 0) {
                v26 = ((char *)((void *)v25)) + 1976;
                v27 = *(uint64_u *)v26;
                if (!((v27 >> 41) & 1)) {
                    *(uint64_u *)v26 = v27 | 0x20000000000;
                }
            }
            if (this->f0x2f_8 == 1) {
                v28 = ((char *)((void *)v25)) + 1976;
                v29 = *(uint64_u *)v28;
                if (!((v29 >> 23) & 1)) {
                    *(uint64_u *)v28 = v29 | 0x800000;
                }
            }
            if (this->f0x29_8 == 1) {
                v30 = ((char *)((void *)v25)) + 1976;
                v31 = *(uint64_u *)v30;
                if (!((v31 >> 9) & 1)) {
                    *(uint64_u *)v30 = v31 | 0x200;
                }
            }
            if (this->f0x37_8 == 1) {
                v32 = ((char *)((void *)v25)) + 1976;
                v33 = *(uint64_u *)v32;
                if (!((v33 >> 59) & 1)) {
                    *(uint64_u *)v32 = v33 | 0x800000000000000;
                }
            }
            v34 = ((uint64_t)(sub_144e23bb0(v3->f0x9c_32)));
            if (v34 == 0) {
                v35 = 0;
            } else if ((*(uint8_t *)(v34 + 16) & 0x10) != 0) {
                v35 = (v34 & 0xffffffffffffff00) | 128;
            } else {
                v35 = (v34 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v34 + 20) << 7);
            }
            v36 = ((char *)((void *)v25)) + 2930;
            *(uint8_t *)v36 = (*(uint8_t *)v36 & 0x7f) | (uint8_t)v35;
            if (this->f0x33_8 != 1) {
                *(ptr_u *)a3 = v25;
                return 1;
            }
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v38 = v37->f0x20_64;
            for (;;) {
                if ((uint32_t)v38 == 0x1fffe) {
                    __trap("bp");
                }
                v39 = (uint64_t)(uint32_t)v38 << 2;
                v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                v42 = v38 == v41;
                if (v38 != v41) {
                    v38 = v42 ? v38 : v41;
                } else {
                    break;
                }
            }
            v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
            v44 = v37->f0x28_64 + v39;
            *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
            v45 = (void *)v37->f0x0_64;
            if (v45 == NULL) {
                __trap("bp");
            }
            v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
            if (v37->f0x18_64 != 0) {
                sub_14004c030(v37, v46);
            }
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v46))->ctor_2(((struct class_146404bd0 *)(v25)));
            *(uint64_u *)(((char *)(v46)) + 1736) = 0;
            *(uint32_u *)(((char *)(v46)) + 1776) = this->f0x14_32;
            *(uint8_t *)(((char *)(v46)) + 1952) = this->f0x2c_8;
            v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v48 = v47->f0x20_64;
            for (;;) {
                if ((uint32_t)v48 == 0x1fffe) break;
                v49 = (uint64_t)(uint32_t)v48 << 2;
                v50 = (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
                v51 = atomic_cas64((uint64_t)&v47->f0x20_64, v48, v50);
                v52 = v48 == v51;
                if (v48 == v51) {
                    v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                    v54 = v47->f0x28_64 + v49;
                    *(uint32_u *)v54 = *(uint32_u *)v54 | v47->f0x30_32;
                    v55 = (void *)v47->f0x0_64;
                    if (v55 == NULL) break;
                    v25 = ((struct class_14665f830 *)(((char *)(v55)) + v47->f0x8_32 * (uint32_t)v48));
                    if (v47->f0x18_64 != 0) {
                        sub_14004c030(v47, v25);
                    }
                    ((struct class_14665f830 *)((struct class_14665f830 *)v25))->ctor_3(((struct class_1466ca950 *)(v46)), (uint64_t)(&v35));
                    *(ptr_u *)a3 = v25;
                    return 1;
                }
                v48 = v52 ? v48 : v51;
            }
            __trap("bp");
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_b8))) == 0) {
        return 0;
    }
    if (this->f0x33_8 == 1) {
        v25 = (struct s_141b86fd0_38 *)sub_14130ca10();
        ((struct class_14665f830 *)((struct class_14665f830 *)v25))->ctor(((struct s_1401013c0_1 *)(local_b8)), -1.0f);
        sub_141189f40(v25, this->f0x14_32);
        v25->f0x30c_32 = this->f0x20_32;
        v25->f0x310_32 = this->f0x1c_32;
        if (this->f0x25_8 == 0) {
            v25->f0x354_32 = v25->f0x354_32 | 0x3000200;
        }
        if (this->f0x26_8 == 1) {
            v25->f0x355_8 = v25->f0x355_8 | 4;
        }
        if (this->f0x27_8 != 1) {
            local_f8 = 0;
            if (this->f0x28_8 == 1) {
                v56 = (struct s_141b86fd0_43 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0);
                if ((uint8_t)sub_142025480(v56->f0xa0_32, v56->f0xa4_32, *(uint32_u *)&local_a0[16], &local_f8) != 0) {
                    if (local_f8 == 1) {
                        v25->f0x355_8 = v25->f0x355_8 | 8;
                    }
                }
            }
        } else {
            v25->f0x355_8 = v25->f0x355_8 | 8;
        }
        if (v4) {
            v57 = v25->f0x350_64;
            v58 = v57 & 0xffffdfffffffffff;
        } else {
            v59 = sub_144e72530(v3->f0x9c_32);
            v60 = v25->f0x350_64;
            if ((uint8_t)v59 != 0) {
                v58 = v60 & 0xffffdfffffffffff;
            } else {
                v58 = v60 | 0x200000000000;
            }
        }
        v25->f0x350_64 = ((uint64_t)this->f0x38_8 << 44) | (((uint64_t)this->f0x35_8 << 47) | (((uint64_t)this->f0x37_8 << 59) | (((uint32_t)this->f0x31_8 << 22) | (((uint32_t)this->f0x30_8 << 2) | (uint64_t)((uint32_t)this->f0x2f_8 << 23))))) | (((uint32_t)this->f0x2e_8 << 30) | (((uint32_t)this->f0x2d_8 << 13) | ((((uint32_t)this->f0x2a_8 ^ 1) << 11) | (((uint32_t)this->f0x29_8 << 9) | (v58 & 0xf7ff6fffbf3fd5fb)))));
        *(uint128_u *)(((char *)((void *)v25)) + 1028) = *(uint128_u *)(((char *)((void *)this)) + 112);
        v25->f0x414_64 = this->f0x80_64;
        v25->f0x41c_32 = this->f0x88_32;
        v25->f0x430_64 = this->f0x9c_64;
        *(uint128_u *)(((char *)((void *)v25)) + 1056) = *(uint128_u *)(((char *)((void *)this)) + 140);
        *(uint128_u *)(((char *)((void *)v25)) + 976) = *(uint128_u *)(((char *)((void *)this)) + 60);
        v25->f0x3e0_64 = this->f0x4c_64;
        v25->f0x3e8_32 = this->f0x54_32;
        *(uint128_u *)(((char *)((void *)v25)) + 1004) = *(uint128_u *)(((char *)((void *)this)) + 88);
        v35 = this->f0x68_64;
        v25->f0x3fc_64 = v35;
        *(ptr_u *)a3 = v25;
        return 1;
    }
    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v62 = v61->f0x20_64;
    for (;;) {
        if ((uint32_t)v62 == 0x1fffe) {
            __trap("bp");
        }
        v63 = (uint64_t)(uint32_t)v62 << 2;
        v64 = (*(uint32_u *)(v61->f0x28_64 + v63) & 0x1ffff) | (v62 & 0xffffffff00000000);
        v65 = atomic_cas64((uint64_t)&v61->f0x20_64, v62, v64);
        v66 = v62 == v65;
        if (v62 != v65) {
            v62 = v66 ? v62 : v65;
        } else {
            break;
        }
    }
    v67 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
    v68 = v61->f0x28_64 + v63;
    *(uint32_u *)v68 = *(uint32_u *)v68 | v61->f0x30_32;
    v69 = (void *)v61->f0x0_64;
    if (v69 == NULL) {
        __trap("bp");
    }
    v25 = ((struct class_14665f830 *)(((char *)(v69)) + v61->f0x8_32 * (uint32_t)v62));
    if (v61->f0x18_64 != 0) {
        sub_14004c030(v61, v25);
    }
    ((struct class_146404bd0 *)((struct class_146404bd0 *)v25))->ctor(((struct s_1401013c0_1 *)(local_b8)), this->f0x1c_32, this->f0x20_32);
    sub_140d16ee0(((struct class_146404bd0 *)(v25)), this->f0x14_32);
    if (this->f0x25_8 == 0) {
        v70 = ((char *)((void *)v25)) + 1976;
        v71 = *(uint64_u *)v70;
        if ((~v71 & 0x300020000000000) != 0) {
            *(uint64_u *)v70 = v71 | 0x300020000000000;
        }
    }
    if (this->f0x26_8 == 1) {
        v72 = ((char *)((void *)v25)) + 1976;
        v73 = *(uint64_u *)v72;
        if (!((v73 >> 42) & 1)) {
            *(uint64_u *)v72 = v73 | 0x40000000000;
        }
    }
    if (this->f0x27_8 != 1) {
        local_f8 = 0;
        if (this->f0x28_8 != 1) goto L_b64;
        v74 = (struct s_141b86fd0_42 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0);
        if ((uint8_t)sub_142025480(v74->f0xa0_32, v74->f0xa4_32, *(uint32_u *)&local_a0[16], &local_f8) == 0 || local_f8 != 1) goto L_b64;
    }
    v75 = ((char *)((void *)v25)) + 1976;
    v76 = *(uint64_u *)v75;
    if (!((v76 >> 43) & 1)) {
        *(uint64_u *)v75 = v76 | 0x80000000000;
    }
L_b64:
    if (v4) {
        v77 = ((char *)((void *)v25)) + 1976;
        v78 = *(uint64_u *)v77;
        if ((v78 & 0x200000000000) != 0) {
            v79 = 0;
            v78 = (v78 & 0xffffdfffffffffff) | v79;
            *(uint64_u *)v77 = v78;
        }
    } else {
        v80 = sub_144e72530(v3->f0x9c_32);
        v77 = ((char *)((void *)v25)) + 1976;
        v78 = *(uint64_u *)v77;
        if ((uint8_t)v80 != (uint8_t)((v78 & 0x200000000000) == 0)) {
            v81 = (uint8_t)v80 != 0 ? (uint64_t)0 : 0x200000000000;
            v78 = (v78 & 0xffffdfffffffffff) | v81;
            *(uint64_u *)v77 = v78;
        }
    }
    v82 = this->f0x29_8;
    if ((uint8_t)(((uint32_t)v78 >> 9) & 1) != v82) {
        v78 = (v78 & 0xfffffffffffffdff) | ((uint32_t)v82 << 9);
        *(uint64_u *)v77 = v78;
    }
    v83 = this->f0x2a_8;
    if ((uint8_t)!((v78 >> 11) & 1) != v83) {
        v78 = (v78 & 0xfffffffffffff7ff) | ((uint32_t)(v83 ^ 1) << 11);
        *(uint64_u *)v77 = v78;
    }
    v84 = this->f0x2d_8;
    if ((uint8_t)(((uint32_t)v78 >> 13) & 1) != v84) {
        v78 = (v78 & 0xffffffffffffdfff) | ((uint32_t)v84 << 13);
        *(uint64_u *)v77 = v78;
    }
    v85 = this->f0x2e_8;
    if ((uint8_t)(((uint32_t)v78 >> 30) & 1) != v85) {
        v78 = (v78 & 0xffffffffbfffffff) | ((uint32_t)v85 << 30);
        *(uint64_u *)v77 = v78;
    }
    v86 = this->f0x2f_8;
    if ((uint8_t)(((uint32_t)v78 >> 23) & 1) != v86) {
        v78 = (v78 & 0xffffffffff7fffff) | ((uint32_t)v86 << 23);
        *(uint64_u *)v77 = v78;
    }
    v87 = this->f0x30_8;
    if ((uint8_t)(((uint32_t)v78 & 4) >> 2) != v87) {
        v78 = (v78 & 0xfffffffffffffffb) + ((uint64_t)v87 << 2);
        *(uint64_u *)v77 = v78;
    }
    v88 = this->f0x31_8;
    if ((uint8_t)(((uint32_t)v78 >> 22) & 1) != v88) {
        v78 = (v78 & 0xffffffffffbfffff) | ((uint32_t)v88 << 22);
        *(uint64_u *)v77 = v78;
    }
    v89 = this->f0x37_8;
    if ((uint8_t)((uint32_t)(v78 >> 59) & 1) != v89) {
        v78 = (v78 & 0xf7ffffffffffffff) | (v89 != 0 ? (uint64_t)0x800000000000000 : 0);
        *(uint64_u *)v77 = v78;
    }
    v90 = this->f0x38_8;
    if ((uint8_t)((uint32_t)(v78 >> 44) & 1) != v90) {
        v78 = (v78 & 0xffffefffffffffff) | (v90 != 0 ? (uint64_t)0x100000000000 : 0);
        *(uint64_u *)v77 = v78;
    }
    v91 = this->f0x35_8;
    if ((uint8_t)((uint32_t)(v78 >> 47) & 1) != v91) {
        *(uint64_u *)v77 = (v91 != 0 ? (uint64_t)0x800000000000 : 0) | (v78 & 0xffff7fffffffffff);
    }
    if (v91 != 0) {
        if (v1 != NULL && v1->f0x30_8 == 3) {
            sub_14342ad10(((struct class_1463ca1c0 *)(v25)), v1);
        }
        *(uint64_u *)(((char *)((void *)v25)) + 2728) = 0x4000040;
    }
    *(uint128_u *)(((char *)((void *)v25)) + 1624) = *(uint128_u *)(((char *)((void *)this)) + 112);
    *(uint64_u *)(((char *)((void *)v25)) + 1640) = this->f0x80_64;
    *(uint32_u *)(((char *)((void *)v25)) + 1648) = this->f0x88_32;
    *(uint64_u *)(((char *)((void *)v25)) + 1668) = this->f0x9c_64;
    *(uint128_u *)(((char *)((void *)v25)) + 1652) = *(uint128_u *)(((char *)((void *)this)) + 140);
    *(uint128_u *)(((char *)((void *)v25)) + 1676) = *(uint128_u *)(((char *)((void *)this)) + 60);
    *(uint64_u *)(((char *)((void *)v25)) + 1692) = this->f0x4c_64;
    *(uint32_u *)(((char *)((void *)v25)) + 1700) = this->f0x54_32;
    *(uint128_u *)(((char *)((void *)v25)) + 1704) = *(uint128_u *)(((char *)((void *)this)) + 88);
    v35 = this->f0x68_64;
    *(uint64_u *)(((char *)((void *)v25)) + 1720) = v35;
    *(ptr_u *)a3 = v25;
    return 1;
}
