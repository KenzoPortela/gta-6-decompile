#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b37c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/control/control_145283050.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/scene/scene_1458542a0.h"
#include "americas/src/sub_story/game/scene/scene_1458542c0.h"
#include "americas/src/sub_story/game/peds/peds_145854460.h"
#include "americas/src/sub_story/game/scene/scene_1458544a0.h"
#include "americas/src/sub_story/game/scene/scene_1458544e0.h"
#include "americas/src/sub_story/game/peds/peds_145e6d080.h"
#include "americas/src/sub_story/game/peds/peds_145e6d2d0.h"

int32_t class_146669180::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 4) {
            if (a3 == 1) {
                sub_141b37d70(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1458542c0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1458542a0(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        }
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141b380e0(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_141b38510(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458544a0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144717d60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144717810(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1447180d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144717e70(this);
            return 0;
        case 4:
            return 1;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_141b38700(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1458544e0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_1447186c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144718270(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_144718950(this);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141b37d70(struct class_146669180 *a1)
{
    struct s_141b37d70_32 *v1;
    uint32_t v2, v7, v8, v9, v11, v12, v15, v16, v20, v22, v23, v24;
    struct s_141b37d70_34 *v3, *v5;
    int64_t v4;
    int32_t v6;
    struct s_141b37d70_35 *v10;
    void *v13;
    uint64_t v14, v25, v26;
    struct s_1405c74a0_0 *v17;
    uint8_t v18, v19;
    struct s_141b37d70_36 *v21;
    struct s_141b37d70_33 *v27;
    uint64_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141b37d70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        v3 = (struct s_141b37d70_34 *)sub_144fa1860(v2);
        if (v3 != NULL) {
            v4 = v3->f0xe48_64;
            if (v4 >= 0) {
                v5 = (struct s_141b37d70_34 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v5 == NULL) {
                    v3 = v5;
                } else {
                    v6 = v5->f0xd0_32 << 7;
                    if (v6 < 201326592) {
                        v3 = (struct s_141b37d70_34 *)(uint64_t)(uint32_t)v6;
                    } else {
                        v3->f0xe48_64 = (uint64_t)v4 | 0x8000000000000000;
                        v3 = (struct s_141b37d70_34 *)(uint64_t)(uint32_t)v6;
                    }
                }
            }
        }
        v7 = a1->f0x1ec_32;
        if (((uint8_t)v7 & 2) != 0) {
            v8 = a1->f0x1c8_32;
            if (v8 == 0x1ffff) {
                v9 = v7;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v11 = v8 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v9 = v7;
                } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = v7;
                } else {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 == NULL) {
                        v9 = v7;
                    } else {
                        v14 = sub_14285c030(((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32)), v1);
                        v15 = a1->f0x1ec_32;
                        if ((uint8_t)v14 != 0) {
                            a1->f0x1ec_32 = v15 & 0xfffffffd;
                            sub_144ecf9b0(); return;
                        }
                        v9 = v15;
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v16 = v9 & 0xfffffffd;
        } else {
            if ((a1->f0xca_8 & 1) == 0) {
                if (!((v7 >> 17) & 1)) {
                    sub_144ecf9b0(); return;
                }
                v17 = (struct s_1405c74a0_0 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v17 == NULL) {
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)sub_1405c74a0(v17, 0) == 0) {
                    sub_144ecf9b0(); return;
                }
                sub_141ae8480(a1, 0, 0);
                sub_144ecf9b0(); return;
            }
            v18 = a1->f0x201_8;
            v19 = v18;
            if (v18 <= 4) {
                v20 = a1->f0x1cc_32;
                if (v20 != 0x1ffff) {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v22 = v20 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((v20 ^ v23) <= 0x1ffff) {
                        v24 = v21->f0x30_32;
                        if ((v23 & v24) == v24) {
                            v25 = v21->f0x0_64;
                            local_28 = v22 * v21->f0x8_32 + v25;
                            if (v25 != 0) {
                                sub_140091160(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 496)), &local_28);
                                v19 = a1->f0x201_8;
                            }
                        }
                    }
                }
                a1->f0x201_8 = v19 + 1;
                v26 = 1;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v26);
                sub_144ecf9b0(); return;
            }
            v16 = v7 | 0x300;
        }
        a1->f0x1ec_32 = v16;
        v26 = 5;
    } else {
        if ((a1->f0xca_8 & 1) == 0) {
            v27 = (struct s_141b37d70_33 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v27 != NULL) {
                if ((int32_t)(v27->f0xd0_32 << 7) > 201326591) {
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)sub_144718b00(a1, v1) == 0) {
                    sub_144ecf9b0(); return;
                }
            }
        }
        v26 = 7;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v26);
    sub_144ecf9b0(); return;
}

void sub_141b37fb0(struct class_146669180 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_141b37fb0_32 *v4;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = a1->f0x1c8_32;
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = a1->f0x1e4_32;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v3;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144718cc0;
    *(ptr_u *)&local_20[16] = (void *)sub_1426b1170;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint32_u *)&local_30[12] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_141b38050(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_141b38050_32 *v2;
    uint8_t local_2c[9];
    uint8_t local_20[32];

    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)local_2c = v1;
    *(uint32_u *)&local_2c[4] = a2;
    *(uint8_t *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_144718a00;
    *(ptr_u *)&local_20[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_141b380e0(struct class_146669180 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v11, v14, v16, v17, v21, v24, v26, v27, v28;
    struct s_141b380e0_32 *v3;
    void *v6, *v7;
    struct s_141b380e0_34 *v9;
    uint16_t v10;
    uint64_t v12, v13, v18, v19, v20, v22, v23, v29, v30, v31, v33, v34, v35, v36;
    struct s_141b380e0_37 *v15;
    struct s_141b380e0_36 *v25;
    struct s_141b380e0_35 *v32;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 92);
    if ((uint8_t)sub_144fc6490(v8) == 0) {
        if ((uint8_t)sub_144fc64b0(v8) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v9 = (struct s_141b380e0_34 *)a1->f0x10_64;
    if (a1->f0x130_64 == 0) {
        v10 = a1->f0x1ec_32;
        if (((uint8_t)v10 & 1) != 0) {
            v11 = v9->f0x9c_32;
            if ((uint8_t)sub_145283050(v11, v7, 0, 0) != 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v12 = sub_144f3aef0(v11);
            if (v12 != 0) {
                sub_145478af0(((void *)(v12 + 16)), 209, *(uint32_u *)&g_14abbef40);
            }
            if ((uint8_t)sub_1406ca720(v9, ((struct s_1400016d0_33 *)(v7)), 0) == 0) {
                v13 = 2;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v14 = a1->f0x1cc_32;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                if ((v14 ^ v16) <= 0x1ffff && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) goto L_b49;
            }
            v18 = 1;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v18);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if (((uint8_t)v10 & 2) != 0) {
            if ((uint8_t)sub_145282ed0(v9, v7, 1, 0, 0) == 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v19 = sub_144f3aef0(v9->f0x9c_32);
            if (v19 != 0) {
                sub_145478af0(((void *)(v19 + 16)), 210, *(uint32_u *)&g_14abbef40);
            }
            sub_1458544d0(((void *)(a1->f0x10_64)), a1->f0x1c8_32);
            if ((uint8_t)sub_145283050(v9->f0x9c_32, v7, 0, 0) != 0) {
                v20 = 4;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v21 = a1->f0x1e8_32;
            if (v21 != -1) {
                a1->f0x1e4_32 = v21;
            }
            v22 = 6;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v22);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((v10 >> 12) & 1) {
            a1->f0x1e4_32 = a1->f0x1e8_32;
            v23 = 3;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v23);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v24 = a1->f0x1cc_32;
        if (v24 != 0x1ffff) {
            v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
            if ((v24 ^ v26) <= 0x1ffff && (v27 = v25->f0x30_32, (v26 & v27) == v27) && v25->f0x0_64 != 0) {
                v28 = v9->f0x9c_32;
                if ((uint8_t)sub_145283050(v28, v7, 0, 0) != 0) goto L_b49;
                v29 = sub_144f3aef0(v28);
                if (v29 != 0) {
                    sub_145478af0(((void *)(v29 + 16)), 209, *(uint32_u *)&g_14abbef40);
                }
                if ((uint8_t)sub_1406ca720(v9, ((struct s_1400016d0_33 *)(v7)), 0) != 0) goto L_b49;
                v30 = 2;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v30);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
        if ((uint8_t)sub_145283050(v9->f0x9c_32, v7, 0, 0) == 0) {
            v31 = sub_1406ca720(v9, ((struct s_1400016d0_33 *)(v7)), 0);
            v32 = (struct s_141b380e0_35 *)sub_1406ca280(((struct s_1400016d0_33 *)(v7)));
            if (v32 != NULL) {
                if (((uint8_t)sub_1406ca240(v32->f0x240_32, (uint8_t)v32->f0x29c_32) & (uint8_t)v31) == 1) {
                    v33 = sub_144f3aef0(v9->f0x9c_32);
                    if (v33 != 0) {
                        if ((uint32_t)sub_1450e52e0(((void *)(v33 + 16)), 210) - 1000 > 0xfffffc18) {
                            a1->f0x1ec_8 = a1->f0x1ec_8 | 2;
                            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(4);
                            sub_1458544d0(((void *)(a1->f0x10_64)), a1->f0x1c8_32);
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                    }
                }
            }
            if ((uint8_t)v31 == 0) {
                v34 = 2;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v34);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v35 = 1;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v35);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    L_b49:
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(4);
        sub_1458544d0(((void *)(a1->f0x10_64)), a1->f0x1c8_32);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_1458544d0(v9, v1);
    v36 = 4;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v36);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_141b38510(struct class_146669180 *a1)
{
    struct s_141b38510_33 *v1;
    uint32_t v2, v3, v9, v11, v12;
    uint64_t v4, v8, v13, v16;
    uint8_t v5;
    struct s_141b38510_34 *v6;
    void *v7, *v15;
    struct s_141b38510_39 *v10;
    struct s_141b38510_35 *v14;
    uint8_t local_39;
    uint128_t local_38;

    v1 = (struct s_141b38510_33 *)a1->f0x10_64;
    sub_145854460(v1, 1);
    v2 = a1->f0x268_32;
    v3 = a1->f0x26c_32;
    v4 = sub_144e52850(v1->f0x9c_32);
    v5 = (a1->f0x201_8 != 0) | (uint8_t)v4;
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = (void *)((a1->f0x1c8_32 & 0x1ffff) * v6->f0x8_32 + v6->f0x0_64);
    local_39 = 0;
    v8 = sub_14285c080(((struct s_140001440_32 *)(v7)), v1, v5 == 0 ? v3 : v3 | 0x40, v5 != 0 ? v2 : v2 | 0x20, ((uint64_t)(&local_39)), ((uint64_t)(((char *)((void *)a1)) + 496)), 0, 0);
    v9 = a1->f0x1ec_32;
    if (v8 != 0) {
        a1->f0x1ec_32 = v9 & 0xfffff7ff;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x1cc_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        v12 = local_39;
        if (a1->f0x128_32 == v12) {
            v13 = 4;
        } else {
            a1->f0x128_32 = v12;
            v13 = 4;
        }
    } else {
        if (!((v9 >> 11) & 1)) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 3;
            v13 = 5;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13); return;
        }
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1447195e0(&local_38) == 0) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 3;
            v13 = 5;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13); return;
        }
        v14 = (struct s_141b38510_35 *)sub_144e59150(v1->f0x9c_32);
        if (v14 == NULL) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 3;
            v13 = 5;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13); return;
        }
        if ((uint8_t)sub_1404c8910(v14->f0x8_64, 1, 1, 0, 0, 0, 0) == 0) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 3;
            v13 = 5;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 4656;
        *(uint32_u *)v16 = 13;
        sub_14124ce80(v14, 1);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v16 = 21;
        a1->f0x1ed_8 = a1->f0x1ed_8 | 3;
        v13 = 5;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v13); return;
}

void sub_141b38700(struct class_146669180 *a1)
{
    struct s_141b38700_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1403e5eb0_0 *v4;
    void *v5, *v12;
    uint128_t v6, v7, v8;
    uint8_t v9, v10;
    struct s_1403e5eb0_0 *v11;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141b38700_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145e6d080(a1, &local_59, 0, 0) != 0) {
        a1->f0x1ed_8 = a1->f0x1ed_8 & 0xfc;
        if (local_59 != 1) {
            v2 = 7;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
        }
        if ((uint8_t)sub_144718e40(a1->f0x1c8_32) != 0) {
            v2 = 5;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
        }
        if (sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v2 = 4;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
        }
        v2 = 1;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
    }
    if ((uint8_t)sub_145e6d2d0(a1) != 0) {
        v2 = 7;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
    }
    v3 = a1->f0x1e4_32;
    if (v3 != -1) {
        if ((a1->f0x1ec_8 & 0x20) != 0) {
            if ((uint8_t)sub_144718eb0(a1) == 0) {
                if ((uint8_t)sub_144718f30(a1, 1) != 0) {
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(6);
                }
            }
        } else if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
            if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) goto L_141b3889e;
            if ((uint8_t)sub_1447190a0(a1, v3) != 0) {
                return;
            }
            a1->f0x1ec_8 = a1->f0x1ec_8 | 0x20;
        } else if ((uint8_t)sub_144718eb0(a1) == 0) {
            if ((uint8_t)sub_144718f30(a1, 1) != 0) {
                v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
                if (v4 == NULL) {
                    v2 = 6;
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
                }
                v5 = ((char *)((void *)a1)) + 312;
                if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) != 0) {
                    v2 = 6;
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
                }
                if ((uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v5))) != 0) {
                    v2 = 6;
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
                }
                sub_140e5d2f0(v4, &local_38, ((struct class_1461bf888 *)(v5)));
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v6 = v_fsub32x4(local_38, local_48);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(6);
                    return;
                }
            }
        }
        if ((a1->f0x1ec_8 & 0x40) != 0) {
            return;
        }
        v9 = (uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32);
        v10 = v9 ^ 1;
        if (v9 == 1) {
            v11 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v11 != NULL) {
                v12 = ((char *)((void *)a1)) + 312;
                if ((uint8_t)sub_1407fb410(v11, ((struct class_1461bf888 *)(v12))) == 0) {
                    if (((uint8_t)sub_1403e5eb0(v11, ((struct class_1461bf888 *)(v12))) | v10) != 1) {
                        return;
                    }
                }
            }
        }
        if ((uint8_t)sub_1414c85d0(v1) == 0) {
            return;
        }
        a1->f0x1ec_8 = a1->f0x1ec_8 | 0x40;
        return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v2 = 6;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
    }
L_141b3889e:
    if ((uint8_t)sub_144718f30(a1, 0) == 0) {
        return;
    }
    sub_1458546c0(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32); return;
}
