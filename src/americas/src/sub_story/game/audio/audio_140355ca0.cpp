#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff770.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450061f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/scene/scene_1451ab740.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f9010__vf11(struct class_1465f9010 *self, uint64_t a2, struct s_140140740_2 *a3, struct s_140355ca0_3 *a4, uint64_t a5)
{
    uint32_t v1, v12, v17, v30, v43, v44, v51, v52, v55, v58, v64, v65, v66, v67;
    struct s_140355ca0_33 *v2;
    int32_t v3, v4, v10, v22, v23, v33, v35, v36, v46, v49;
    uint8_t v5, v6, v8, v24, v25, v38, v39;
    uint64_t v7, v9, v11, v15, v21, v29, v32, v37, v48, v53, v62, v63, v68;
    void *v13, *v14, *v26, *v27, *v34, *v40, *v41, *v47, *v50, *v60;
    struct s_144dd3390_0 *v16;
    struct s_140355ca0_36 *v18, *v20;
    struct s_144dd33e0_1 *v19;
    struct s_14045f6e0_2 *v28;
    struct s_140355ca0_39 *v31;
    struct s_14045f6e0_2 *v42;
    struct s_140355ca0_43 *v45;
    struct s_140355ca0_46 *v54;
    uint16_t v56, v59;
    struct s_140355ca0_47 *v57;
    struct s_144fffa90_1 *v61;
    uint8_t local_13c[52];
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint8_t local_cc[80];
    uint8_t local_7c[36];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)self))->vf11(a2 != 0 ? a2 : (uint64_t)&g_149ce0ea0, a3, ((struct s_140140740_3 *)(a4)));
    *(uint32_u *)local_13c = v1;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_140355ca0_33 *)(((uint32_t)self->f0xfc_16 & 0x1ff) + self->f0x18_64);
    if (a2 != 0) {
        self->f0x100_64 = *(uint64_u *)v2;
    }
    if (a4->f0x89_8 != 255) {
        v3 = a4->f0x28_32;
        *(uint32_u *)&local_f8[40] = v3;
        if (v3 != 0) {
            memcpy(local_f8, a4, (int64_t)v3 << 2);
        }
        v4 = a4->f0x44_32;
        *(uint32_u *)&local_cc[24] = v4;
        if (v4 != 0) {
            memcpy(local_cc, ((char *)((void *)a4)) + 44, (int64_t)v4 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_cc[28] = a4->f0x48_64;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                if (v6 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_cc[36] = a4->f0x50_64;
            }
        } else {
            *(uint64_u *)&local_cc[28] = a4->f0x48_64;
            *(uint64_u *)&local_cc[36] = a4->f0x50_64;
        }
        *(uint8_t *)&local_cc[44] = a4->f0x58_8;
        *(v256_u *)&local_cc[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
        sub_14520fcb0(local_7c, ((char *)((void *)a4)) + 124);
        v7 = a5;
        *(uint32_u *)&local_7c[17] = a4->f0x8d_32;
        *(uint128_u *)&local_7c[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
        *(uint8_t *)&local_7c[16] = (*(uint8_t *)&local_7c[16] & 0x80) | (a4->f0x89_8 & 0x7f);
        *(uint8_t *)&local_7c[15] = a4->f0x8a_8;
        v8 = *(uint8_t *)&local_7c[20];
        *(uint8_t *)&local_7c[20] = (v8 & 0xdf) | ((v8 >> 1) & 0x20);
        *(uint8_t *)&local_7c[19] = *(uint8_t *)&local_7c[19] & 0xbf;
        v9 = ((struct class_1465f9120 *)(self))->sub_1450c1380(a3, ((struct s_140203450_3 *)(local_f8)), ((void *)(v7)), ((uint64_t)(local_13c)));
        sub_144ed3190(((struct class_1465f9850 *)(self)), self->f0x128_32, ((void *)(v9)));
        v10 = self->f0x128_32;
        if (*(uint16_u *)(((char *)((void *)self)) + ((int64_t)v10 << 1) + 180) == 0xffff) {
            v11 = (uint64_t)local_7c;
            v12 = *(uint32_u *)local_13c;
            sub_144de1380(((void *)(v11)));
            return v12;
        }
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            v11 = (uint64_t)local_7c;
            v12 = *(uint32_u *)local_13c;
            sub_144de1380(((void *)(v11)));
            return v12;
        }
        if (*(uint64_u *)(((char *)(v13)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            v11 = (uint64_t)local_7c;
            v12 = *(uint32_u *)local_13c;
            sub_144de1380(((void *)(v11)));
            return v12;
        }
        self->f0x128_32 = v10 + 1;
        sub_144de1380(local_7c);
    }
    if (v2->f0xa_8 != 0) {
        *(ptr_u *)&local_13c[44] = a3;
        *(uint64_u *)&local_13c[4] = a2;
        v14 = ((char *)((void *)a4)) + 126;
        *(ptr_u *)&local_7c[28] = v2;
        *(ptr_u *)&local_13c[20] = ((char *)((void *)a4)) + 44;
        *(ptr_u *)&local_13c[36] = ((char *)((void *)a4)) + 92;
        *(ptr_u *)&local_13c[28] = ((char *)((void *)a4)) + 124;
        v15 = 0;
        for (;;) {
            *(uint128_t *)local_108 = 0;
            v16 = (struct s_144dd3390_0 *)sub_144ddb100(1);
            v17 = *(uint32_u *)(((char *)((void *)v2)) + (v15 << 2) + 11);
            *(uint64_u *)&local_13c[12] = v15;
            sub_144ffdf80(v16, v17, ((struct s_1412df150_1 *)(local_108)));
            v18 = ((struct s_140191490_34 *)(*(ptr_u *)local_108));
            v19 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_108[8]));
            if ((uint32_t)sub_144dd3460(v18, v19) == 52) {
                v20 = (uint8_t)sub_144dd33e0(v18, v19, 52, 1) == 0 ? NULL : v18;
                if (v20->f0x7_16 == 0) goto continue_b58;
                v21 = 0;
                do {
                    v22 = a4->f0x28_32;
                    *(uint32_u *)&local_f8[40] = v22;
                    if (v22 != 0) {
                        memcpy(local_f8, a4, (int64_t)v22 << 2);
                    }
                    v23 = a4->f0x44_32;
                    *(uint32_u *)&local_cc[24] = v23;
                    if (v23 != 0) {
                        memcpy(local_cc, ((void *)(*(uint64_u *)&local_13c[20])), (int64_t)v23 << 2);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_cc[28] = a4->f0x48_64;
                        if (v24 == 0) {
                            sub_1455db994();
                            v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                            if (v25 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                        }
                    } else {
                        *(uint64_u *)&local_cc[28] = a4->f0x48_64;
                        *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                    }
                    v26 = *(ptr_u *)&local_13c[36];
                    v27 = *(ptr_u *)&local_13c[28];
                    *(uint8_t *)&local_cc[44] = a4->f0x58_8;
                    *(v256_u *)&local_cc[48] = *(v256_u *)v26;
                    sub_14520fcb0(local_7c, v27);
                    v28 = ((struct s_140140740_2 *)(*(ptr_u *)&local_13c[44]));
                    *(uint128_u *)&local_7c[2] = *(uint128_u *)v14;
                    *(uint32_u *)&local_7c[17] = a4->f0x8d_32;
                    v29 = *(uint64_u *)(((char *)((void *)v20)) + (v21 << 3) + 9);
                    v30 = self->f0x128_32;
                    v31 = (struct s_140355ca0_39 *)sub_1450061f0(v29, ((struct class_1465f9120 *)(self)), v28, ((struct s_1411a4eb0_3 *)(local_f8)), a5);
                    if (v31 == NULL) {
                        v32 = sub_145368940(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v29);
                        v12 = v32 != 0 ? (uint32_t)1 : 15;
                        v11 = (uint64_t)local_7c;
                        sub_144de1380(((void *)(v11)));
                        return v12;
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(self)), v30, v31);
                    if ((v31->f0xf9_8 & 1) != 0 && v31->f0x9e_16 == 0 && v31->f0x8c_16 == 0 && v31->f0x84_32 == 0) {
                        sub_144dde560(((struct class_1465f76a0 *)(v31)));
                    }
                    v33 = self->f0x128_32;
                    v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)(((char *)((void *)self)) + ((int64_t)v33 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + 24);
                    if (v34 == NULL || *(uint8_t *)v34 != 17) {
                        v12 = 20;
                        v11 = (uint64_t)local_7c;
                        sub_144de1380(((void *)(v11)));
                        return v12;
                    }
                    self->f0x128_32 = v33 + 1;
                    sub_144de1380(local_7c);
                    v21 = v21 + 1;
                } while (v21 < v20->f0x7_16);
                goto continue_b58;
            }
            v35 = a4->f0x28_32;
            *(uint32_u *)&local_f8[40] = v35;
            if (v35 != 0) {
                memcpy(local_f8, a4, (int64_t)v35 << 2);
            }
            v36 = a4->f0x44_32;
            v37 = *(uint64_u *)&local_13c[12];
            *(uint32_u *)&local_cc[24] = v36;
            if (v36 != 0) {
                memcpy(local_cc, ((void *)(*(uint64_u *)&local_13c[20])), (int64_t)v36 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_cc[28] = a4->f0x48_64;
                if (v38 == 0) {
                    sub_1455db994();
                    v39 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                    if (v39 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)&local_cc[36] = a4->f0x50_64;
                }
            } else {
                *(uint64_u *)&local_cc[28] = a4->f0x48_64;
                *(uint64_u *)&local_cc[36] = a4->f0x50_64;
            }
            v40 = *(ptr_u *)&local_13c[36];
            v41 = *(ptr_u *)&local_13c[28];
            *(uint8_t *)&local_cc[44] = a4->f0x58_8;
            *(v256_u *)&local_cc[48] = *(v256_u *)v40;
            sub_14520fcb0(local_7c, v41);
            v42 = ((struct s_140140740_2 *)(*(ptr_u *)&local_13c[44]));
            *(uint128_u *)&local_7c[2] = *(uint128_u *)v14;
            *(uint32_u *)&local_7c[17] = a4->f0x8d_32;
            v43 = *(uint32_u *)(((char *)((void *)v2)) + (v37 << 2) + 11);
            v44 = self->f0x128_32;
            v45 = (struct s_140355ca0_43 *)sub_14528e070((uint8_t)v43, ((struct class_1465f9120 *)(self)), v42, local_f8, a5);
            if (v45 != NULL) {
                sub_144ed3190(((struct class_1465f9850 *)(self)), v44, v45);
                if ((v45->f0xf9_8 & 1) != 0) {
                    if (v45->f0x9e_16 == 0 && v45->f0x8c_16 == 0 && v45->f0x84_32 == 0) {
                        sub_144dde560(((struct class_1465f76a0 *)(v45)));
                    }
                }
                v46 = self->f0x128_32;
                v47 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)(((char *)((void *)self)) + ((int64_t)v46 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + 24);
                if (v47 == NULL || *(uint8_t *)v47 != 17) {
                    v12 = 20;
                    break;
                }
                self->f0x128_32 = v46 + 1;
                sub_144de1380(local_7c);
                goto continue_b58;
            }
            v32 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v43);
            v12 = v32 != 0 ? (uint32_t)1 : 15;
            v11 = (uint64_t)local_7c;
            sub_144de1380(((void *)(v11)));
            return v12;
        continue_b58:
            v2 = ((struct s_140355ca0_33 *)(*(ptr_u *)&local_7c[28]));
            v15 = *(uint64_u *)&local_13c[12] + 1;
            if (v15 >= v2->f0xa_8) goto L_b67;
        }
        v11 = (uint64_t)local_7c;
        sub_144de1380(((void *)(v11)));
        return v12;
    }
    v48 = ((struct class_1465f9120 *)(self))->sub_1450c1380(a3, a4, ((void *)(a5)), ((uint64_t)(local_13c)));
    sub_144ed3190(((struct class_1465f9850 *)(self)), self->f0x128_32, ((void *)(v48)));
    v49 = self->f0x128_32;
    if (*(uint16_u *)(((char *)((void *)self)) + ((int64_t)v49 << 1) + 180) == 0xffff) {
        return *(uint32_u *)local_13c;
    }
    v50 = *(ptr_u *)&g_14ab73aa0;
    if (v50 == NULL || *(uint64_u *)(((char *)(v50)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
        return *(uint32_u *)local_13c;
    }
    *(uint64_u *)&local_13c[4] = a2;
    self->f0x128_32 = v49 + 1;
L_b67:
    sub_144e65ca0(local_f8, 0xffffffff);
    v51 = self->f0x100_32;
    if (v51 == -1) {
        return 7;
    }
    sub_145367850(local_108, v51);
    v52 = *(uint32_u *)local_108;
    v53 = *(uint64_u *)&local_13c[4];
    if (v52 > 0xfffffffd) {
        return 7;
    }
    self->f0x130_32 = v52;
    self->f0x124_32 = self->f0x104_32;
    if (v53 == 0) {
        v54 = (struct s_140355ca0_46 *)sub_145366470(v52);
        if (v54 == NULL || (v54->f0xbc_8 & 0x40) == 0) {
            v55 = 0xffffffff;
        } else {
            v55 = ((uint64_t)v54 - *(uint64_u *)&g_14a9246e8) / 2152;
        }
    } else {
        v56 = v2->f0x8_16;
        if (v56 == 0) {
            v57 = (struct s_140355ca0_47 *)sub_145366470(v52);
            if (v57 == NULL || (v57->f0xbc_8 & 0x40) == 0) {
                v2->f0x8_16 = 0xffff;
                v55 = 0xffffffff;
                goto L_b89;
            }
            v58 = ((uint32_t)mulhi_u64((uint64_t)v57 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11) + 1;
            v2->f0x8_16 = v58;
            v59 = v58;
        } else {
            v59 = v56;
        }
        if (v59 == 0xffff) {
            v55 = 0xffffffff;
        } else {
            v55 = (uint32_t)v59 - 1;
        }
    }
L_b89:
    self->f0x11c_32 = v55;
    if (self->f0x128_32 != 1) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_145046be0(((struct s_1404a5170_0 *)(self))))) + 254) & 3) != 2) {
        return 0;
    }
    v60 = *(ptr_u *)&g_14a9246e8;
    if (((v60 == NULL) | (v55 == -1)) == 0) {
        v61 = ((struct s_144fffa90_1 *)(((char *)(v60)) + (int32_t)(v55 * 2152)));
        v62 = self->f0x130_32;
        v63 = self->f0x124_32;
    } else {
        v64 = self->f0x130_32;
        if (v64 > 0xfffffffd) {
            return 0;
        }
        v61 = (struct s_144fffa90_1 *)sub_145366470(v64);
        v65 = self->f0x124_32;
        v66 = self->f0x130_32;
        if (v61 == NULL) {
            v61 = (struct s_144fffa90_1 *)sub_1443b1ab0(v65, v66);
            if (v61 == NULL) {
                return 0;
            }
            v62 = v66;
            v63 = v65;
        } else {
            v62 = v66;
            v63 = v65;
        }
    }
    if ((uint32_t)sub_1451ab740(((struct s_1403de100_0 *)(v61)), v62, v63) != 0) {
        v12 = 0;
    } else {
        v67 = (uint32_t)sub_144fff770(self, v61);
        if (v67 != 1) {
            v12 = (uint32_t)(v67 != 11) + 19;
        } else {
            v68 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) + self->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + 573;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 0x80;
            sub_145006230(((struct class_1465f9850 *)(self)));
            self->f0x136_8 = 1;
            v12 = 0;
        }
    }
    return v12;
}
