#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f99520.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140f995d0.h"

int32_t class_1463c79e0::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v6;
    uint32_t v2, v3, v5;
    struct s_140f99520_32 *v4;
    struct s_140f99520_33 *v7;

    v1 = sub_1406792c0(this);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140679260(((struct class_1463c2af0 *)(this))) != 0) {
        return v2;
    }
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v3 == 1) {
        v4 = (struct s_140f99520_32 *)this->f0x290_64;
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            if (v5 != 0x400000) {
                if (v5 != 0x40000) goto L_b8;
                v6 = 458;
            } else {
                v6 = 459;
            }
            if (*(uint8_t *)(((char *)((void *)v4)) + v6) != 0) {
                return (rsi & 0xffffffffffffff00) | this->f0x829_8;
            }
        }
    L_b8:
        v7 = (struct s_140f99520_33 *)this->f0x10_64;
        if (v7 == NULL) {
            return (rsi & 0xffffffffffffff00) | this->f0x829_8;
        }
        if ((uint8_t)sub_140f995d0(v7->f0x9c_32) != 0) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | this->f0x829_8;
    }
    if (v3 != 0) {
        return v2;
    }
    return 0;
}
