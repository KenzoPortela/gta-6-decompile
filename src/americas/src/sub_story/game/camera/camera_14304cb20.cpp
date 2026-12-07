#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304cb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/camera/camera_14304c9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463be4b0::vf27(int32_t a2, uint32_t a3)
{
    struct s_14304cbb0_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_14304cbb0_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_14304cc00(this->f0x128_32, v1);
        }
        if (__builtin_expect(!!(a2 != 0), 1)) {
            return 1;
        }
        if (a3 == 1) {
            return sub_14304cbb0(this, v1);
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    return 0;
}

struct s_14002fc40_0 *class_1463be4b0::vf33()
{
    struct s_140a00f00_0 *v1;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14002fc40_0 *)(sub_1409c4a90(v1, 0, 0)));
}

int32_t sub_14304cbb0(struct class_1463be4b0 *a1, struct s_14304cbb0_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_14304cc60(a1->f0x128_32, a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    } else {
        sub_1409c4a90(((struct s_14002fc40_0 *)(sub_144d9f7c0(a2->f0x9c_32))), 0, 0);
        v1 = 1;
    }
    return v1;
}

int32_t sub_14304cc00(uint32_t a1, struct s_14304cc00_1 *a2)
{
    struct s_140a00f00_0 *v1;
    uint32_t v2;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if ((uint8_t)sub_14304cc60(a1, a2) == 0) {
        sub_141262550(v1, 0, 0);
        v2 = 0;
    } else {
        sub_1409c4a90(v1, 0, 0);
        v2 = 1;
    }
    return v2;
}

int8_t sub_14304cc60(uint32_t a1, struct s_14304cc60_1 *a2)
{
    if (a1 == 0 || *(uint32_u *)&g_149e40a5c > a1) {
        return sub_144e3fa30(a2->f0x9c_32);
    }
    return 1;
}
