#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143482310.h"
#include "americas/src/sub_story/game/peds/peds_143482320.h"
#include "americas/src/sub_story/game/peds/peds_143482340.h"
#include "americas/src/sub_story/game/peds/peds_143482360.h"
#include "americas/src/sub_story/game/peds/peds_143482370.h"
#include "americas/src/sub_story/game/peds/peds_1434823b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

int32_t class_14640fce0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    float v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141224a30(this);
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
            sub_141224b90(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1412249a0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1434823b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143482370(this);
            return 0;
        case 3:
            if (a3 == 1) {
                v2 = this->f0xd4_f32;
                return f32_lessgreater(v2, 0.0f) | f32_unordered(v2, 0.0f) | ((this->f0x1d4_8 & 0x10) == 0);
            }
            break;
        default:
            __unreachable();
        }
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1412249a0(struct class_14640fce0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_11;

    v1 = a1->f0x1d4_8;
    if ((v1 & 0x40) != 0) {
        v2 = 2;
    } else {
        if ((v1 & 4) == 0) {
            return;
        }
        v3 = (struct s_1455ba040_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 == NULL) {
            v2 = 3;
        } else {
            local_11 = 255;
            sub_140ac7480(v3, a1->f0x1cc_32, ((uint64_t)(sub_143482320)), a1, ((uint64_t)(&local_11)));
            v2 = 3;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_141224a30(struct class_14640fce0 *a1)
{
    struct s_141224a30_32 *v1;
    struct s_141224a30_33 *v2;
    uint8_t v3, v4, v5;
    uint64_t v6, v8;
    struct s_1455ba040_0 *v7;
    void *v9;
    uint8_t local_19;

    v1 = (struct s_141224a30_32 *)a1->f0x10_64;
    v2 = (struct s_141224a30_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = a1->f0x1d4_8;
    } else {
        v4 = (a1->f0x1d4_8 & 0xf7) | (-v2->f0x62a0_8 & 8);
        a1->f0x1d4_8 = v4;
        v3 = v4;
    }
    if ((uint8_t)sub_141259a20(v3, 1) == 0) {
        if ((uint8_t)sub_141259a20(v3, 0) != 0) {
            if ((uint8_t)sub_141259a20(v3, 5) != 0) {
                if ((uint8_t)sub_141259a20(v3, 3) == 0) {
                    v5 = v3 | 0x10;
                    v6 = 3;
                    a1->f0x1d4_8 = v5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
                }
            }
        }
        if ((uint8_t)sub_141259a20(v3, 3) == 0) {
            if (a1->f0xd4_f32 > 1.0f) {
                v5 = v3 | 0x10;
                v6 = 3;
                a1->f0x1d4_8 = v5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
            }
        }
        return;
    }
    v7 = (struct s_1455ba040_0 *)sub_1452c44c0(v1);
    if (v7 != NULL) {
        local_19 = 255;
        sub_140ac7480(v7, a1->f0x1c8_32, ((uint64_t)(sub_143482310)), a1, ((uint64_t)(&local_19)));
        v1 = (struct s_141224a30_32 *)a1->f0x10_64;
    }
    v8 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v8 != 0) {
        v9 = (void *)(v8 + 8144);
        sub_140986260(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_143482340)), a1);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_143482360)), a1);
    }
    v5 = a1->f0x1d4_8 & 0xf7;
    v6 = 1;
    a1->f0x1d4_8 = v5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_141224b90(struct class_14640fce0 *a1)
{
    struct s_141224b90_32 *v1;
    struct s_140264ac0_0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&g_14aaf3f98)));
    v1 = (struct s_141224b90_32 *)sub_141224cf0(a1);
    if (v1 != NULL) {
        a1->f0x1c8_32 = v1->f0x38_32;
        a1->f0x1cc_32 = v1->f0x3c_32;
        a1->f0x1d0_32 = v1->f0x30_32;
        v2 = (struct s_140264ac0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v2 != NULL) {
            local_21 = 1;
            sub_140264ac0(v2, 0x44089b2b, &local_21, 0x8000);
            v3 = v1->f0x30_32;
            if (v3 != 0) {
                sub_140437e10(((struct s_140437e10_0 *)(v2)), v3, 0);
            }
            local_22 = 255;
            sub_140d454d0(v2, a1->f0x1c8_32, ((uint64_t)(sub_143482310)), a1, ((uint64_t)(&local_22)));
            local_23 = 255;
            sub_1409e5a90(v2, a1->f0x1cc_32, ((uint64_t)(sub_143482320)), a1, ((uint64_t)(&local_23)));
        }
        if (v1->f0x40_8 == 1) {
            a1->f0x1d4_8 = a1->f0x1d4_8 | 0x80;
        }
    }
    v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v4 != 0) {
        v5 = (void *)(v4 + 8144);
        sub_141224ce0(v5, ((uint64_t)(sub_143482340)), a1);
        sub_1409e5b40(v5, ((uint64_t)(sub_143482360)), a1);
        sub_140bd3520(((struct s_140030170_0 *)(v5)));
        sub_140a00d80(((struct s_140030170_0 *)(v5)), 0);
        a1->f0x1d4_8 = a1->f0x1d4_8 | 8;
    }
    return;
}

void sub_141224ce0(void *a1, uint64_t a2, void *a3)
{
    sub_1431fdab0(((struct s_1431fdab0_0 *)(((char *)(a1)) + 0x4410)), a2, ((uint64_t)(a3))); return;
}

void *sub_141224cf0(struct class_14640fce0 *a1)
{
    struct s_141224cf0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_141224cf0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x961be64e)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}
