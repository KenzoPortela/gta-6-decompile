#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145140f20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/audio/audio_140275f80.h"
#include "americas/src/sub_story/game/peds/peds_140276420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ad390.h"

void class_1465156e0::vf38(struct s_145140f20_1 *a2)
{
    struct s_145140f20_32 *v1;
    struct s_145140f20_33 *v2, *v16;
    uint32_t v3, v4, v8, v12, v17;
    void *v5, *v7, *v9, *v13, *v14, *v19;
    uint64_t v6, v10, v18, v20, v21;
    struct s_145140f20_34 *v11;
    struct s_144e682e0_0 *v15;
    uint32_t local_4b4;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[40];
    uint8_t local_468[24];
    uint8_t local_448[1032];

    v1 = (struct s_145140f20_32 *)a2->f0x848_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    if (this->f0x70_64 == 0) {
        return;
    }
    *(ptr_u *)&local_468[16] = local_448;
    *(uint64_u *)local_468 = 16;
    sub_140275f80(this->f0x48_32, ((struct s_140275f80_1 *)(local_468)));
    v2 = (struct s_145140f20_33 *)this->f0x70_64;
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&local_468[4];
        if (v4 != 0) {
            v5 = ((char *)((void *)v2)) + ((uint64_t)v3 << 3);
            v6 = (uint64_t)v4 << 6;
            for (;;) {
                v7 = (void *)v2->f0x8_64;
                v8 = *(uint32_u *)v7;
                v9 = *(ptr_u *)&local_468[16];
                v10 = v6;
                for (;;) {
                    if (v8 == *(uint32_u *)v9) {
                        *(uint128_t *)(((char *)(v7)) + 16) = *(uint128_t *)(((char *)(v9)) + 16);
                        break;
                    }
                    if (v10 == 64) break;
                    v9 = ((char *)(v9)) + 64;
                    v10 = v10 - 64;
                }
                if ((void *)&v2->f0x8_64 != v5) {
                    v2 = ((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 8));
                } else {
                    break;
                }
            }
        }
    }
    v11 = (struct s_145140f20_34 *)sub_144e68150(*(uint32_u *)(a2->f0x848_64 + 156));
    if (v11 != NULL) {
        v12 = v11->f0x304_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x308_64;
            v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
            do {
                v15 = ((struct class_1463e2310 *)(*(ptr_u *)v13));
                if (v15 == NULL) goto continue_b18;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_4a0))->ctor_99();
                for (;;) {
                continue_b17:
                    if ((uint8_t)sub_144e682e0(v15, ((struct s_144e68240_1 *)(local_4a0))) == 0) break;
                    v16 = (struct s_145140f20_33 *)this->f0x70_64;
                    v17 = v16->f0x4_32;
                    if (v17 == 0) continue;
                    local_4b0 = (uint64_t)v17 << 3;
                    v18 = 0;
                    for (;;) {
                        v19 = *(ptr_u *)(((char *)((void *)v16)) + v18 + 8);
                        local_4a8 = v18;
                        local_4b4 = *(uint32_u *)v19;
                        v20 = sub_140276420(((void *)(*(uint64_u *)&local_4a0[32])));
                        if (local_4b4 == *(uint32_u *)v20) break;
                        v18 = local_4a8 + 8;
                        if (local_4b0 == v18) goto continue_b17;
                    }
                    *(uint128_t *)(((char *)(v19)) + 16) = *(uint128_t *)sub_1456ad390(((void *)(*(uint64_u *)&local_4a0[32])));
                }
            continue_b18:
                v13 = ((char *)(v13)) + 8;
            } while (v13 != v14);
        }
    }
    *(uint32_u *)&local_468[4] = 0;
    v21 = *(uint64_u *)&local_468[16];
    if ((uint64_t)local_448 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_99()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xe098ccc3;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 77;
    return this;
}
