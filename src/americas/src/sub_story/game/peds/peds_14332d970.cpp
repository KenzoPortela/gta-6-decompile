#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332d970.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c24f0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

struct class_1463edb20 *class_1463edb20::ctor(struct s_14332d970_1 *a2, uint8_t a3)
{
    struct s_14332d970_32 *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463edb20_vtbl *)((void *)&g_1463edb20));
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0;
    this->f0x20_8 = a3;
    if (a2 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    this->f0x1c_16 = a2->f0xf8_16;
    sub_140f0ddb0(a2->f0x9c_32, &local_1c);
    this->f0x10_32 = local_1c;
    this->f0x18_32 = a2->f0xfa_8;
    v1 = (struct s_14332d970_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140f0dd30(&local_20, (uint32_t)v1->f0x3da_8 & 0x1f);
        v2 = local_20;
    }
    this->f0x14_32 = v2;
    this->f0x1e_8 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    v3 = a2->f0xfa_8;
    if (v3 > 14) {
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(g_1463f817d + v3);
    }
    this->f0x1f_8 = v4;
    this->f0x21_8 = (uint8_t)sub_1409f0680(a2->f0x9c_32);
    this->f0x8_8 = 1;
    return this;
}
