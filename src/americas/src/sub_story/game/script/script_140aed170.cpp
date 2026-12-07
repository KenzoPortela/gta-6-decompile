#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aed170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_140aed2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628e5e0::vf18(struct s_1400016d0_33 *a2)
{
    struct s_144ef6160_0 *v1;
    struct s_140aed170_32 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_144ef6160_0 *)sub_140aed2d0(((struct class_14625ec90 *)(this)));
    if (((v1 == NULL) | ((uint8_t)sub_144ef6160(a2) ^ 1)) == 0) {
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            return this->vf8();
        }
    }
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
        return this->vf8();
    }
    v2 = (struct s_140aed170_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL || (v2->f0x192_8 & 4) == 0) {
        return this->vf8();
    }
    v3 = v2->f0x188_32;
    if (v3 < 1) {
        return this->vf8();
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x1920000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return this->vf8();
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t class_14628e5e0::vf8()
{
    uint64_t v1, v3;
    struct s_140aed220_32 *v2;
    struct s_144f01450_0 *v4;
    struct s_140aed220_33 *v5;
    uint8_t local_1a[2];

    v1 = ((uint64_t)(sub_140aed2d0(((struct class_14625ec90 *)(this)))));
    v2 = (struct s_140aed220_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == 0 || v2 == NULL) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    v4 = (struct s_144f01450_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v4 == NULL) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    sub_140133280(local_1a, 1, 1);
    v5 = (struct s_140aed220_33 *)sub_144f01450(v4);
    if (v5 != NULL) {
        if (((uint64_t)(sub_144f200a0(v5->f0x68_32))) == v1) {
            if ((uint8_t)sub_144f3add0(v5, 36) != 0) {
                sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                return 0;
            }
        }
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    return v3;
}
