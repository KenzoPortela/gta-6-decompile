#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void sub_140322b60(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2)
{
    uint8_t v1, v6;
    uint64_t v2, v8, v9, v12, v13, v16, v19;
    struct s_140322b60_34 *v3;
    uint32_t v4, v5, v10, v15;
    struct s_140322b60_35 *v7;
    void *v11;
    struct s_140322b60_37 *v14;
    struct s_140322b60_38 *v17;
    struct s_140322b60_39 *v18;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = a2->f0x3a_8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4829;
    local_60 = v2;
    *(uint8_t *)v2 = v1;
    for (;;) {
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(uint32_u *)&local_58[16] = 0;
        v3 = (struct s_140322b60_34 *)a2->f0x50_64;
        if (v3 != NULL) {
            if ((a1->f0x20bac_8 & 2) == 0 && a2->f0x72_8 != 0) {
                v3->f0x178_64 = 0;
                v3->f0x180_32 = 0;
                v4 = atomic_add32((uint64_t)&v3->f0x170_32, 1);
                v5 = v4 + 1;
                *(uint32_u *)&local_58[16] = v5;
                if (v3->f0x90_8 != 0) {
                    v6 = v3->f0x91_8;
                    if (v6 >= 2) {
                        v7 = (struct s_140322b60_35 *)sub_1452a8440();
                        if (v7 != NULL) {
                            v3->f0x178_32 = v6;
                            v3->f0x168_32 = 0;
                            v3->f0x174_32 = 1;
                            v8 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2->f0x74_16 << 6);
                            v9 = ((uint32_t)(*(uint32_u *)(v8 + 16) != 0) << 4) + v8;
                            v10 = *(uint32_u *)(v9 + 4);
                            if (v10 != 0) {
                                v11 = *(ptr_u *)(v9 + 8);
                                v12 = (uint64_t)v10 << 2;
                                v13 = 0;
                                v14 = *(ptr_u *)&g_14abbf348;
                                do {
                                    v15 = *(uint32_u *)(v11 + v13);
                                    v16 = v14->f0x28_64 + ((uint32_t)(uint16_t)v15 << 4);
                                    if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) goto continue_b14;
                                    v17 = *(ptr_u *)v16;
                                    if (v17 == NULL) goto continue_b14;
                                    v18 = (struct s_140322b60_39 *)v17->f0x20_64;
                                    if (v18 != NULL && (v18->f0x26e_8 & 2) != 0) {
                                        sub_145336810((void *)v18 + 768);
                                        v14 = *(ptr_u *)&g_14abbf348;
                                    }
                                continue_b14:
                                    v13 = v13 + 4;
                                } while (v12 != v13);
                            }
                            *(uint32_u *)v3->f0x158_64 = 0;
                            sub_14048fef0(v7, sub_144bae420, (uint32_t)v6 - 1);
                            if (a2->f0x8d_8 != 0) {
                                v7->f0x76c_32 = 1;
                            }
                            sub_144da4020(v7, local_58);
                            v19 = sub_144bae7c0(a1, a2);
                            sub_14048fec0(v7);
                            if ((uint8_t)v19 != 0) continue;
                            break;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144bae7c0(a1, a2)   == 0) break;
    }
    *(uint8_t *)local_60 = 255;
    return;
}
