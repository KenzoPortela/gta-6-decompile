#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29ad0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dea60.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void class_1466d16a0::sub_141c29ad0(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6;
    bool v2;
    void *v4;
    struct s_141c29ad0_32 *v5;
    uint64_t v7, v8, v9, v10;
    struct s_141c29ad0_33 *v11;

    v1 = this->f0x29620_32;
    v2 = v1 == 0;
    if (v2) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 0x29618)));
        v3 = this->f0x29620_32;
    } else {
        v4 = (void *)this->f0x29618_64;
        v5 = ((struct s_141c29ad0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)sub_1413deb10(a2) % v1) << 3))));
        if (v5 == NULL) {
            v3 = v1;
        } else {
            do {
                if ((uint32_t)strcmp(a2, ((void *)(v5->f0x0_64))) == 0) {
                    return;
                }
                v5 = (struct s_141c29ad0_32 *)v5->f0x10_64;
            } while (v5 != NULL);
            if (v2) {
                sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 0x29618)));
                v3 = this->f0x29620_32;
            } else {
                v3 = v1;
            }
        }
    }
    v6 = this->f0x29628_32 + 1;
    this->f0x29628_32 = v6;
    if (v6 == v3 && this->f0x2962f_8 != 0) {
        v7 = sub_1400f6200(v3);
        sub_1413dea60(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 0x29618)), (uint32_t)v7);
        v3 = this->f0x29620_32;
    }
    v8 = sub_1413deb10(a2);
    v9 = this->f0x29618_64 + ((uint64_t)((uint32_t)v8 % v3) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_141c29ad0_33 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x0_64 = (uint64_t)a2;
        v11->f0x8_64 = 0;
        v11->f0x10_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    *(uint64_u *)(((char *)((void *)this)) + (a3 << 3) + 0x29630) = a4;
    return;
}
