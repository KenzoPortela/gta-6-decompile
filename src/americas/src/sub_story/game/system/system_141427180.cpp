#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141427180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_142055870.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff04d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/task/ai_1452ec1c0.h"
#include "americas/src/sub_story/game/task/ai_1452ec210.h"
#include "americas/src/sub_story/game/task/ai_1452ec290.h"
#include "americas/src/sub_story/game/task/ai_1452ec310.h"
#include "americas/src/sub_story/game/task/ai_1452ec390.h"
#include "americas/src/sub_story/game/task/ai_1452ec500.h"
#include "americas/src/sub_story/game/task/ai_1452ec650.h"
#include "americas/src/sub_story/game/task/ai_1452ec7a0.h"
#include "americas/src/sub_story/game/task/ai_1452ecac0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/task/ai_1452ed970.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145582d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"

void class_146501de0::vf26()
{
    uint64_t v1, v9, v11, v27, v32, v33, v34, v35, v36, v37, v38, v39, v43, v45, v47;
    bool v2, v41;
    struct s_141427180_36 *v3;
    struct s_141427180_37 *v4;
    struct s_141427180_38 *v5;
    struct s_141427180_39 *v6;
    uint32_t v7, v10, v15, v19, v22;
    struct s_141427180_40 *v8;
    uint8_t v12, v13, v14, v16, v23, v29, v44;
    struct s_141427180_41 *v17;
    int16_t v18;
    float v20, v21;
    struct s_141427180_42 *v24;
    uint16_t v25, v30;
    void *v26, *v31, *v48;
    struct s_141427180_43 *v28;
    struct s_141427180_45 *v40;
    struct s_141427180_46 *v42;
    struct s_140095b10_0 *v46;
    struct s_1452ed970_0 *v49;
    uint8_t local_62;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;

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
    v3 = (struct s_141427180_36 *)sub_144e4c850(this->f0x58_32, this->f0x84_8);
    if (v3 != NULL) {
        sub_144f28db0(this, 1);
        if ((this->f0x52_8 & 2) != 0) {
            v4 = (struct s_141427180_37 *)sub_140233a50(this->f0x60_64);
        } else {
            v4 = NULL;
        }
        v5 = (struct s_141427180_38 *)v3->f0x10_64;
        if (v5 != NULL) {
            ((struct class_146208150 *)(this))->sub_140e45360(((struct s_14002eb40_35 *)(v5->f0x20_64)));
            sub_140e44ec0(this, v5, ((struct s_14057d3a0_41 *)(v4)));
            v6 = (struct s_141427180_39 *)v3->f0x38_64;
            if (v6 != NULL && (v6->f0xd_8 & 1) != 0) {
                this->f0x9a_8 = this->f0x9a_8 | 0x80;
            }
            v7 = this->f0x50_64;
            if ((v7 >> 17) & 1) {
                if ((v7 >> 16) & 1) {
                    v3->f0xb9_8 = v3->f0xb9_8 | 1;
                }
                sub_140e45490(this, v5, ((struct s_140e45490_2 *)(v4)));
            }
        }
        if ((uint32_t)sub_1452ec1c0(this) != 0) {
            this->f0x99_8 = this->f0x99_8 | 0x10;
        }
        v8 = (struct s_141427180_40 *)v3->f0x18_64;
        if (v8 != NULL) {
            sub_144ff0730(((struct s_144ec4dc0_0 *)(((char *)((void *)v8)) + 32)), ((struct s_14003e7a0_35 *)(v8->f0x10_64)));
        }
        v9 = this->f0x50_64;
        if ((v9 >> 17) & 1) {
            if ((this->f0x98_8 & 2) == 0) {
                if ((uint8_t)sub_1451f9a70(v9) == 0) {
                    v10 = (uint32_t)this->f0x9a_8 & 0x7f;
                    if (v10 != 3 && v10 != 32) {
                        v11 = sub_144e8f430(((char *)((void *)this)) + 16, *(uint32_u *)&g_149e5822c);
                        v12 = this->f0x98_8;
                        if (v11 == 0) {
                            v13 = v12;
                        } else {
                            v14 = v12 | 2;
                            this->f0x98_8 = v14;
                            v13 = v14;
                        }
                        if ((v13 & 2) != 0) {
                            v9 = __clobbered_rcx;
                        } else {
                            v15 = this->f0x58_32;
                            v16 = this->f0x84_8;
                            local_60 = v15;
                            local_61 = v16;
                            v17 = (struct s_141427180_41 *)sub_144e4c850(v15, v16);
                            v18 = v17->f0x34_16;
                            if (v18 < 1) {
                                v9 = __clobbered_rcx;
                            } else {
                                local_62 = v13;
                                v19 = 0;
                                v20 = 0.0f;
                                do {
                                    v21 = f32_max_x86(v20, as_f32((uint32_t)sub_1454b4ed0(v17, (uint16_t)v19, 0)));
                                    v22 = v19 + 1;
                                    v19 = v22;
                                    v20 = v21;
                                } while ((uint16_t)v18 != (uint16_t)v19);
                                v23 = local_62;
                                if (!(v21 > 200.0f)) {
                                    v9 = __clobbered_rcx;
                                } else {
                                    v24 = (struct s_141427180_42 *)sub_144e4c850(local_60, local_61);
                                    v25 = v24->f0x36_16;
                                    if (v25 == 0) {
                                        v9 = v25;
                                    } else {
                                        v26 = (void *)v24->f0x28_64;
                                        v9 = (uint64_t)((uint32_t)v25 << 4) * 5;
                                        v27 = 0;
                                        for (;;) {
                                            v28 = ((struct s_140e48b60_37 *)(*(ptr_u *)(((char *)(v26)) + v27 + 48)));
                                            if (v28->f0x20_f32 - v28->f0x30_f32 > 0.8f) break;
                                            v27 = v27 + 80;
                                            if (v9 == v27) goto L_b40;
                                        }
                                        this->f0x98_8 = v23 | 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b40:
        v29 = v3->f0xda_8;
        if (v29 != 0) {
            if (v4 == NULL) {
                v30 = 60;
            } else {
                v30 = v4->f0x134_32 << 2;
            }
            v31 = (void *)v3->f0x98_64;
            v32 = 0;
            do {
                v33 = v32 + 1;
                v34 = *(uint64_u *)(((char *)(v31)) + (v32 << 3)) + 388;
                *(uint16_u *)v34 = *(uint16_u *)v34 | v30;
                v32 = v33;
            } while (v29 != v32);
        }
        if ((this->f0x52_8 & 2) != 0) {
            v35 = sub_145582d40(((struct s_14002ca80_1 *)(sub_144e4c850(this->f0x58_32, this->f0x84_8))));
            this->f0x9b_8 = (this->f0x9b_8 & 0xdf) | ((uint8_t)v35 << 5);
            if (v4 != NULL) {
                if (v4->f0x12d_8 == 1) {
                    this->f0x50_64 = ((uint32_t)v4->f0x12e_8 << 21) | (this->f0x50_64 & 0xffffffffffdfffff);
                }
                if (v4->f0x12f_8 == 1) {
                    this->f0x50_64 = ((uint64_t)v4->f0x130_8 << 34) | (this->f0x50_64 & 0xfffffffbffffffff);
                }
            }
        }
        this->f0x94_32 = 0;
        v36 = sub_144ff04d0(v3, 0);
        this->f0x94_32 = this->f0x94_32 | (uint32_t)v36;
        v37 = sub_144ff04d0(v3, 1);
        this->f0x94_32 = this->f0x94_32 | (uint32_t)v37;
        v38 = sub_144ff04d0(v3, 2);
        this->f0x94_32 = this->f0x94_32 | (uint32_t)v38;
        v39 = sub_144ff04d0(v3, 3);
        this->f0x94_32 = this->f0x94_32 | (uint32_t)v39;
        v40 = (struct s_141427180_45 *)sub_144e91330(((struct class_1463e5de0 *)(this)));
        sub_1452ecac0(this);
        sub_1452ec310(this);
        sub_1452ed610(this);
        sub_1452ec390(this);
        sub_1452ec650(this);
        sub_1452ec290(this);
        sub_1452ec210(this);
        v41 = v40 == NULL;
        if (!v41) {
            v42 = (struct s_141427180_46 *)v40->f0x10_64;
            if (v42 != NULL && (v42->f0x30_8 & 2) != 0) {
                this->f0x51_8 = this->f0x51_8 | 1;
                v43 = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                goto L_b56;
            }
        }
        this->f0x51_8 = this->f0x51_8 & 0xfe;
        v43 = sub_140523530(this);
    L_b56:
        this->f0x9c_8 = (this->f0x9c_8 & 0xfe) | (uint8_t)v43;
        sub_1452ec7a0(this);
        if (v41) {
            v44 = 0;
        } else {
            v45 = sub_1452ec500(((struct s_1452ec500_0 *)(v40)));
            v44 = (uint8_t)v45 << 7;
        }
        this->f0x84_8 = (this->f0x84_8 & 0x7f) | v44;
        sub_1452eccf0(this);
        sub_144deca10(&local_5c, this->f0x5c_32);
        v46 = (struct s_140095b10_0 *)sub_145248630(local_5c);
        if (v46 != NULL) {
            sub_140095b10(v46);
        }
        v47 = sub_142055870(v3);
        this->f0x9d_8 = (this->f0x9d_8 & 0xfd) | ((uint8_t)v47 << 1);
        v48 = ((char *)((void *)this)) + 16;
        if (sub_144e8f430(v48, *(uint32_u *)&g_14999e8a4) != 0) {
            sub_140523c60(((struct s_140523c60_0 *)(sub_144e8f430(v48, *(uint32_u *)&g_14999e8a4))));
        }
        v49 = (struct s_1452ed970_0 *)sub_144e8f430(v48, *(uint32_u *)&g_14999ed44);
        if (v49 != NULL) {
            sub_1452ed970(v49);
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
