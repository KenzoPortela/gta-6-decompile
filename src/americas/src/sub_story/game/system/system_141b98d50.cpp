#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b98d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_14192bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/frontend/frontend_144692300.h"
#include "americas/src/sub_story/game/frontend/frontend_144692630.h"
#include "americas/src/sub_story/game/frontend/frontend_144692720.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d230.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d480.h"

int32_t class_14665b220::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14588d480(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14588d1c0(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141b99180(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_141b98e20(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14588d230(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1446924e0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144692450(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144692300(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_141b98e20(struct class_14665b220 *a1)
{
    struct s_141b98e20_32 *v1, *v6, *v8;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_14192c0c0_1 *v5;
    uint8_t v7;
    struct s_141b98e20_34 *v9;
    struct s_141415b40_1 *v10;
    void *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_141b98e20_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0(); return;
    }
    if ((v1->f0xc0_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
    v3 = (uint32_t)sub_141b99030(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v3 != -1 && v2 != v3) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_144ecf9b0(); return;
    }
    v4 = sub_144dc06c0(a1->f0x1f8_32);
    v5 = (struct s_14192c0c0_1 *)sub_144f200a0(a1->f0x158_32);
    if ((uint8_t)sub_14192c0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5, 0, ((struct class_1463fa7c0 *)(a1)), 1) == 0) {
        if ((uint32_t)v4 >= 2000 && a1->f0x1f8_32 != 0) {
            v6 = (struct s_141b98e20_32 *)a1->f0x20_64;
            v7 = (v6 == NULL) | (a1->f0x68_32 == 0);
            if (v7 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                sub_144ecf9b0(); return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, v7)   == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                sub_144ecf9b0(); return;
            }
            v8 = (struct s_141b98e20_32 *)a1->f0x20_64;
            VCALL(v8, 11)(v8);
            sub_144ecf9b0(); return;
        }
        v9 = (struct s_141b98e20_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v9 != NULL) {
            v9->f0x3e_8 = v9->f0x3e_8 | 2;
        }
    } else {
        a1->f0x1f8_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((a1->f0x1b8_8 & 1) != 0) {
        sub_144692630(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if (!(0.0f >= a1->f0x1f0_f32)) {
        sub_144ecf9b0(); return;
    }
    v10 = (struct s_141415b40_1 *)sub_141b99120(a1);
    if (v10 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint64_t)v10 == ((uint64_t)(sub_144f200a0(a1->f0x158_32)))) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_14192c0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v10, 0, ((struct class_1463fa7c0 *)(a1)), 1) == 0) {
        sub_144ecf9b0(); return;
    }
    if (v2 == 343) {
        sub_1405c30c0(((struct s_1402a1a50_0 *)(a1->f0x20_64)), v10);
        sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v10);
        a1->f0x1f0_32 = a1->f0x184_32;
        sub_144ecf9b0(); return;
    }
    if (v2 == 411) {
        v11 = ((char *)((void *)a1)) + 304;
        sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v10);
        a1->f0x1f0_32 = a1->f0x184_32;
        sub_143c77900(((struct s_1402a1a50_0 *)(a1->f0x20_64)), ((struct s_1401013c0_1 *)(v11)), 1);
        sub_144ecf9b0(); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0(); return;
}

int32_t sub_141b99030(struct s_141b99030_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_141b99030_32 *v3;
    uint16_t v4;
    uint8_t v5;

    v1 = a1->f0x9c_32;
    v2 = sub_141b990e0(((struct class_1463e5de0 *)(a1->f0x20_64)), v1);
    v3 = (struct s_141b99030_32 *)sub_144dd7540(v1);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v5 = (v3->f0x898_64 == 0) | (((uint8_t)v4 & 0x20) == 0);
        if (((uint8_t)v2 & v5) == 0) {
            return -(uint32_t)v5 | 0x19b;
        }
        if ((v4 >> 11) & 1) {
            if (v3->f0x8e8_64 != 0) {
                return 411;
            }
        }
    } else if ((uint8_t)v2 == 0) {
        return 0xffffffff;
    }
    v6 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1)))));
    if (v6 != 0) {
        if (sub_145451d80(((void *)(v6))) != 0) {
            return 343;
        }
    }
    return 18;
}

int32_t sub_141b990e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_141b990e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b990e0_32 *)sub_144ef65c0(a1, a2, 0, 1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1->f0x10_64 + 840) & 0x10) >> 4;
    }
    return v2;
}

void *sub_141b99120(struct class_14665b220 *a1)
{
    struct s_1452cd0d0_0 *v1;
    void *v2;

    v1 = (struct s_1452cd0d0_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)sub_14192bd30(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    do {
        a1 = (struct class_14665b220 *)a1->f0x18_64;
        if (a1 == NULL) {
            return NULL;
        }
    } while ((a1->f0xd0_32 & 0x7ff) != 207);
    return sub_14041e240(a1->f0x328_32);
}

void sub_141b99180(struct class_14665b220 *a1)
{
    struct s_141b99180_32 *v1;
    struct s_141b99180_33 *v2;
    struct s_141b99180_34 *v3;
    uint32_t v4, v6, v7;
    uint8_t v5;
    uint8_t local_3c[9];
    uint8_t local_30[32];

    v1 = (struct s_141b99180_32 *)a1->f0x10_64;
    if (sub_1450e1520(v1->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
    }
    sub_14166aa10(v1);
    a1->f0x1fc_8 = a1->f0x1fc_8 | 2;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (a1->f0x1b8_8 >> 4) & 1;
    v6 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
    *(uint32_u *)local_3c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(ptr_u *)local_30 = local_3c;
    *(ptr_u *)&local_30[8] = (void *)sub_144692720;
    *(uint32_u *)&local_3c[4] = v7 | v6;
    *(uint8_t *)&local_3c[8] = v5;
    *(ptr_u *)&local_30[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}
