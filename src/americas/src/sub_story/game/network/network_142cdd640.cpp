#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cdd640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/system/system_140b02760.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/network/network_142cdd5c0.h"
#include "americas/src/sub_story/game/system/system_14467c040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"

uint64_t class_14634e8c0::vf20(struct s_142cdd640_1 *a2)
{
    struct class_14634e8c0 *self = this;
    uint32_t v1, v4, v5, v14, v18, v19, v27, v51, v53, v55, v58;
    struct s_142cdd640_34 *v2;
    struct s_142cdd640_33 *v3;
    struct s_140a51600_1 *v6;
    void *v7, *v16, *v17, *v29, *v30, *v31, *v36, *v37, *v38, *v39, *v42, *v43, *v44, *v45, *v47, *v48,
        *v49, *v50, *v52, *v54, *v57;
    struct s_142cdd640_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v22, v23, v24, v25, v28, v32, v35, v40, v41, v56, v59, v64;
    bool v13, v26;
    struct s_140d5d590_0 *v20;
    struct s_142cdd640_36 *v21;
    struct s_1452e2b10_0 *v33;
    uint8_t v34;
    struct s_142cdd640_37 *v46;
    struct s_142cdd640_38 *v60;
    struct s_140b02b60_0 *v61;
    struct s_142cdd640_39 *v62;
    struct s_145813db0_0 *v63;
    uint8_t local_178[16];
    uint8_t local_168[269];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cdd640_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140a51600_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), self->f0x20_32);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 != 0x1fffe) goto continue_142cdd6db;
            __trap("bp");
        continue_142cdd6db:
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v7 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v7);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v7))->ctor_2(v6);
                *(uint32_u *)(((char *)(v7)) + 768) = 2;
                if (self->f0x6b_8 != 1) {
                    sub_1416fcb80(((struct class_14665f830 *)(v7)), 2);
                } else {
                    *(uint32_u *)(((char *)(v7)) + 804) = 16;
                    v17 = ((char *)(v7)) + 832;
                    v18 = *(uint32_u *)v17;
                    if (!((v18 >> 19) & 1)) {
                        *(uint32_u *)v17 = v18 | 0x80000;
                    }
                }
                *(uint32_u *)(((char *)(v7)) + 772) = self->f0x24_32;
                if (self->f0x28_32 != 0) {
                    *(uint128_u *)(((char *)(v7)) + 1080) = *(uint128_u *)&self->f0x28_32;
                    *(uint64_u *)(((char *)(v7)) + 1096) = self->f0x38_64;
                    *(uint32_u *)(((char *)(v7)) + 1104) = self->f0x40_32;
                    *(uint128_u *)(((char *)(v7)) + 1108) = *(uint128_u *)(((char *)((void *)self)) + 68);
                    *(uint64_u *)(((char *)(v7)) + 1124) = self->f0x54_64;
                }
                v19 = self->f0x5c_32;
                if (v19 != 0) {
                    if (self->f0x60_32 != 0) {
                        v20 = (struct s_140d5d590_0 *)sub_144eda700(v2->f0x9c_32);
                        if (v20 != NULL) {
                            sub_140d5d590(v20, v19);
                        }
                        *(uint32_u *)&local_168[40] = 0;
                        *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
                        *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_168[96] = 0x1ffff;
                        *(uint128_u *)&local_168[100] = 0;
                        *(uint128_u *)&local_168[112] = 0;
                        *(uint32_u *)&local_168[128] = 0xffffff;
                        *(uint8_t *)&local_168[268] = 0;
                        *(uint128_u *)&local_168[136] = 0;
                        *(uint32_u *)&local_168[152] = 0;
                        *(uint128_t *)&local_168[160] = 0;
                        *(uint8_t *)&local_168[176] = 0;
                        *(uint128_u *)&local_168[184] = 0;
                        *(uint8_t *)&local_168[200] = 0;
                        *(uint32_u *)&local_168[224] = 0;
                        *(uint128_t *)&local_168[208] = 0;
                        *(uint128_t *)&local_168[240] = 0;
                        *(uint64_u *)&local_168[256] = 0;
                        sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
                        sub_140a51600(((struct class_1466e4b68 *)(local_168)), v6);
                        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v22 = v21->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v22 == 0x1fffe) {
                                __trap("bp");
                            }
                            v23 = (uint64_t)(uint32_t)v22 << 2;
                            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                            v26 = v22 == v25;
                            if (v22 != v25) {
                                v22 = v26 ? v22 : v25;
                            } else {
                                break;
                            }
                        }
                        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                        v28 = v21->f0x28_64 + v23;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                        v29 = (void *)v21->f0x0_64;
                        if (v29 == NULL) {
                            __trap("bp");
                        }
                        v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                        if (v21->f0x18_64 != 0) {
                            sub_14004c030(v21, v30);
                        }
                        ((struct class_146660100 *)((struct class_146660100 *)v30))->ctor(((struct s_1400028d0_0 *)(local_168)));
                        *(uint32_u *)(((char *)(v30)) + 2264) = self->f0x60_32;
                        v31 = ((char *)(v30)) + 304;
                        *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
                        sub_14467c040(((struct class_14665f830 *)(v7)), ((struct class_1463ca1c0 *)(v30)));
                        v32 = *(uint64_u *)&local_168[256];
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
                        if (v33 != NULL) {
                            sub_1452e2b10(v33, *(uint16_u *)&local_168[232]);
                        }
                    }
                }
                v34 = (uint8_t)sub_144fe0120(v2, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                if (v34 != 0 || self->f0x64_8 != 0) {
                    v35 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
                    if (v35 != 0) {
                        *(uint32_u *)local_178 = 0x1000000;
                        *(uint16_u *)&local_178[4] = 0;
                        *(uint64_u *)&local_178[8] = 0x100000002;
                        sub_140407090(((struct s_140407090_0 *)(v35 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_178)));
                    }
                    v36 = ((char *)(v7)) + 841;
                    *(uint8_t *)v36 = *(uint8_t *)v36 | 0x20;
                    v37 = (void *)sub_140d19820(v2, 1, 0, 0, 0);
                    if (v37 == NULL) {
                        v38 = ((char *)(v7)) + 842;
                        *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                    } else {
                        if ((uint8_t)sub_1450e1330(v37, 16) == 0) {
                            if ((uint8_t)sub_1450e1330(v37, 17) == 0) {
                                if ((uint8_t)sub_1450e1330(v37, 19) == 0) {
                                    v39 = ((char *)(v7)) + 842;
                                    *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
                                    goto L_b43;
                                }
                            }
                        }
                        v40 = *(uint64_u *)&g_146df5b88;
                        v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                        *(uint64_u *)&g_146df5b88 = v41;
                        if (!(self->f0x70_f32 > (float)(int32_t)((uint32_t)v41 & 0x7fff) * 3.051851e-5f)) {
                            v42 = ((char *)(v7)) + 842;
                            *(uint8_t *)v42 = *(uint8_t *)v42 | 2;
                        }
                    }
                L_b43:
                    if (self->f0x67_8 == 1) {
                        v43 = ((char *)(v7)) + 842;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                    }
                }
                if (self->f0x74_8 == 1) {
                    v44 = ((char *)(v7)) + 843;
                    *(uint8_t *)v44 = *(uint8_t *)v44 | 2;
                }
                if (self->f0x6c_8 == 1) {
                    v45 = ((char *)(v7)) + 843;
                    *(uint8_t *)v45 = *(uint8_t *)v45 | 1;
                }
                if (self->f0x68_8 == 1) {
                    v46 = (struct s_142cdd640_37 *)sub_144edcc30(v2, 0);
                    if (v46 != NULL) {
                        v47 = (void *)v46->f0x10_64;
                        if ((*(uint8_t *)(((char *)(v47)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v47)) + 844) & 0x20) != 0) {
                            v48 = ((char *)(v7)) + 842;
                            *(uint8_t *)v48 = *(uint8_t *)v48 | 2;
                        }
                    }
                }
                if (self->f0x6a_8 == 1) {
                    v49 = ((char *)(v7)) + 848;
                    *(uint8_t *)v49 = *(uint8_t *)v49 | 0x20;
                }
                if (v34 != 0) {
                    v50 = ((char *)(v7)) + 832;
                    v51 = *(uint32_u *)v50;
                    if ((~v51 & 0x880) != 0) {
                        *(uint32_u *)v50 = v51 | 0x880;
                    }
                }
                if (self->f0x65_8 == 1) {
                    v52 = ((char *)(v7)) + 832;
                    v53 = *(uint32_u *)v52;
                    if (!((v53 >> 12) & 1)) {
                        *(uint32_u *)v52 = v53 | 0x1000;
                    }
                }
                if (self->f0x66_8 == 1) {
                    v54 = ((char *)(v7)) + 832;
                    v55 = *(uint32_u *)v54;
                    if (((uint8_t)v55 & 0x10) == 0) {
                        *(uint32_u *)v54 = v55 | 0x10;
                    }
                }
                v56 = *(uint64_u *)(a2->f0x108_64 + 4824);
                if ((v56 >> 23) & 1) {
                    v57 = ((char *)(v7)) + 832;
                    v58 = *(uint32_u *)v57;
                    if (!((v58 >> 18) & 1)) {
                        *(uint32_u *)v57 = v58 | 0x40000;
                    }
                }
                v59 = sub_140377170(v56);
                sub_141189ff0(((struct class_14665f830 *)(v7)), (uint8_t)v59);
                v60 = (struct s_142cdd640_38 *)sub_144fab120(v2->f0x9c_32);
                if (v60 != NULL) {
                    v61 = (struct s_140b02b60_0 *)v60->f0xb0_64;
                    if (v61 == NULL) {
                        v61 = (struct s_140b02b60_0 *)sub_142cddcc0(((struct s_142cddcc0_0 *)(((char *)((void *)v60)) + 24)));
                        if (v61 == NULL) goto L_b72;
                    }
                    sub_140b02b60(v61, 8, 1, 0);
                    sub_140b02b60(v61, 27, 1, 0);
                    sub_140b02b60(v61, 28, 1, 0);
                    sub_140b02bb0(v61, 21, 1.0f, 0);
                }
            L_b72:
                if (self->f0x69_8 == 1) {
                    v62 = (struct s_142cdd640_39 *)sub_1452da260(v2);
                    if (v62 != NULL) {
                        v62->f0x15c8_8 = v62->f0x15c8_8 | 0x40;
                    }
                }
                v63 = (struct s_145813db0_0 *)sub_140512920(v2->f0x9c_32);
                if (v63 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_168)), v6);
                    sub_145813db0(v63, 2);
                }
                if (a2->f0x110_8 != 0) break;
                v64 = a2->f0x108_64 + 4824;
                *(uint64_u *)v64 = *(uint64_u *)v64 | 0x1000000;
                break;
            }
            v9 = v13 ? v9 : v12;
        }
    }
    return (uint64_t)v7;
}

void *sub_142cddcc0(struct s_142cddcc0_0 *a1)
{
    struct s_142cddcc0_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_142cddcc0_34 *v11;
    struct s_142cddcc0_35 *v12;

    if (sub_144f94120(*(uint32_u *)(a1->f0x150_64 + 156)) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8310));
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_140b02760(((struct s_14006aff0_33 *)(v10)));
                a1->f0x98_64 = (uint64_t)v10;
                v11 = (struct s_142cddcc0_34 *)sub_1410259a0(*(uint32_u *)(a1->f0x150_64 + 156));
                v12 = (struct s_142cddcc0_35 *)sub_144db6300(v11->f0x20_64, v11->f0x28_64);
                memcpy(v10, v12, 640);
                if (v10 == v12) {
                    return v10;
                }
                *(uint32_u *)(((char *)(v10)) + 640) = v12->f0x280_32;
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}
