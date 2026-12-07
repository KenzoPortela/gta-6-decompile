#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14124eaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14124eaf0(struct s_14124eaf0_0 *a1)
{
    if (a1->f0x78_64 != 0) {
        return ((struct class_1465e22a0 *)((struct class_1465e22a0 *)a1))->vf6();
    }
    return 0;
}

int32_t class_1465e22a0::vf6()
{
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v22, v23, v27, v29, v31, v33;
    uint16_t v2, v12, v20, v26, v30;
    struct s_14124eb00_34 *v4, *v14, *v28, *v32;
    void *v6, *v16;
    uint32_t v9, v21, v24;
    bool v10, v25;
    struct s_14124eb00_40 *v19;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_14124ed16;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return ((uint64_t)this & 0xffffffffffffff00) | 2;
                continue_14124ed16:
                    v9 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v8, (uint32_t)(v8 + 1));
                    v10 = (uint32_t)v8 == v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v12 + 1;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_14124ed9d;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    v21 = ((uint64_t)this & 0xffffffffffffff00) | 2;
                    if (v20 != 1) {
                        return v21;
                    }
                    v22 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v23 = sub_1400063f0();
                        *(uint64_u *)v16 = v23;
                    } else {
                        v23 = *(uint64_u *)v16;
                    }
                    if (v23 == v22) {
                        return v21;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return v21;
                continue_14124ed9d:
                    v24 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v25 = (uint32_t)v18 == v24;
                    if ((uint32_t)v18 != v24) {
                        v18 = v25 ? v18 : (uint64_t)v24;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    this->vt->vf10(this);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint16_u *)v11;
    *(uint16_u *)v11 = v26 - 1;
    if (v26 == 1) {
        v27 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v28 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v28->f0x1440_8 = 1;
            v29 = sub_1400063f0();
            v28->f0x1438_64 = v29;
        } else {
            v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v29 != v27) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v30 - 1;
    if (v30 != 1) {
        return 0;
    }
    v31 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v32 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v32->f0x1440_8 = 1;
        v33 = sub_1400063f0();
        v32->f0x1438_64 = v33;
    } else {
        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v33 != v31) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
    }
    return 0;
}
