#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fbfbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113c30.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"

int32_t sub_144fbfbd0(uint32_t a1, struct s_144fbfbd0_1 *a2, struct s_144fbfbd0_2 *a3)
{
    uint32_t v1, v4, v7, v18, v19, v21;
    struct s_144fbfbd0_32 *v2;
    uint64_t v3, v6, v13, v15, v17;
    uint8_t v5, v10, v11, v12;
    struct s_144fbfbd0_33 *v8;
    struct s_144fbfbd0_34 *v9;
    int32_t v14, v16;
    bool v20;

    if (a1 != 2) {
        return a1;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144fbfbd0_32 *)sub_144ef6110(v1);
    if (v2 != NULL) {
        if ((*(uint8_t *)(sub_144ef6100(v2) + 14) & 0x40) != 0) {
            return 2;
        }
        v3 = sub_144f81f90(v2->f0x128_32);
        v4 = a2->f0x9c_32;
        v5 = v3 != 0;
        v6 = sub_144fdf400(v4);
        if (v6 == 0) {
            if (v3 == 0) {
                return 2;
            }
            v7 = v4;
            goto L_b12;
        }
        v7 = v4;
    } else {
        v6 = sub_144fdf400(v1);
        if (v6 == 0) {
            return 2;
        }
        v5 = 0;
        v7 = v1;
    }
    if (a3 == NULL || a3->f0x30_8 != 3) {
        if (v5 == 0) {
            return 2;
        }
    } else {
        if (v5 == 0) {
            if ((uint8_t)sub_144fbfe40(v6, a3, 1, 1, 1)   == 0) {
                return 2;
            }
        }
        if ((uint8_t)sub_140113a60(a2, a3) != 0) {
            return 2;
        }
        if ((uint8_t)sub_145125430(a2, a3, 0) != 0) {
            return 2;
        }
        v7 = a2->f0x9c_32;
    }
L_b12:
    v8 = (struct s_144fbfbd0_33 *)sub_144fdf3e0(v7);
    v9 = (struct s_144fbfbd0_34 *)sub_144da10f0(v7);
    v10 = 1;
    if (v8 == NULL) {
        v11 = 1;
    } else {
        v12 = v8->f0x2c_8;
        if ((v12 & 0xa) != 0) {
            v11 = 0;
        } else {
            v11 = (v12 & 4) == 0;
        }
    }
    if (v9 != NULL) {
        v13 = v9->f0x3c0_64;
        if ((v13 >> 58) & 1) {
            v14 = v9->f0x3b8_32;
            if (v14 >= 1) {
                v15 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v15 << 2) + 850) << 16 == 0x1ba0000) {
                        return 2;
                    }
                    v15 = v15 + 1;
                } while ((uint64_t)v14 != v15);
            }
        }
        if ((v13 >> 41) & 1) {
            v16 = v9->f0x3b8_32;
            if (v16 > 0) {
                v17 = 0;
                for (;;) {
                    v18 = *(uint32_u *)((void *)v9 + (v17 << 2) + 848);
                    if ((v18 & 0xffff0000) == 0x1690000) {
                        v19 = v18;
                        break;
                    }
                    v17 = v17 + 1;
                    if ((uint64_t)v16 == v17) {
                        v19 = 0xffffffff;
                        break;
                    }
                }
                v10 = v19 == -1;
            }
        }
    }
    if ((v11 & v10) != 1) {
        return 2;
    }
    if (a3 == NULL || a3->f0x30_8 != 3) {
        v20 = sub_144fcdf30(a2) == 0;
    } else {
        if (sub_144fcdf30(a2) != 0) {
            return 2;
        }
        v20 = (uint8_t)sub_140113c30(a2, a3) == 0;
    }
    if (v20) {
        v21 = (uint32_t)(uint8_t)sub_1450a0e20(a2, 0) + 1;
    } else {
        v21 = 2;
    }
    return v21;
}
