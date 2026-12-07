#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d99b0.h"

void class_1463f0340::vf7(struct s_14179d4f0_1 *a2, uint64_t x1)
{
    int32_t v1, v4, v5, v6, v8;
    struct s_140203db0_0 *v2;
    struct s_1418eaf60_33 *v3;
    struct s_1418eaf60_34 *v7;
    bool v9, v11;
    uint64_t v10;
    uint8_t v12;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   == 0) {
        return;
    }
    v1 = (uint32_t)sub_14074bdc0(this->f0x8_8, a2) - 31;
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (*(uint8_t *)&g_1485687c1 == 0 && (a2->f0x48_8 & 1) != 0 && a2->f0x10_64 != 0) {
            sub_1457d99b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), a2);
            if ((a2->f0x4a_8 & 8) != 0) {
                v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120));
                sub_1457d99b0(v2, a2); return;
            }
        }
        break;
    case 1: case 2: case 3: case 5: case 6: case 7:
        break;
    case 4:
        if ((this->f0x5c_32 | this->f0x58_32) != 0) {
            v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88));
            sub_1457d99b0(v2, a2); return;
        }
        break;
    case 8:
        if ((this->f0xfc_32 | this->f0xf8_32) != 0) {
            v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 248));
            sub_1457d99b0(v2, a2); return;
        }
        break;
    case 9:
        if (*(uint8_t *)&g_1485687c1 != 0) {
            return;
        }
        v3 = ((struct s_14179d4f0_33 *)(*(ptr_u *)(a2->f0x10_64 + 16)));
        if ((v3->f0x362_8 & 0x20) != 0) {
            return;
        }
        v4 = v3->f0x348_32;
        if ((v4 >> 23) & 1) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), a2->f0x28_32); return;
        }
        v5 = v3->f0x350_32;
        if ((v5 >> 21) & 1) {
            if ((v5 >> 21) & 1) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), a2->f0x28_32); return;
            }
            return;
        }
        v6 = v5 & 0x100;
        if (((v4 & 0x10) | v6) == 0) {
            if ((v5 >> 21) & 1) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), a2->f0x28_32); return;
            }
            return;
        }
        v7 = (struct s_1418eaf60_34 *)a2->f0x20_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(v7->f0x10_64 + 28);
        }
        v9 = v6 != 0;
        v10 = sub_140dbc1b0(v8, 0);
        v11 = v8 == 7;
        if ((uint8_t)v10 == 0 && (v9 & v11) == 0) break;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), a2->f0x28_32); return;
    case 10:
        if (*(uint8_t *)&g_1485687c1 != 0) {
            return;
        }
        if ((this->f0xac_32 | this->f0xa8_32) != 0) {
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168))) != 0) {
                sub_1418eb160(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), a2);
            }
        }
        v12 = a2->f0x38_8;
        if (__builtin_expect(!!((v12 & 2) == 0), 1)) {
            if ((v12 & 0x10) == 0) break;
        } else if ((this->f0xc0_32 | this->f0xbc_32) != 0) {
            sub_1418eb1a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 188)), a2);
        }
        if ((this->f0xe8_32 | this->f0xe4_32) != 0) {
            sub_1418eb160(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 228)), a2); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1418eb160(struct s_1418eb160_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = *(uint32_u *)&g_14abbef44;
    } else {
        v1 = VCALL(a2, 8)(a2);
    }
    if (__builtin_expect(!!(a1->f0x10_32 == (uint32_t)v1), 0)) {
        return;
    }
    a1->f0x10_32 = v1;
    sub_1409620b0(a1, 1); return;
}

void sub_1418eb1a0(struct s_1418eb160_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1 = (struct s_1418eb160_0 *)(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   == 0 ? (uint64_t)a1 : (uint64_t)a1 + 20);
    }
    sub_1418eb160(a1, a2); return;
}
