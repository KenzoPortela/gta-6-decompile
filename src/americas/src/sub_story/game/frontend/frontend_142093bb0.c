#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142093bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

int8_t sub_142093bb0(struct s_142093bb0_0 *a1)
{
    void *v1, *v3, *v7;
    uint32_t v2, v4, v6, v9, v10, v14, v15, v16, v17, v18, v19;
    struct s_142093bb0_32 *v5;
    uint128_t v8;
    struct s_1419fd800_0 *v11;
    uint64_t v12, v13, v21, v22;
    struct s_140767cf0_0 *v20;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) >= 3) {
        v2 = a1->f0x10_32;
        if (((uint8_t)v2 & 8) != 0) {
            v3 = v1 + 156;
            v4 = *(uint32_u *)v3;
            v5 = (struct s_142093bb0_32 *)sub_144eb3750(v4);
            if ((uint8_t)sub_144dc1e10(v4) != 0) {
                v6 = v4;
            } else {
                if (v5 != NULL) {
                    if ((uint8_t)sub_14167d1a0(v5->f0x9c_32, 0) == 0) {
                        v6 = v4;
                        goto L_b5;
                    }
                }
                if ((uint8_t)sub_144efd170(v4) != 0 || a1->f0x7d_8 != 0) {
                    v6 = v4;
                } else {
                    a1->f0x10_32 = v2 & 0xfffffff7;
                    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
                    }
                    a1->f0x6c_8 = 0;
                    v6 = *(uint32_u *)v3;
                }
            }
        L_b5:
            v7 = (void *)sub_14506c3d0(v6);
            ((void (*)(FD_ANYARGS))sub_144fb4270)(v1, 9,   &v8);
            if (*(uint32_u *)&g_14abbef40 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8) * 1000.0f) + a1->f0x60_32) {
                v9 = a1->f0x10_32;
                if (((uint8_t)v9 & 0x10) != 0) {
                    if (v5 != NULL) {
                        v10 = v5->f0x9c_32;
                        if ((uint8_t)sub_144e238f0(v10) != 0) {
                            v11 = (struct s_1419fd800_0 *)sub_144dd30d0(v10);
                            if (v11 != NULL) {
                                sub_1407d1e30(local_208);
                                local_20c = 0x3e609aa5;
                                sub_1419fd800(v11, &local_20c, local_208);
                                sub_1403c9020(local_e8);
                                if (*(uint16_u *)&local_208[226] != 0) {
                                    v12 = *(uint64_u *)&local_208[216];
                                    if (v12 != 0) {
                                        sub_144d9c130(v12);
                                    }
                                }
                            }
                            if (v7 != NULL) {
                                VCALL(v7, 55)(v7);
                            }
                        }
                        v13 = sub_144f3aef0(v5->f0x9c_32);
                        if (v13 != 0) {
                            sub_145478af0(v13 + 16, 151, *(uint32_u *)&g_14abbef40);
                        }
                    }
                    sub_145883d30(a1, 1);
                } else {
                    if (((uint8_t)v9 & 4) != 0) {
                        v14 = v9;
                    } else {
                        v15 = v9 | 4;
                        a1->f0x10_32 = v15;
                        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
                            v14 = a1->f0x10_32;
                        } else {
                            v14 = v15;
                        }
                    }
                    if (((uint8_t)v14 & 8) != 0) {
                        v16 = v14 & 0xfffffff7;
                        a1->f0x10_32 = v16;
                        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
                            v14 = a1->f0x10_32;
                        } else {
                            v14 = v16;
                        }
                    }
                    if ((v14 >> 12) & 1) {
                        v17 = v14 & 0xffffefff;
                        a1->f0x10_32 = v17;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                            v14 = v17;
                        } else {
                            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 12);
                            v14 = a1->f0x10_32;
                        }
                    }
                    if ((v14 >> 8) & 1) {
                        v18 = v14 & 0xfffffeff;
                        a1->f0x10_32 = v18;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                            v14 = v18;
                        } else {
                            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 8);
                            v14 = a1->f0x10_32;
                        }
                    }
                    if ((v14 >> 9) & 1) {
                        a1->f0x10_32 = v14 & 0xfffffdff;
                        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 9);
                        }
                    }
                    sub_140767d60(a1, *(uint32_u *)v3);
                    a1->f0x64_32 = *(uint32_u *)&g_14abbef40;
                    v19 = a1->f0xec_32;
                    if (v19 != 0) {
                        v20 = (struct s_140767cf0_0 *)a1->f0xf0_64;
                        v21 = ((uint64_t)v19 << 5) + ((uint64_t)v19 << 8);
                        do {
                            sub_140767cf0(v20, 1);
                            v20 = (void *)v20 + 288;
                            v21 = v21 - 288;
                        } while (v21 != 0);
                    }
                    sub_140767d20(v1);
                    sub_140767cd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 136), a1);
                    if (v5 != NULL) {
                        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
                            *(uint8_t *)local_208 = 1;
                            sub_14262ca10(0x1324c9da, local_208, 0, 0);
                        }
                    }
                }
            }
            if ((a1->f0x10_8 & 8) != 0) {
                sub_140767d20(v1);
                return 1;
            }
        }
    }
    v22 = sub_145056860(*(uint32_u *)(v1 + 156));
    if (v22 != 0) {
        sub_141a576e0(v22 + 16);
    }
    return 0;
}
