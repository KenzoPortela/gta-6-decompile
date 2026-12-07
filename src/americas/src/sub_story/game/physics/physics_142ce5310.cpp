#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce5310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce740.h"
#include "americas/src/sub_story/game/audio/audio_142ce52b0.h"

uint64_t class_14635b4d0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    uint64_t v6, v7, v9;
    int32_t v8;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (uint64_t)v5 + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156;
    v1 = (void *)sub_141169b70(*(uint32_u *)v6);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = sub_140c21230(*(uint32_u *)(((char *)(v1)) + 300));
    if ((uint8_t)v7 != 0) {
        v8 = this->f0x8_32;
        if (v8 > -1) {
            v9 = (uint32_t)v8;
        } else {
            v9 = (uint32_t)sub_1416ce810(*(uint32_u *)v6);
        }
        return sub_1416ce830(*(uint32_u *)(((char *)(v1)) + 300), v9);
    }
    return v7;
}
