#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14288c370.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/peds/peds_142882ef0.h"
#include "americas/src/sub_story/game/script/script_14288c310.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462facd0 *class_1462facd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1462facd0::vf1()
{
    uint32_t v1;
    struct s_14288c3a0_32 *v2;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 16));
    v3 = (uint64_t)v1 << 6;
    do {
        if (__builtin_expect(!!(this->f0x554_8 == 0), 1)) {
            if ((uint8_t)sub_1413f4ab0(v2->f0x8_32) != 0) goto continue_b5;
        }
        VCALL(v2, 1)(v2);
    continue_b5:
        v2 = ((struct s_140004ce0_1 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    } while (v3 != 0);
    return;
}

uint64_t class_1462facd0::vf2()
{
    uint64_t v1, v3, v6;
    struct s_14288c3f0_32 *v2;
    uint32_t v4;
    void *v5;

    if (this->f0x554_8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_14288c3f0_32 *)sub_1428856e0();
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xc_32 == 25);
        }
    }
    v3 = sub_142ede390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0x781e7a31, v1);
    v4 = this->f0xc_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 16;
        v6 = (uint64_t)v4 << 6;
        do {
            v3 = VCALL(v5, 2)(v5);
            v5 = ((char *)(v5)) + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
    }
    return v3;
}

int8_t class_1462facd0::vf4()
{
    return this->f0x550_32 == 7;
}

struct class_14659e650 *class_1462facd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930b98));
}

void class_1462facd0::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1462facd0_vtbl *)((void *)&g_1462facd0));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 16;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x8_64 = 21;
    return;
}
