#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"

void class_146705a30::sub_140632ff0()
{
    struct s_140632ff0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint64_t v6, v7;

    v1 = (struct s_140632ff0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0xc0_64;
    if (v2 != NULL) {
        this->f0x178_64 = VCALL(v2, 3)(v2);
        this->f0x180_8 = 1;
        v1 = (struct s_140632ff0_32 *)this->f0x8_64;
    }
    v3 = (void *)v1->f0xc8_64;
    if (v3 != NULL) {
        this->f0x190_64 = VCALL(v3, 3)(v3);
        this->f0x198_8 = 1;
        v1 = (struct s_140632ff0_32 *)this->f0x8_64;
    }
    v4 = (void *)v1->f0xb8_64;
    if (v4 != NULL) {
        this->f0x1a8_64 = VCALL(v4, 3)(v4);
        this->f0x1b0_8 = 1;
        v1 = (struct s_140632ff0_32 *)this->f0x8_64;
    }
    v5 = (void *)v1->f0xd0_64;
    if (v5 != NULL) {
        this->f0x1c0_64 = VCALL(v5, 3)(v5);
        this->f0x1c8_8 = 1;
        v1 = (struct s_140632ff0_32 *)this->f0x8_64;
    }
    if (__builtin_expect(!!(v1->f0xf8_32 == 0 || v1->f0xfc_32 == 0), 1)) {
        return;
    }
    v6 = *(uint64_u *)&g_14abbb908;
    if (v6 == 0) {
        v6 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5988 + 104));
        *(uint64_u *)&g_14abbb908 = v6;
        if (v6 == 0) {
            v7 = 0;
            this->f0x168_64 = v7;
            return;
        }
    }
    v7 = ((fn_t)v6)(((char *)((void *)v1)) + 240);
    this->f0x168_64 = v7;
    return;
}
