#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f9760::vf6(void *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v9;
    struct s_144f1eaf0_0 *v3;
    void *v4, *v7;
    struct s_144f1eaf0_0 *v6;
    uint32_t v8;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144f1eaf0_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144f1eaf0_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    local_26 = 0;
    local_25 = 0;
    if (v3 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_144f1eaf0(v3, &local_25);
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v9 = 0;
    } else {
        v9 = sub_144f1eaf0(v6, &local_26);
    }
    if (a2 != NULL && (local_25 != 0 || local_26 == 1)) {
        *(uint8_t *)a2 = 1;
    }
    local_24 = v8 > (uint32_t)v9 ? v8 : (uint32_t)v9;
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_24);
    return local_24;
}
