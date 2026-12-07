#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454311d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1409763d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8b60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe1c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1454311d0_32 *v1;
    uint32_t v2, v15;
    struct s_1454311d0_33 *v3;
    void *v4, *v6, *v14;
    uint64_t v5, v17, v18, v19, v20, v21;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v24, v26;
    int32_t v16, v22, v23, v25, v27;
    uint32_t local_c;

    v1 = (struct s_1454311d0_32 *)sub_144e6ea00(a2, this->f0x2c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_c = 0;
    v2 = v1->f0x9c_32;
    if (this->f0x30_8 != 0) {
        v3 = (struct s_1454311d0_33 *)sub_144d9fa60(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x30_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v6 = ((char *)(v4)) + v5;
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    return 0;
                                }
                                v8 = v13;
                            }
                        }
                    }
                }
            }
            v14 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160);
            if (v14 == NULL) {
                return 0;
            }
            v3 = (struct s_1454311d0_33 *)sub_1406e9bc0(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), ((uint64_t)this->f0x24_32 << 32) | this->f0x10_32, &local_c);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
    } else {
        v3 = (struct s_1454311d0_33 *)sub_144e6ea40(v2);
        if (v3 != NULL) {
            v3 = (struct s_1454311d0_33 *)sub_144e6e9f0(v3);
            v15 = this->f0x10_32;
            v16 = this->f0x24_32;
            if (v16 > 918680078) {
                if (v16 < 1176408751) {
                    if (v16 == 918680079) {
                        v17 = v15;
                        v3 = (struct s_1454311d0_33 *)sub_140140130(((struct s_14004d4a0_0 *)(v3)), v17, &local_c);
                        goto L_b26;
                    }
                    if (v16 != 1166234150) goto L_b27;
                    v3 = (struct s_1454311d0_33 *)sub_1409763d0(((struct s_14004d4a0_0 *)(v3)), v15, &local_c);
                    goto L_b26;
                }
                if (v16 == 1176408751) {
                    v18 = (uint64_t)v15 | 0x100000000;
                    v3 = (struct s_1454311d0_33 *)sub_140140130(((struct s_14004d4a0_0 *)(v3)), v18, &local_c);
                    goto L_b26;
                }
                if (v16 == 1558773785) {
                    v19 = 0x700000000;
                } else {
                    if (v16 != 2005278622) goto L_b27;
                    v19 = 0x600000000;
                }
            } else {
                if (v16 >= -610786702) {
                    if (v16 == -610786702) {
                        v3 = (struct s_1454311d0_33 *)sub_140140340(v15, &local_c);
                        goto L_b26;
                    }
                    if (v16 == -550238283) {
                        v3 = (struct s_1454311d0_33 *)sub_1409763d0(((struct s_14004d4a0_0 *)(v3)), v15, &local_c);
                        goto L_b26;
                    }
                    if (v16 != -408367631) goto L_b27;
                    v20 = (uint64_t)v15 | 0x200000000;
                    v3 = (struct s_1454311d0_33 *)sub_140140130(((struct s_14004d4a0_0 *)(v3)), v20, &local_c);
                    goto L_b26;
                }
                if (v16 == -1076818914) {
                    v19 = 0x500000000;
                } else {
                    if (v16 != -848833399) goto L_b27;
                    v19 = 0x300000000;
                }
            }
            v21 = v15 | v19;
            v3 = (struct s_1454311d0_33 *)sub_140140130(((struct s_14004d4a0_0 *)(v3)), v21, &local_c);
        L_b26:
            if ((uint8_t)(uint64_t)v3 != 0) goto L_b40;
        L_b27:
            if (this->f0x28_8 != 0) {
                return 0;
            }
        }
    }
L_b40:
    if (this->f0x22_8 == 1) {
        v22 = local_c;
        v23 = -v22;
        local_c = v23 < 0 ? v22 : v23;
        v3 = (struct s_1454311d0_33 *)(uint64_t)(uint32_t)v22;
    }
    v24 = this->f0x21_8;
    if (this->f0x20_8 == 1) {
        v25 = local_c;
        v26 = v25 >= (int32_t)this->f0x18_32;
        if (v24 == 0) {
            return v26;
        }
        return (v25 <= (int32_t)this->f0x1c_32) & v26;
    }
    if (v24 != 0) {
        v27 = local_c;
        return v27 <= (int32_t)this->f0x1c_32;
    }
    return 0;
}
