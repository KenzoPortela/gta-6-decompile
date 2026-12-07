#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ba91a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/audio/audio_1455a9870.h"
#include "americas/src/sub_story/game/audio/audio_1455c96b0.h"

void sub_142ba91a0(struct s_142ba91a0_0 *a1)
{
    struct s_144eecdc0_0 *v1;
    uint8_t v2, v6, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    struct s_142ba91a0_33 *v3;
    uint64_t v4, v13;
    void *v5, *v14;
    struct s_1455a9870_0 *v7;
    struct s_142ba91a0_34 *v22;
    struct s_142ba91a0_35 *v23;
    uint8_t local_19;

    v1 = (struct s_144eecdc0_0 *)a1->f0x8_64;
    v2 = a1->f0x10_8;
    v3 = *(ptr_u *)(sub_144db7870(v1) + 128);
    if (v3 != NULL && v3->f0x48_8 == 1) {
        sub_1455c96b0(v3);
        v1 = (struct s_144eecdc0_0 *)a1->f0x8_64;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v5 = (void *)v1 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 != 30) {
        v7 = (struct s_1455a9870_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
    } else {
        v8 = *(uint8_t *)(v5 + 25);
        if (v8 != 30) {
            v7 = (struct s_1455a9870_0 *)((v4 & 0xffffffffffffff00) | v8);
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v7 = (struct s_1455a9870_0 *)((v4 & 0xffffffffffffff00) | v9);
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v7 = (struct s_1455a9870_0 *)((v4 & 0xffffffffffffff00) | v10);
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v7 = (struct s_1455a9870_0 *)((v4 & 0xffffffffffffff00) | v11);
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        v7 = (struct s_1455a9870_0 *)((v4 & 0xffffffffffffff00) | v12);
                        if (v12 == 30) goto L_b11;
                    }
                }
            }
        }
    }
    v7 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint8_t)(uint64_t)v7 << 3) + 160);
    if (v7 != NULL) {
        local_19 = v2;
        sub_1455a9870(v7, &local_19, v2);
        v1 = (struct s_144eecdc0_0 *)a1->f0x8_64;
        v7 = (struct s_1455a9870_0 *)__clobbered_rcx;
    }
L_b11:
    v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v14 = (void *)v1 + v13;
    v15 = *(uint8_t *)(v14 + 24);
    if (v15 != 30) {
        v16 = v15;
    } else {
        v17 = *(uint8_t *)(v14 + 25);
        if (v17 != 30) {
            v16 = v17;
        } else {
            v18 = *(uint8_t *)(v14 + 26);
            if (v18 != 30) {
                v16 = v18;
            } else {
                v19 = *(uint8_t *)(v14 + 27);
                if (v19 != 30) {
                    v16 = v19;
                } else {
                    v20 = *(uint8_t *)(v14 + 28);
                    if (v20 != 30) {
                        v16 = v20;
                    } else {
                        v21 = *(uint8_t *)(v14 + 29);
                        if (v21 == 30) goto L_b20;
                        v16 = v21;
                    }
                }
            }
        }
    }
    v22 = *(ptr_u *)((void *)v1 + ((uint64_t)v16 << 3) + 160);
    if (v22 != NULL && v22->f0x58_32 == 1) {
        sub_14143e1c0(v22, v2, a1->f0x188_64);
    }
L_b20:
    v23 = *(ptr_u *)&g_149975a40;
    if (a1->f0x10_8 == 3) {
        sub_144eecdc0(a1->f0x8_64, a1->f0x1c0_32, v23->f0x18_64);
    }
    if (a1->f0x1c7_8 != 1) {
        return;
    }
    sub_144da41c0((void *)v23 + 8280, a1); return;
}
