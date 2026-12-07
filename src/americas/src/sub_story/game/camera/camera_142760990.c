#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/system/system_14513a840.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142760990(struct s_142760990_0 *a1, struct s_142760990_1 *a2)
{
    struct s_142760990_33 *v1;
    struct s_142760990_34 *v2;
    int32_t v3, v5;
    struct s_142760990_36 *v4;
    uint32_t v6, v7, v8, v43;
    struct s_142760990_37 *v9;
    struct s_142760990_39 *v10;
    bool v11;
    struct s_142760990_40 *v12, *v46;
    struct s_142760990_41 *v13, *v15, *v20, *v25, *v44, *v47;
    uint16_t v14, v18;
    uint64_t v16, v19, v21, v22, v23, v26, v27, v30, v32, v39;
    struct s_142760990_44 *v17;
    struct s_142760990_47 *v24, *v41;
    struct s_142760990_48 *v28, *v29;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v45;
    struct s_142760990_49 *v42;
    uint8_t local_48[6];
    uint8_t local_40[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142760990_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142760990_34 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2c4_32;
    if (v3 < 0) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 16) + ((int64_t)v3 << 3));
    v5 = a2->f0x50_32;
    if (v5 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v5) & 0x7ffffff0) != 0) {
        v6 = (uint32_t)sub_144f244b0((uint8_t)a2->f0x54_32, (uint32_t)(v5 + 1) & 0xf);
        v7 = atomic_cas32((uint64_t)&a2->f0x50_32, (uint32_t)v5, v6);
        v8 = v6;
    } else {
        v8 = v5;
    }
    v9 = *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)a2->f0x54_32, v8 & 0xf) << 3) + 88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = v9 == NULL;
    if (!v11) {
        v12 = (struct s_142760990_40 *)v9->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = (struct s_142760990_41 *)v10->f0x12a8_64;
            *(uint16_u *)&local_48[4] = v9->f0x16_16;
            *(uint32_u *)local_48 = v9->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 1, v12, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_148f02db8;
    if (v14 != 0) {
        v15 = (struct s_142760990_41 *)v10->f0x12a8_64;
        v16 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != (uint64_t)v9) {
            *(ptr_u *)v16 = v9;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = (struct s_142760990_44 *)v1->f0x288_64;
    v18 = *(uint16_u *)&g_148f02db2;
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = v17->f0x28_64;
    }
    if (v18 != 0) {
        v20 = (struct s_142760990_41 *)v10->f0x12a8_64;
        v21 = (uint32_t)v18 >> 2;
        v22 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v20, v18, 0);
            *(uint16_u *)((void *)v20 + (v21 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14513a840(v10->f0x12a8_64);
    sub_14550dc10(v1->f0xc0_32);
    v23 = v1->f0x2c8_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_142760990_47 *)v4->f0x0_64;
    v25 = (struct s_142760990_41 *)v10->f0x12a8_64;
    v26 = v23 << 2;
    v27 = v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24->f0xc68_64 + v26) >> 15) & 0x1ff) * 24;
    v25->f0x12298_64 = v27;
    v28 = *(ptr_u *)(v24->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 5) << 3));
    v29 = (struct s_142760990_48 *)v25->f0x10_64;
    if (v29 != v28) {
        if (v28 == NULL || v29 == NULL) {
            v30 = 0x700002f0ff;
        } else {
            v31 = (void *)v29->f0xe8_64;
            if (v31 == NULL) {
                v32 = 4113;
            } else {
                v33 = (void *)v28->f0xe8_64;
                if (v33 == NULL) {
                    v32 = 4113;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v32 = 4113;
                } else if (v28->f0x108_8 != v29->f0x108_8) {
                    v32 = 4113;
                } else {
                    v32 = 0;
                }
            }
            v34 = (void *)v29->f0xf0_64;
            if (v34 == NULL) {
                v32 = v32 | 0x2022;
            } else {
                v35 = (void *)v28->f0xf0_64;
                if (v35 == NULL) {
                    v32 = v32 | 0x2022;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v32 = v32 | 0x2022;
                } else if (v28->f0x109_8 != v29->f0x109_8) {
                    v32 = v32 | 0x2022;
                }
            }
            v36 = (void *)v29->f0xf8_64;
            if (v36 == NULL) {
                v32 = v32 | 0x4044;
            } else {
                v37 = (void *)v28->f0xf8_64;
                if (v37 == NULL) {
                    v32 = v32 | 0x4044;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v32 = v32 | 0x4044;
                } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                    v32 = v32 | 0x4044;
                }
            }
            v38 = (void *)v29->f0x100_64;
            if (v38 == NULL) {
                v39 = v32 | 0x8088;
                v30 = v39 | 0x20000;
            } else {
                v40 = (void *)v28->f0x100_64;
                if (v40 == NULL) {
                    v32 = v32 | 0x8088;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v32 = v32 | 0x8088;
                } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                    v32 = v32 | 0x8088;
                }
                v30 = v32 | 0x20000;
            }
        }
        v25->f0x10_64 = (uint64_t)v28;
        v25->f0x20_64 = v25->f0x20_64 | v30;
    }
    v41 = (struct s_142760990_47 *)v4->f0x0_64;
    v42 = (struct s_142760990_49 *)v41->f0x0_64;
    sub_144da8bc0(v4, v25, *(uint16_u *)(v42->f0x58_64 + ((uint64_t)((*(uint32_u *)(v41->f0xc68_64 + v26) >> 15) & 0x1ff) << 1)) + v42->f0x60_64);
    v43 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1->f0x228_32 * 0.015625f));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = (struct s_142760990_41 *)v10->f0x12a8_64;
    v44->f0x121a4_8 = 1;
    sub_140056a20(v44, v43, 1, 1);
    if ((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v44) != 0) {
            v45 = (void *)v44->f0x12198_64;
            while ((*(uint32_u *)v45 & 0xe000000) != 0x2000000) {
                sub_140037a50(v45, 0, 1);
            }
            sub_140056cb0(v44, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (!v11) {
        v46 = (struct s_142760990_40 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v47 = (struct s_142760990_41 *)v10->f0x12a8_64;
            *(uint16_u *)&local_40[4] = v9->f0x16_16;
            *(uint32_u *)local_40 = v9->f0x12_32;
            v47->f0x121a4_8 = 1;
            sub_144dbce00(v47, 1, v46, local_40, 261);
        }
    }
    return;
}

void sub_142760ec0(void)
{
    uint64_t v1;
    int32_t v2, v5;
    void *v3;
    int64_t v4;
    struct s_142760990_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v1, 0);
    v2 = *(uint32_u *)&g_1477e6fd0;
    if (v2 >= 1) {
        v3 = (void *)&g_1477e6f90;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 - 8);
            if (v6 != NULL) {
                sub_142760990(v6, *(uint64_u *)v3);
                v5 = *(uint32_u *)&g_1477e6fd0;
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < v5);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1);
    sub_140ec2ac0(); return;
}
