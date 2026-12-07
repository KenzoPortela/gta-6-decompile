#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c541c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135220.h"

void class_146705a30::sub_144c541c0()
{
    struct s_144c541c0_32 *v1, *v4, *v7, *v10, *v13;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12;
    uint64_t v14, v15;

    v1 = (struct s_144c541c0_32 *)this->f0x8_64;
    v2 = (void *)this->f0x178_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x180_8 ^ 1);
        this->f0x178_64 = 0;
    }
    v3 = (void *)v1->f0xc0_64;
    if (v3 != NULL) {
        this->f0x178_64 = VCALL(v3, 1)(v3);
        this->f0x180_8 = 0;
    }
    v4 = (struct s_144c541c0_32 *)this->f0x8_64;
    v5 = (void *)this->f0x190_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, (uint32_t)this->f0x198_8 ^ 1);
        this->f0x190_64 = 0;
    }
    v6 = (void *)v4->f0xc8_64;
    if (v6 != NULL) {
        this->f0x190_64 = VCALL(v6, 1)(v6);
        this->f0x198_8 = 0;
    }
    v7 = (struct s_144c541c0_32 *)this->f0x8_64;
    v8 = (void *)this->f0x1a8_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, (uint32_t)this->f0x1b0_8 ^ 1);
        this->f0x1a8_64 = 0;
    }
    v9 = (void *)v7->f0xb8_64;
    if (v9 != NULL) {
        this->f0x1a8_64 = VCALL(v9, 1)(v9);
        this->f0x1b0_8 = 0;
    }
    v10 = (struct s_144c541c0_32 *)this->f0x8_64;
    v11 = (void *)this->f0x1c0_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, (uint32_t)this->f0x1c8_8 ^ 1);
        this->f0x1c0_64 = 0;
    }
    v12 = (void *)v10->f0xd0_64;
    if (v12 != NULL) {
        this->f0x1c0_64 = VCALL(v12, 1)(v12);
        this->f0x1c8_8 = 0;
    }
    v13 = (struct s_144c541c0_32 *)this->f0x8_64;
    if (v13->f0xf8_32 == 0 || v13->f0xfc_32 == 0) {
        return;
    }
    v14 = *(uint64_u *)&g_14abbb900;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v14 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5988 + 104));
        *(uint64_u *)&g_14abbb900 = v14;
        if (v14 == 0) {
            v15 = 0;
            this->f0x168_64 = v15;
            return;
        }
    }
    v15 = ((fn_t)v14)(((char *)((void *)v13)) + 240);
    this->f0x168_64 = v15;
    return;
}
