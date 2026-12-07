#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b3f60.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a93d20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"

int8_t class_14647b970::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3, v5, v8, v13;
    struct s_1451b3f60_33 *v2;
    struct s_1451b3f60_34 *v4;
    void *v6, *v9;
    struct s_1451b3f60_35 *v7;
    uint64_t v10, v11;
    struct s_1451b3f60_36 *v12;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_1451b3f60_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        if (this->f0x20_8 != 0) {
            v3 = 2;
            return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 16) >> (v3 & 0x1f)) & 1;
        }
        return 0;
    }
    v4 = (struct s_1451b3f60_34 *)v2->f0x6e70_64;
    if (v4 == NULL) {
        if (this->f0x20_8 != 0) {
            v3 = 2;
            return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 16) >> (v3 & 0x1f)) & 1;
        }
        return 0;
    }
    v5 = v4->f0x14_32;
    v6 = (void *)v4->f0x18_64;
    v7 = (struct s_1451b3f60_35 *)sub_1451b4040(v5, v6, this->f0x18_64);
    if (v7 == NULL) {
        v7 = (struct s_1451b3f60_35 *)sub_1451b4040(v5, v6, 0);
        if (v7 == NULL) {
            if (this->f0x20_8 != 0) {
                v3 = 2;
                return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 16) >> (v3 & 0x1f)) & 1;
            }
            return 0;
        }
    }
    do {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b10;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x645ca269)   == 0) goto continue_b9;
            v13 = v12->f0x20_32;
            return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v13 >> 5) << 2) + 16) >> (v13 & 0x1f)) & 1;
        continue_b9:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b10:
        v7 = (struct s_1451b3f60_35 *)v7->f0x28_64;
    } while (v7 != NULL);
    if (this->f0x20_8 != 0) {
        v3 = 2;
        return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 16) >> (v3 & 0x1f)) & 1;
    }
    return 0;
}

uint64_t sub_1451b4040(uint32_t a1, void *a2, uint64_t a3)
{
    return ((uint64_t)(sub_1451b4050(a1, a2, a3)));
}
