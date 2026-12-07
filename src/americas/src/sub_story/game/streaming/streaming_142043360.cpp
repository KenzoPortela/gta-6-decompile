#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142043360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/script/script_1416a4210.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"

void class_1464de9c0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v5, v6, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v25, v29, v30, v32, v40,
        v41, v43;
    struct s_140d24010_3 *v3;
    struct s_1416a4210_0 *v4;
    struct s_142043360_32 *v7;
    uint16_t v8;
    void *v9, *v19, *v23, *v24, *v26, *v27, *v36, *v37;
    struct s_142043360_33 *v12;
    struct s_143705930_0 *v28;
    uint32_t v31, v34, v35;
    struct s_142043360_34 *v33;
    bool v38;
    struct s_142043360_35 *v39;
    struct s_1416a4210_0 *v42;
    uint64_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d4[4];
    uint8_t local_2d0[16];
    uint8_t local_2c0[16];
    uint8_t local_2b0[16];
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[16];
    uint8_t local_270[16];
    uint8_t local_260[16];
    uint8_t local_250[16];
    uint8_t local_240[32];

    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf71(a2, a3);
    v1 = this->f0x24_32;
    v2 = sub_1400ff7a0(this);
    if (v1 > -416707544) {
        if (v1 > 684530351) {
            if (v1 == 684530352) {
                v3 = (struct s_140d24010_3 *)sub_144fa45a0(this);
                if (sub_140d24010(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), 0x21bbfdf, local_240, v3) != 0) {
                    a2->f0x78_32 = 0x88daa0bf;
                    a2->f0xb8_64 = 0;
                }
                if ((uint8_t)v2 == 0) {
                    return;
                }
                a2->f0x78_32 = 0x4da7ba1f;
                a2->f0xb8_64 = 0;
                return;
            }
            if (v1 != 1005518837) {
                if (v1 == 1177797160) goto L_b43;
                return;
            }
        } else {
            if (v1 == -416707543) {
                a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
                return;
            }
            if (v1 != 677227737) {
                return;
            }
        }
    } else {
        if (v1 > -1433132240) {
            if (v1 == -1433132239) goto L_b43;
            if (v1 != -666369814) {
                return;
            }
            v4 = (struct s_1416a4210_0 *)sub_144fa45a0(this);
            if (v4 == NULL) {
                return;
            }
            v5 = sub_143706f50(v4);
            v6 = sub_1416a4210(v4, 0);
            v7 = (struct s_142043360_32 *)sub_1416a4570(v4, local_2d4);
            if (v7 != NULL) {
                v8 = v7->f0x10_16;
                if (v8 != 0) {
                    v9 = (void *)v7->f0x8_64;
                    v10 = (uint32_t)v8 << 3;
                    v11 = 0;
                    do {
                        v12 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                        if (v12 == NULL || v12->f0x40_32 == 0x1d2757a5) goto continue_b21;
                        if ((uint8_t)sub_143705930(((struct s_143705790_32 *)(v12))) == 0) goto continue_b21;
                        if ((int32_t)v5 < 1) {
                            sub_14059ed00(((struct s_140026270_2 *)(local_2d0)), a2->f0x78_32);
                            v13 = (uint64_t)local_2d0;
                            v14 = ((uint64_t)(sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v13)));
                            a2->f0xb8_64 = v14;
                            return;
                        }
                        sub_140a9ef80(((struct s_140a9ef80_0 *)(local_240)), (uint32_t)v5);
                        if (*(uint64_u *)&local_240[24] < 16) {
                            v15 = (uint64_t)local_240;
                        } else {
                            v15 = *(uint64_u *)local_240;
                        }
                        sub_1407e09f0(((struct s_14001b020_1 *)(local_270)), sub_1413e5fa0(((void *)(v15))));
                        sub_140a9ef80(((struct s_140a9ef80_0 *)(local_2f8)), (uint32_t)v6);
                        if (*(uint64_u *)&local_2f8[24] < 16) {
                            v16 = (uint64_t)local_2f8;
                        } else {
                            v16 = *(uint64_u *)local_2f8;
                        }
                        sub_1407e09f0(((struct s_14001b020_1 *)(local_280)), sub_1413e5fa0(((void *)(v16))));
                        sub_14059ed00(((struct s_140026270_2 *)(local_290)), a2->f0x78_32);
                        local_308 = (uint64_t)local_270;
                        v17 = (uint64_t)local_290;
                        v18 = (uint64_t)local_280;
                        v19 = (void *)"~BLIP_CASH_BAG|COLOR_PERSONAL~~1~ (~2~/~3~)";
                        goto L_b28;
                    continue_b21:
                        v11 = v11 + 8;
                    } while (v10 != v11);
                }
            }
            if ((int32_t)v5 < 1) {
                return;
            }
            sub_140a9ef80(((struct s_140a9ef80_0 *)(local_240)), (uint32_t)v5);
            if (*(uint64_u *)&local_240[24] < 16) {
                v20 = (uint64_t)local_240;
            } else {
                v20 = *(uint64_u *)local_240;
            }
            sub_1407e09f0(((struct s_14001b020_1 *)(local_2a0)), sub_1413e5fa0(((void *)(v20))));
            sub_140a9ef80(((struct s_140a9ef80_0 *)(local_2f8)), (uint32_t)v6);
            if (*(uint64_u *)&local_2f8[24] < 16) {
                v21 = (uint64_t)local_2f8;
            } else {
                v21 = *(uint64_u *)local_2f8;
            }
            sub_1407e09f0(((struct s_14001b020_1 *)(local_2b0)), sub_1413e5fa0(((void *)(v21))));
            sub_14059ed00(((struct s_140026270_2 *)(local_2c0)), a2->f0x78_32);
            local_308 = (uint64_t)local_2a0;
            v17 = (uint64_t)local_2c0;
            v18 = (uint64_t)local_2b0;
            v19 = (void *)"~1~ (~2~/~3~)";
        L_b28:
            a2->f0xb8_64 = ((uint64_t)(sub_140fea6e0(v19, 3, v17, v18)));
            v22 = *(uint64_u *)&local_2f8[24];
            if (v22 >= 16) {
                v23 = *(ptr_u *)local_2f8;
                if (v22 + 1 >= 4096) {
                    v24 = ((char *)(v23)) - 8;
                    v23 = *(ptr_u *)v24;
                    if ((uint64_t)v24 - (uint64_t)v23 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(((uint64_t)(v23)));
            }
            v25 = *(uint64_u *)&local_240[24];
            if (v25 < 16) {
                return;
            }
            v26 = *(ptr_u *)local_240;
            if (v25 + 1 >= 4096) {
                v27 = ((char *)(v26)) - 8;
                v26 = *(ptr_u *)v27;
                if ((uint64_t)v27 - (uint64_t)v26 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v26)));
            return;
        }
        if (v1 != -1881609944) {
            if (v1 != -1743748532) {
                return;
            }
            v28 = (struct s_143705930_0 *)sub_1437058f0(this);
            if ((uint8_t)sub_143705930(v28) == 0) {
                return;
            }
            v29 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
            v30 = (uint64_t)local_260;
            sub_1407e09f0(((struct s_14001b020_1 *)(v30)), v29);
            v14 = ((uint64_t)(sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v30)));
            a2->f0xb8_64 = v14;
            return;
        }
    }
    ((struct class_146488ca0 *)(this))->sub_1401af710(local_240, a3);
    a2->f0x78_32 = *(uint32_u *)local_240;
    v2 = (uint32_t)v2;
L_b43:
    v31 = this->f0xa34_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        return;
    }
    v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
    if (v33 == NULL) {
        return;
    }
    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
    if (((v34 >> 17) & 0x3ff) != v31 >> 22) {
        return;
    }
    v35 = v33->f0x30_32;
    if ((v34 & v35) != v35) {
        return;
    }
    v36 = (void *)v33->f0x0_64;
    if (v36 == NULL) {
        return;
    }
    v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
    v38 = v1 != 1177797160;
    if (!v38) {
        if ((uint8_t)sub_1451d0df0(((struct s_1400016d0_33 *)(v37)), 1) != 0) {
            if ((uint8_t)v2 == 0) {
                a2->f0x78_32 = 0x1d887db9;
                a2->f0xb8_64 = 0;
                return;
            }
            a2->f0x78_32 = 0x2a24ad9b;
            a2->f0xb8_64 = 0;
            return;
        }
    }
    if ((uint8_t)sub_144e72540(*(uint32_u *)(((char *)(v37)) + 156)) != 0) {
        v39 = (struct s_142043360_35 *)sub_1413140e0(((struct s_1400016d0_33 *)(v37)), 0);
        if (v39 == NULL || (int32_t)v39->f0xc4_32 > -1) {
            return;
        }
        *(uint8_t *)&local_240[2] = 0;
        *(uint16_u *)local_240 = 0;
        if ((uint8_t)sub_142846280(((struct s_1400016d0_33 *)(v37)), ((void *)(a2->f0xb8_64)), ((struct s_140143bb0_42 *)(local_240))) == 0 || *(uint16_u *)local_240 == 0) {
            if ((uint8_t)sub_1428464d0(((struct s_1400016d0_33 *)(v37)), ((void *)(a2->f0xb8_64)), ((struct s_140143bb0_42 *)(local_240)), 0) == 0) {
                return;
            }
            if (*(uint16_u *)local_240 == 0) {
                return;
            }
        }
        v14 = sub_1413e5fa0(&local_240[2]);
        a2->f0xb8_64 = v14;
        return;
    }
    if ((uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(v37))) != 1) {
        return;
    }
    if ((((uint8_t)v2 ^ 1) | v38) != 0) {
        v40 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
        v41 = (uint64_t)local_250;
        sub_1407e09f0(((struct s_14001b020_1 *)(v41)), v40);
    } else {
        v42 = (struct s_1416a4210_0 *)sub_144fa45a0(this);
        if (sub_143705950(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v42, v37) != 0) {
            a2->f0x78_32 = 0xc4f3b19f;
            a2->f0xb8_64 = 0;
            return;
        }
        v43 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
        v41 = (uint64_t)local_250;
        sub_1407e09f0(((struct s_14001b020_1 *)(v41)), v43);
    }
    v14 = ((uint64_t)(sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v41)));
    a2->f0xb8_64 = v14;
    return;
}
