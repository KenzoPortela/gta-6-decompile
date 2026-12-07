#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141247dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/peds/peds_142d5bc20.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/task/ai_142df0690.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb840.h"
#include "americas/src/sub_story/game/peds/peds_142dfb8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

void class_14637e0e0::vf33(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v8, v9, v10, v14, v16, v20, v23, v27, v33;
    struct s_141247dd0_32 *v2, *v11, *v18, *v19;
    struct s_141247dd0_34 *v3;
    void *v4, *v15, *v30, *v34;
    uint32_t v5, v12, v13, v22, v24, v25, v26, v28, v31;
    bool v6;
    uint8_t v7, v29, v32;
    struct s_1414a6cf0_3 *v17;
    struct s_141247dd0_33 *v21;

    if ((int32_t)a3 > 857747342) {
        if ((int32_t)a3 <= 1406223088) {
            if (a3 != 0x33202f8f) {
                return;
            }
            sub_141857b00(this);
            goto L_b13;
        }
        if (a3 != 0x53d142f1) {
            if (a3 != 0x70d7f4a3) {
                if (a3 != 0x7af1713b) {
                    return;
                }
                v1 = sub_142df0690(((struct s_140001550_33 *)(((char *)((void *)this)) + 224)));
                if (a2 == NULL || (uint32_t)v1 != 0) goto L_b13;
                goto L_b63;
            }
            if (a2 == NULL) goto L_b13;
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) goto L_b13;
            v2 = (struct s_141247dd0_32 *)this->f0x10_64;
            if (v2 == NULL) goto L_b13;
            v3 = (struct s_141247dd0_34 *)v2->f0x428_64;
            v4 = ((char *)((void *)this)) + 224;
            v5 = (uint32_t)sub_141857c80(((struct s_140001550_33 *)(v4)));
            v6 = v5 == 0;
            v7 = v3 == NULL;
            if ((v7 | v6) == 0) {
                if (0.5f > v3->f0x4_f32) {
                    v8 = (a4 & 0xffffffffffffff00) | 1;
                } else {
                    v8 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142dfb840(((struct s_140001550_33 *)(v4))) < 3);
                }
            } else {
                v8 = 0;
            }
            sub_142d5bc20(a2, 2, v6, v8, (v5 != 0) & v7);
            goto L_b13;
        }
        if (this->f0x228_32 != 0) goto L_b13;
        if (a2 == NULL) {
            v9 = (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1;
        } else if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
            v9 = (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1;
        } else if ((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) {
            v9 = (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1;
        } else {
            sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x70c0eb35, 0xc39b8368, 1, 0, 0xc2c80000);
            v9 = (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1;
        }
    } else {
        if ((int32_t)a3 < -797949485) {
            if (a3 == 0xa7760ffe) {
                if (this->f0x228_32 != 1) goto L_b13;
                if ((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) != 0) goto L_b13;
                sub_142df14e0(this, 2);
                if (a2 != NULL) goto L_b63;
                goto L_b13;
            }
            if (a3 == 0xb92d1d82) {
                if (this->f0x228_32 - 1 > 1) goto L_b13;
                v10 = 0;
                sub_142df14e0(this, v10);
                goto L_b13;
            }
            if (a3 != 0xcbdff54b) {
                return;
            }
            if (this->f0xdd_8 != 1) goto L_b13;
            v11 = (struct s_141247dd0_32 *)this->f0x10_64;
            if (v11 == NULL) goto L_b13;
            sub_142dda950(((struct s_1401b13b0_0 *)(v11)), a2, 0);
            goto L_b13;
        }
        if (a3 == 0xf3d50f9e) goto L_b13;
        if (a3 != 0xd07041d3) {
            if (a3 != 0x87598e2) {
                return;
            }
            v12 = this->f0x228_32;
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_142df14e0(this, (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1);
                v13 = this->f0x228_32;
            }
            if (v13 != 1) goto L_b13;
            if ((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) != 0) goto L_b13;
            sub_142df14e0(this, 2);
            if (a2 == NULL) goto L_b13;
            sub_142dfb8d0(this, a2);
            goto L_b13;
        }
        v14 = sub_144f3aef0(a2->f0x9c_32);
        if (v14 != 0) {
            v15 = (void *)(v14 + 1232);
            v16 = ((uint64_t)(sub_14525b1e0(v15, 74)));
            if (v16 != this->vt->vf71(this)) {
                v17 = (struct s_1414a6cf0_3 *)this->vt->vf71(this);
                sub_1414a6cf0(v15, 74, *(uint32_u *)&g_14abbef40, v17, 0xffffffff);
            }
        }
        if (this->f0x228_32 != 0) goto L_b13;
        v9 = (uint32_t)((uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) == 0) + 1;
    }
    sub_142df14e0(this, v9);
    goto L_b13;
L_b63:
    sub_142dfb8d0(this, a2);
    v18 = (struct s_141247dd0_32 *)this->f0x10_64;
    if (v18 != NULL) {
        sub_1419ceba0(((struct s_1401b13b0_0 *)(v18)), a2, 3, 1);
    }
L_b13:
    v19 = (struct s_141247dd0_32 *)this->f0x10_64;
    if (v19 != NULL) {
        v20 = sub_140083270(v19->f0x18c_32);
        if (a3 != 0) {
            if ((uint8_t)v20 == 0) {
                v21 = (struct s_141247dd0_33 *)this->f0x18_64;
                if (v21 != NULL) {
                    v22 = v21->f0x50_32;
                    if (v22 != 0) {
                        v23 = v21->f0x58_64;
                        v24 = v22 - 1;
                        v25 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                        v27 = ((v26 >> 16) ^ v26) & v24;
                        v28 = *(uint32_u *)(v23 + v27 * 20);
                        v29 = v28 != 0;
                        if (v28 != 0 && v28 != a3) {
                            v30 = (void *)(v23 + 20);
                            do {
                                v27 = ((uint32_t)(((uint64_t)v30 + v27 * 20 - v23) >> 2) * 0xcccccccd) & v24;
                                v31 = *(uint32_u *)(v23 + v27 * 20);
                                v32 = v31 != 0;
                            } while ((v32 & (v31 != a3)) != 0);
                            v29 = v32;
                        }
                        if (v29 != 0) {
                            v33 = this->vt->vf71(this);
                            v34 = (void *)(v23 + v27 * 20);
                            this->vt->vf32(this, a2, *(uint32_u *)(((char *)(v34)) + 4), *(uint32_u *)(((char *)(v34)) + 8), v33);
                        }
                    }
                }
            }
        }
    }
    if (a3 != 0x33202f8f && this->f0x68_32 != 0) {
        sub_1412482b0(this, 0);
        sub_141857b00(this);
    }
    sub_141248390(this, a2, a3);
    sub_1412482a0(this); return;
}
