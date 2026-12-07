#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429666e0.h"
#include "americas/src/sub_story/game/scene/scene_1429664d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146305880::vf1(uint64_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v12, v14;
    void *v7, *v10, *v13;

    v1 = this->f0x34_32;
    if (v1 >= (uint32_t)a2) {
        v2 = v1;
        this->f0x34_32 = a2;
        return v2;
    }
    if (this->f0x30_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v4 = (uint32_t)a2;
        v5 = this->f0x38_64;
    } else {
        v3 = (uint32_t)a2;
        v5 = sub_144d9c140(8, (v3 << 3) + (v3 << 4));
        v6 = this->f0x34_32;
        v7 = (void *)this->f0x38_64;
        if (v6 != 0) {
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                    *(uint32_u *)(((char *)(v10)) + 16) = *(uint32_u *)(((char *)(v7)) + v9 + 16);
                }
                v9 = v9 + 24;
            } while (v8 != v9);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x38_64 = v5;
        this->f0x30_32 = a2;
        v2 = this->f0x34_32;
        v4 = v3;
    }
    if ((uint32_t)v2 == (uint32_t)v3) {
        a2 = v3;
        this->f0x34_32 = a2;
        return v2;
    }
    v11 = (uint32_t)v2;
    v12 = (v11 << 3) + (v11 << 4);
    v13 = (void *)(v5 + v12);
    v14 = (v4 << 3) + (v4 << 4) - v12;
    for (;;) {
        if (v13 != NULL) {
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(((char *)(v13)) + 16) = 0;
        }
        v2 = v14 - 24;
        if (v14 != 24) {
            v13 = ((char *)(v13)) + 24;
            v14 = v2;
        } else {
            a2 = v3;
            break;
        }
    }
    this->f0x34_32 = a2;
    return v2;
}
