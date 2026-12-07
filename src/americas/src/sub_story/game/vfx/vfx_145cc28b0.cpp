#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc28b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fe70.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/stats/stats_141cd1840.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146284830::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888210_1 *v1;
    uint32_t v2, v6, v8, v14, v23, v28;
    uint8_t v3, v7, v9, v12, v29;
    struct s_145cc28b0_34 *v4;
    struct s_145cc28b0_35 *v5;
    struct s_145cc28b0_37 *v10;
    uint64_t v11, v16, v18, v20, v22, v25, v27;
    struct s_145cc28b0_36 *v13;
    struct s_145cc28b0_38 *v15;
    struct s_145cc28b0_39 *v17, *v19, *v21;
    struct s_145cc28b0_40 *v24;
    int32_t v26;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140888210_1 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        sub_140888210(a3, v1);
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        v1 = (struct s_140888210_1 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 != NULL) {
            v2 = *(uint32_u *)(((char *)(sub_141035530(*(uint32_u *)(((char *)((void *)v1)) + 156)))) + 4);
            sub_140019da0(v2, &local_44);
            if (local_44 == 0x2335d2e1) {
                v3 = 1;
            } else {
                sub_140019da0(v2, &local_48);
                v3 = local_48 == 0xcef2385b;
            }
            v4 = (struct s_145cc28b0_34 *)sub_144eda820(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v4 == NULL) {
                v5 = (struct s_145cc28b0_35 *)this->vf94();
                if (v5 == NULL) {
                    a3->f0x0_32 = 14;
                    goto L_b16;
                }
                local_4c = 0;
                v6 = v2;
                v7 = 0;
            } else {
                v8 = v4->f0x14_32;
                if ((*(uint8_t *)(((char *)((void *)v1)) + 237) & 1) != 0) {
                    v6 = (uint32_t)sub_1453d8250(((struct s_1453d8250_0 *)(v4)), 0, 1, 1);
                } else {
                    v6 = 0;
                }
                v5 = (struct s_145cc28b0_35 *)this->vf94();
                if (v5 == NULL) {
                    a3->f0x0_32 = 14;
                    v9 = (uint8_t)v8 & 2;
                    v10 = (struct s_145cc28b0_37 *)v5;
                    goto L_b55;
                }
                local_4c = v6;
                v7 = (v8 & 2) >> 1;
            }
            v11 = sub_144fe4680(v1);
            v12 = 1;
            if ((uint64_t)v5 != v11) {
                v13 = (struct s_145cc28b0_36 *)sub_1405e44d0(v1);
                if (v13 != NULL) {
                    v14 = v13->f0x9c_32;
                    local_58 = (uint64_t)v13;
                    *(uint32_u *)local_60 = v14;
                    v15 = (struct s_145cc28b0_38 *)sub_144fc0920(v14);
                    if (v15 != NULL) {
                        v16 = sub_140d153c0(v15->f0x14_32, ((void *)(v15->f0x18_64)), v5);
                        v17 = (struct s_145cc28b0_39 *)local_58;
                        if ((uint8_t)v16 != 0) {
                            sub_14185b0a0(a3, v17);
                            goto L_b28;
                        }
                        *(uint32_u *)local_60 = v17->f0x9c_32;
                    }
                    v18 = sub_144eb3780(*(uint32_u *)local_60);
                    *(uint64_u *)local_60 = v18;
                    if (v18 != 0) {
                        if (((uint64_t)(sub_14161fe70(((void *)(*(uint64_u *)local_60)), 0))) == (uint64_t)v5) {
                            v19 = (struct s_145cc28b0_39 *)local_58;
                            sub_14185b0a0(a3, v19);
                            goto L_b28;
                        }
                        v20 = ((uint64_t)(sub_14161fe70(((void *)(*(uint64_u *)local_60)), 1)));
                        v21 = (struct s_145cc28b0_39 *)local_58;
                        if (v20 == (uint64_t)v5) {
                            sub_14185b0a0(a3, v21);
                            goto L_b28;
                        }
                    }
                }
                v22 = sub_140a0aa10(v1);
                if (v22 != 0) {
                    v23 = v5->f0x9c_32;
                    local_58 = v22;
                    v24 = (struct s_145cc28b0_40 *)sub_144dd7540(v23);
                    if (v24 != NULL) {
                        if ((v24->f0x11_8 & 8) == 0) {
                            v25 = 0;
                        } else {
                            v25 = v24->f0x8e8_64;
                        }
                        if (v25 == local_58) goto L_b28;
                    }
                }
                v10 = (struct s_145cc28b0_37 *)sub_144da10f0(*(uint32_u *)(((char *)((void *)v1)) + 156));
                if (v10 == NULL) {
                    a3->f0x0_32 = 14;
                } else if ((v10->f0x3c3_8 & 0x10) != 0) {
                    v26 = v10->f0x3b8_32;
                    if (v26 < 1) {
                        a3->f0x0_32 = 14;
                    } else {
                        v27 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v27 << 2) + 850) << 16 == 0x15c0000) break;
                            v27 = v27 + 1;
                            if ((uint64_t)v26 == v27) {
                                a3->f0x0_32 = 14;
                                goto L_b15;
                            }
                        }
                        v10 = (struct s_145cc28b0_37 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 348);
                        if (v10 != NULL) {
                            v12 = *(uint64_u *)(((char *)((void *)v10)) + 808) == (uint64_t)v5;
                            goto L_b28;
                        }
                        a3->f0x0_32 = 14;
                    }
                } else {
                    a3->f0x0_32 = 14;
                }
            L_b15:
                v9 = v7;
                goto L_b55;
            }
        L_b28:
            v28 = local_4c;
            a3->f0x0_32 = 14;
            v29 = (uint8_t)v28 & v12;
            v10 = (struct s_145cc28b0_37 *)(((uint64_t)v28 & 0xffffffffffffff00) | v29);
            if (v29 == 1) {
                a3->f0x0_32 = 9;
                v5 = (struct s_145cc28b0_35 *)v10;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            if (v12 != 0) {
                a3->f0x0_32 = 1;
                v5 = (struct s_145cc28b0_35 *)v10;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            v9 = v7;
        L_b55:
            if (v9 != 0) {
                a3->f0x0_32 = 15;
                v5 = (struct s_145cc28b0_35 *)v10;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            v5 = (struct s_145cc28b0_35 *)v10;
        L_b16:
            if (v3 == 0) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            a3->f0x0_32 = 20;
            v5 = (struct s_145cc28b0_35 *)sub_145245780(((struct class_14626b050 *)(this)));
            if (v5 == NULL) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            v5 = (struct s_145cc28b0_35 *)sub_1414fc240(v5->f0x9c_32, 0);
            if (v5 == NULL || *(uint8_t *)(((char *)((void *)v5)) + 48) != 2) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return (uint64_t)v5;
            }
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v5);
            v5 = (struct s_145cc28b0_35 *)sub_140888210(a3, v5);
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
            a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
            return (uint64_t)v5;
        }
    }
    a3->f0x0_32 = 14;
    v5 = (struct s_145cc28b0_35 *)v1;
    a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
    return (uint64_t)v5;
}
