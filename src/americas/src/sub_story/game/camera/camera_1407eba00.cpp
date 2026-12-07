#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407eba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_146483260::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1407eba00_32 *v1;
    struct s_1407eba60_0 *v2;
    void *v3;

    v1 = (struct s_1407eba00_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_1407eba60_0 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (void *)sub_1407eba60(v2, this->f0x10_32);
            if (v3 != NULL) {
                return VCALL(v3, 6)(v3, a2);
            }
        }
    }
    return 0;
}

void *sub_1407eba60(struct s_1407eba60_0 *a1, uint32_t a2)
{
    struct s_1407eba60_32 *v1;
    uint32_t v2, v10, v14;
    void *v3, *v11, *v15;
    uint64_t v4, v5, v12, v13, v16, v17;
    struct s_1407eba60_33 *v6;
    struct s_1407eba60_35 *v7, *v8, *v9;

    v1 = (struct s_1407eba60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xc6d2b81e)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x4f210523)   == 0) {
            return NULL;
        }
        v2 = v1->f0x124_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x128_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                if (v6 != NULL && v6->f0x18_32 == a2) {
                    return (void *)v6;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v7 = (struct s_1407eba60_35 *)v1->f0x108_64;
        if (v7 == NULL) {
            return NULL;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xb40ea4d9)   == 0) {
            return NULL;
        }
        v8 = (struct s_1407eba60_35 *)v1->f0x108_64;
        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xb40ea4d9)   == 0 ? NULL : v8;
        v10 = v9->f0x1c_32;
        if (v10 == 0) {
            return NULL;
        }
        v11 = (void *)v9->f0x20_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v6 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v6 != NULL && v6->f0x18_32 == a2) {
                return (void *)v6;
            }
            v13 = v13 + 8;
        } while (v12 != v13);
        return NULL;
    }
    v14 = v1->f0xbc_32;
    if (v14 == 0) {
        return NULL;
    }
    v15 = (void *)v1->f0xc0_64;
    v16 = (uint64_t)v14 << 3;
    v17 = 0;
    do {
        v6 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v15)) + v17)));
        if (v6 != NULL && v6->f0x18_32 == a2) {
            return (void *)v6;
        }
        v17 = v17 + 8;
    } while (v16 != v17);
    return NULL;
}
