#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141161d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/system/system_140518070.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7670 *class_1463d76d0::vf1()
{
    uint32_t v1, v2, v8, v9, v18;
    void *v3, *v5, *v11, *v20;
    uint64_t v4, v6, v7, v10, v13, v14, v15, v16, v19, v22;
    struct s_141161d90_32 *v12;
    bool v17;
    struct class_1463d7670 *v21;
    uint8_t local_68[16];
    uint8_t local_58[32];

    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 4;
    v1 = this->f0xc_32;
    if (v1 > 4) {
        sub_14256fa00(((struct s_1401b6070_0 *)(local_68)), v1);
        v2 = this->f0xc_32;
    } else {
        v2 = v1;
    }
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v2 * 104;
        v5 = ((char *)(v3)) + 15;
        v6 = 0;
        do {
            v7 = ((fn_t)*(uint64_u *)(((char *)(v3)) + v6 + 80))(((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            if (v7 == 0) goto continue_b6;
            v8 = *(uint32_u *)&local_68[4];
            if (v8 == *(uint32_u *)local_68) {
                v9 = v8 >> 1;
                ((void (*)(FD_ANYARGS))sub_14256fa00)(local_68, (v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
                v10 = *(uint32_u *)&local_68[4];
            } else {
                v10 = v8;
            }
            v11 = *(ptr_u *)&local_68[8];
            *(uint32_u *)&local_68[4] = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v7;
        continue_b6:
            v6 = v6 + 104;
        } while (v4 != v6);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((struct class_1463d7670 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_1463d7670 *)(v21))->ctor(((struct s_140058f30_0 *)(local_68)));
            *(uint32_u *)&local_68[4] = 0;
            v22 = *(uint64_u *)&local_68[8];
            if ((uint64_t)local_58 != v22 && v22 != 0) {
                sub_144d9c130(v22);
            }
            return v21;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

struct class_1463d7670 *class_1463d7670::ctor(struct s_140058f30_0 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8;
    uint32_t v2, v4;

    ((struct class_1463d74d0 *)((struct class_1463d74d0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d7670_vtbl *)((void *)&g_1463d7670));
    this->f0x20_64 = (uint64_t)v1;
    this->f0x18_64 = 4;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if (a2->f0x0_32 <= 4) {
            if (v2 > 4) {
                this->f0x20_64 = (uint64_t)v1;
                this->f0x18_32 = 4;
                v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
                if (v3 == NULL) {
                    v3 = v1;
                }
                this->f0x20_64 = (uint64_t)v3;
                this->f0x18_32 = v2;
                v4 = a2->f0x4_32;
            } else {
                v4 = v2;
                v3 = v1;
            }
            v5 = (void *)a2->f0x8_64;
            if (v4 != 1) {
                memcpy(v3, v5, (uint64_t)v4 << 3);
            } else {
                *(uint64_u *)v3 = *(uint64_u *)v5;
            }
        }
    }
    this->f0x18_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v6 = (void *)this->f0x20_64;
    if (v1 != v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x20_64 = (uint64_t)v1;
    v7 = ((char *)((void *)a2)) + 16;
    v8 = (void *)a2->f0x8_64;
    if (v7 != v8) {
        this->f0x20_64 = (uint64_t)v8;
        a2->f0x8_64 = (uint64_t)v7;
    }
    a2->f0x0_32 = 4;
    return this;
}
