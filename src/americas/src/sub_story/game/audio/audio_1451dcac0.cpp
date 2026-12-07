#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dcac0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_141b82100.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_14631efb0::vf6()
{
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520))) != 0) {
        if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568))) != 0) {
            if ((uint8_t)sub_1451dcb50(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616))) != 0) {
                return ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf6();
            }
        }
    }
    return 1;
}

int8_t sub_1451dcb50(struct s_1451dcb50_0 *a1)
{
    struct s_1451dcb50_32 *v1;
    uint8_t v2, v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5, v6, v7;
    bool v8;

    v1 = (struct s_1451dcb50_32 *)a1->f0x8_64;
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL || a1->f0x1c_32 == 0), 1)) {
        return v2;
    }
    v3 = v1->f0x24_8;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_144da31b0_0 *)a1->f0x20_64;
    v5 = (uint64_t)v3 - 1;
    do {
        v6 = sub_144da31b0(v4);
        v7 = v5 - 1;
        v8 = v5 != 0;
        v2 = v6 == 0;
        if (v6 != 0) {
            return v2;
        }
        v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 8));
        v5 = v7;
    } while (v8);
    return v2;
}

int8_t class_14631ed10::vf6()
{
    struct s_1451dcba0_32 *v1;
    struct s_1451dcba0_33 *v2;
    struct s_1451dcba0_34 *v3;

    if (__builtin_expect(!!((this->f0xa8d_8 & 1) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1451dcba0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((~v1->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    v2 = (struct s_1451dcba0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8)));
    if (v2 != NULL) {
        if ((~v2->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    v3 = (struct s_1451dcba0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((~v3->f0xfe_8 & 3) != 0) {
            return 1;
        }
    }
    return 0;
}
