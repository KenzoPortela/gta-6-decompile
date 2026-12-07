#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"
#include "americas/src/sub_story/game/camera/camera_1436957a0.h"
#include "americas/src/sub_story/game/camera/camera_143695840.h"
#include "americas/src/sub_story/game/streaming/streaming_1436963a0.h"
#include "americas/src/sub_story/game/task/ai_1436a5420.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

struct class_1464af980 *class_1464af980::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464aef40 *)((struct class_1464aef40 *)this))->ctor_5(0x68fda19b, a2, a3);
    this->vt = ((struct class_1464af980_vtbl *)((void *)&g_1464af980));
    this->f0x980_8 = 0;
    return this;
}

struct class_1464aef40 *class_1464aef40::ctor_5(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464aef40_vtbl *)((void *)&g_1464aef40));
    return this;
}

int32_t class_1464af980::vf50(void *a2)
{
    uint64_t v1;
    struct s_1436b4d80_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0;
    local_18 = 0;
    local_28 = 0;
    local_20 = 0;
    local_30 = 0;
    v1 = sub_1436b4ee0(((struct class_1464aef40 *)(this)), a2, &local_28, &local_20, ((uint64_t)(&local_10)), ((uint64_t)(&local_18)), ((uint64_t)(&local_30)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436b4d80_32 *)local_28;
    v3 = v2->f0x8fc_32;
    if (v3 == 0) {
        v1 = 460;
    } else {
        if (this->f0x980_8 == 1) {
            if (v3 == v2->f0x8f8_32) {
                return 295;
            }
        }
        v4 = (void *)local_30;
        if (v4 == NULL) {
            v1 = 472;
        } else {
            v1 = (uint8_t)sub_1430c5850(v4, this->f0x24_32) != 0 ? (uint32_t)1 : 318;
        }
    }
    return v1;
}

uint64_t class_1464af980::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b4e30_33 *v1;
    uint32_t v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x40;
    v1 = (struct s_1436b4e30_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436b4e30_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 133);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(((char *)((void *)v1)) + 2300);
            a2->f0x78_32 = v2;
            a2->f0x17d_8 = 1;
            v1 = (struct s_1436b4e30_33 *)(uint64_t)v2;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1464af980::vf162()
{
    struct s_1436b4e90_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    this->f0x980_8 = 0;
    v1 = (struct s_1436b4e90_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4d4533c1);
    if (v1 != NULL) {
        v2 = sub_144f9fed0(v1);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
        } else {
            v4 = v1->f0x70_32 - 2;
            v3 = v4 < 5;
            v2 = v4;
        }
        this->f0x980_8 = v3;
        v1 = (struct s_1436b4e90_32 *)v2;
    }
    return (uint64_t)v1;
}

int32_t sub_1436b4ee0(struct class_1464aef40 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v9;
    struct s_1436b4ee0_32 *v2;
    uint32_t v3;
    struct s_1436b4ee0_33 *v4;
    struct s_1436b4ee0_35 *v5;
    uint64_t v6, v8, v11;
    struct s_1436b4ee0_37 *v10;
    int32_t v12;
    struct s_14469d1f0_0 *v13;
    struct s_1436b4ee0_38 *v14;
    struct s_1436b4ee0_39 *v15;
    struct s_1436b4ee0_36 *v16;
    uint8_t local_44[4];

    v1 = (void *)a5;
    v2 = (struct s_1436b4ee0_32 *)sub_144f200a0(a1->f0x58_32);
    *(ptr_u *)v1 = v2;
    if (v2 == NULL) {
        v3 = 33;
    } else {
        v4 = (struct s_1436b4ee0_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v4 == NULL) {
            return 77;
        }
        v5 = (struct s_1436b4ee0_35 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v5 == NULL) {
            return 77;
        }
        v6 = sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 133);
        *(uint64_u *)a3 = v6;
        if (v6 == 0) {
            return 65;
        }
        v7 = (void *)a6;
        v8 = sub_1407f0910(((struct class_146628a10 *)(v4->f0x650_64)));
        *(uint64_u *)v7 = v8;
        if (v8 == 0) {
            return 65;
        }
        v9 = (void *)a7;
        *(uint64_u *)a4 = sub_1413c4a40(((struct class_146660100 *)(*(uint64_u *)a3)));
        v10 = (struct s_1436b4ee0_37 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0xfaa0_32;
            if ((uint8_t)sub_1409c7c50(v10, (uint32_t)v12) == 0) {
                v11 = 0;
            } else {
                v11 = (uint64_t)v10 + (int64_t)v12 * 1744 + 0xfac0;
            }
            v9 = (void *)a7;
        }
        *(uint64_u *)v9 = v11;
        v13 = ((struct s_1436b5d00_35 *)(*(ptr_u *)a4));
        if (v13 != NULL) {
            if ((uint8_t)sub_14469d1f0(v13) != 0) {
                return 1;
            }
        }
        v14 = ((struct s_1436b4ee0_38 *)(*(ptr_u *)v7));
        if ((uint8_t)sub_1446956c0(((struct s_1436b5120_34 *)(v14)), local_44) != 0) {
            return 1;
        }
        if ((v14->f0x909_8 & 0x10) != 0) {
            return 562;
        }
        v15 = (struct s_1436b4ee0_39 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)v1 + 156));
        if (v15 == NULL) {
            v3 = 77;
        } else {
            if ((v15->f0xe63_8 & 0x10) != 0) {
                return 467;
            }
            if ((uint8_t)sub_144db7b40(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0) {
                return 468;
            }
            if ((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(a1))) == 0 && a1->f0x70_32 - 2 > 4) {
                v16 = ((struct s_1436b4ee0_36 *)(*(ptr_u *)a3));
                if (v16->f0x210_64 != 0) {
                    return 318;
                }
                if ((v16->f0x9d2_8 & 0x20) == 0) {
                    return 537;
                }
            }
            v3 = 1;
        }
    }
    return v3;
}

struct class_1464af460 *class_1464af460::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464aef40 *)((struct class_1464aef40 *)this))->ctor_5(0x4d4533c1, a2, a3);
    this->vt = ((struct class_1464af460_vtbl *)((void *)&g_1464af460));
    this->f0x980_8 = 0;
    return this;
}

int32_t class_1464af460::vf50(void *a2)
{
    uint64_t v1, v3, v8, v10, v16;
    struct s_1436b5120_32 *v2;
    bool v4;
    struct s_1436b5120_34 *v5;
    uint32_t v6, v7, v11;
    uint8_t v9, v12, v13, v15;
    void *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_3c[4];
    uint64_t local_38;
    uint64_t local_30;

    local_48 = 0;
    local_30 = 0;
    local_50 = 0;
    local_38 = 0;
    local_58 = 0;
    v1 = sub_1436b4ee0(((struct class_1464aef40 *)(this)), a2, &local_50, &local_38, ((uint64_t)(&local_30)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436b5120_32 *)local_50;
    if (v2->f0x8f8_32 == 0) {
        v1 = 460;
    } else {
        v3 = ((uint64_t)(sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156))));
        v4 = v3 == 0;
        if (!v4) {
            if ((*(uint8_t *)(v3 + 1555) & 0x40) != 0 || (*(uint8_t *)(v3 + 1563) & 0x40) != 0) {
                return 583;
            }
        }
        v5 = (struct s_1436b5120_34 *)local_48;
        if ((uint8_t)sub_1446956c0(v5, local_3c) == 0) {
            v6 = v2->f0xd0_32 & 0x1fc0000;
        } else {
            v7 = v5->f0x3a8_32;
            if ((uint8_t)sub_1406618e0(v7, 2) != 0) {
                return 458;
            }
            v8 = sub_1406618e0(v7, 1);
            if ((uint8_t)v8 != 0) {
                return 459;
            }
            if (!v4) {
                if ((*(uint8_t *)(v3 + 1555) & 0x20) != 0 || (*(uint8_t *)(v3 + 1563) & 0x20) != 0) {
                    return 582;
                }
            }
            if (v5->f0x390_32 - 1 > 1) {
                v9 = 0;
            } else {
                v9 = 1;
                if (this->f0x980_8 != 0) {
                    return 463;
                }
            }
            this->f0x980_8 = v9;
            v10 = ((int32_t (*)(FD_ANYARGS))sub_144f9fed0)(this, 1);
            v11 = v2->f0xd0_32 & 0x1fc0000;
            if (v11 == 0x80000) {
                v12 = this->f0x70_32 - 2 < 5;
                if ((int8_t)v2->f0x960_8 < 0) {
                    return 1;
                }
                v13 = (uint8_t)v10 | v12;
                v5 = (struct s_1436b5120_34 *)(((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | v13);
                if (v13 != 0) {
                    return 1;
                }
                if (v2->f0x180_64 != 0) goto L_b18;
                return 1;
            }
            v6 = v11;
            v5 = (struct s_1436b5120_34 *)__clobbered_rcx;
        }
        if (v6 == 0xc0000) {
            return 1;
        }
    L_b18:
        v14 = (void *)local_58;
        if (v14 == NULL) {
            v15 = 1;
        } else {
            if ((uint8_t)sub_1430c5850(v14, this->f0x24_32) != 0) {
                return 1;
            }
            v16 = sub_1430c5860(v14, 0x68fda19b);
            v15 = (uint8_t)v16 ^ 1;
        }
        if (*(uint8_t *)&g_14a4a0126 == 1) {
            if ((~v15 & (v2->f0x8f8_32 == v2->f0x8fc_32)) != 0) {
                return 1;
            }
        }
        v1 = 502;
    }
    return v1;
}
