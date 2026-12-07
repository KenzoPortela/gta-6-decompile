#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e16410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_14670cba0::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    v2 = this->sub_140e16450((uint64_t)(32));
    if (this->f0x98_32 != 0) {
        this->f0x80_8 = this->f0x80_8 | 0x10;
    }
    return v2;
}

uint64_t class_14670cba0::sub_140e16450(uint64_t x1)
{
    struct s_140e16450_32 *v1;
    void *v2, *v4, *v5, *v8, *v10, *v11, *v13, *v14;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v6;
    struct s_140e16450_33 *v7;
    uint32_t v9;
    struct s_144d9f880_0 *v12;
    struct s_144d9f880_0 *v15;
    uint64_t local_20;

    this->f0x98_32 = 0;
    v1 = (struct s_140e16450_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v4 = *(ptr_u *)&g_146dd9630;
    if (__builtin_expect(!!((uint8_t)sub_144d9f880(v3, v4) == 0), 1)) {
        v5 = *(ptr_u *)(this->f0x8_64 + 56);
        v6 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v4);
        v1 = (struct s_140e16450_32 *)sub_144d9f880(v6, ((void *)(*(uint64_u *)&g_146dd9658)));
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140e16450_32 *)sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    v7 = (struct s_140e16450_33 *)local_20;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v8 = (void *)v7->f0x8_64;
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140e16450_32 *)sub_140e16550(v8);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v9 = 1;
        this->f0x98_32 = v9;
        return (uint64_t)v1;
    }
    v10 = (void *)v7->f0x8_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140e16450_32 *)sub_140e16580(v10);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v11 = *(ptr_u *)(this->f0x8_64 + 56);
    v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11);
    v13 = *(ptr_u *)&g_146dd9678;
    v1 = (struct s_140e16450_32 *)sub_144d9f880(v12, v13);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v9 = 2;
    } else {
        v14 = *(ptr_u *)(this->f0x8_64 + 56);
        v15 = (struct s_144d9f880_0 *)VCALL(v14, 1)(v14, v13);
        v1 = (struct s_140e16450_32 *)sub_144d9f880(v15, ((void *)(*(uint64_u *)&g_146dd9698)));
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v9 = 2;
    }
    this->f0x98_32 = v9;
    return (uint64_t)v1;
}
