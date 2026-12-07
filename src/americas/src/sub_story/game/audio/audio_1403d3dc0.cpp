#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"

uint64_t class_1464e5b10::vf162()
{
    return sub_1403d41d0(((char *)((void *)this)) + 2432);
}

void class_1464a6520__vf162(struct class_1464a6520 *self)
{
    struct s_1403d3dd0_32 *v1;
    struct s_1403d3dd0_33 *v2;
    struct s_1403d3dd0_34 *v3;
    struct s_1403d3dd0_35 *v4;
    struct s_1403d3dd0_36 *v5;
    struct s_1403d3dd0_37 *v6;
    struct s_1403d3dd0_38 *v7;
    struct s_1403d3dd0_39 *v8;
    struct s_144ef6ee0_0 *v9;
    float v10;
    uint128_t v11;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    self->f0xbec_8 = self->f0xbec_8 & 0xf7;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403d3dd0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x626b1b0d);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403d3f40(self->f0x2e8_16, self->f0x2ea_8, v2->f0x2e8_16, v2->f0x2ea_8) == 0 || self->f0x24_32 != 0x35bf351f) {
        return;
    }
    v3 = (struct s_1403d3dd0_34 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
    if (v3 == NULL || v3->f0x30_8 != 4) {
        return;
    }
    v4 = (struct s_1403d3dd0_35 *)sub_144eaa5c0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1403d3dd0_36 *)v4->f0x1f08_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1403d3dd0_37 *)v5->f0x28_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1403d3dd0_38 *)v6->f0x28_64;
    if (v7 == NULL || v7->f0x118_16 == 0) {
        return;
    }
    v8 = ((struct s_1403d3dd0_39 *)(*(ptr_u *)v7->f0x110_64));
    if (v8 == NULL) {
        return;
    }
    if ((*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) != 2) {
        return;
    }
    if ((uint8_t)sub_144f474a0(v1->f0x9c_32, 0) == 0) {
        v9 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        if (v9 == NULL) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        v10 = *(float_u *)&g_1499f72ac;
        v11 = (uint128_t)as_u32(v10 * v10);
        local_48 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        if ((int32_t)sub_144ef66d0(v9, v1, 0x100200, ((uint64_t)(local_38)), ((uint64_t)(&local_48)), 0) <= 0) {
            return;
        }
    }
    self->f0xbec_8 = self->f0xbec_8 | 8;
    return;
}

int32_t sub_1403d3f40(uint16_t a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    uint8_t local_8[4];
    uint8_t local_4[4];

    *(uint16_u *)local_4 = a1;
    *(uint8_t *)&local_4[2] = a2;
    *(uint16_u *)local_8 = a3;
    *(uint8_t *)&local_8[2] = a4;
    *(uint8_t *)&local_4[3] = 0;
    *(uint8_t *)&local_8[3] = 0;
    return sub_145246580(((struct s_140143bb0_42 *)(local_4)), ((struct s_140143bb0_42 *)(local_8)));
}

void sub_1403d3f80(struct s_1403d3f80_0 *a1, struct s_1403d3f80_1 *a2, struct s_1403d3f80_2 *a3)
{
    void *v1, *v8, *v9, *v12, *v13, *v15, *v16, *v18, *v19, *v20, *v21, *v26, *v27, *v30, *v31, *v33,
        *v34, *v37;
    struct s_1403d3f80_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v17, v23, v24, v25, v35, v38;
    uint64_t v10, v11, v14, v22, v28, v29, v32, v36;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1403d3f80_32 *)sub_14501bdd0(((void *)(a1->f0x48_64)), a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = a3->f0x4_32;
    v4 = v2->f0x4_32;
    v5 = v4 + v3;
    if (a3->f0x0_32 >= v5) {
        v6 = v4;
    } else {
        if (v5 < 9) {
            v7 = v3;
            v8 = ((char *)((void *)a3)) + 16;
        } else {
            v8 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
            v7 = a3->f0x4_32;
        }
        if (v7 != 0) {
            v9 = (void *)a3->f0x8_64;
            v10 = (uint64_t)v7 << 4;
            v11 = 0;
            do {
                v12 = ((char *)(v8)) + v11;
                if (v12 != NULL) {
                    v13 = ((char *)(v9)) + v11;
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                }
                v11 = v11 + 16;
            } while (v10 != v11);
            v14 = 0;
            do {
                v15 = ((char *)(v9)) + v14;
                if (*(uint64_u *)(((char *)(v15)) + 8) != 0) {
                    v16 = *(ptr_u *)v15;
                    v17 = atomic_add32((uint64_t)v16, 0xffffffff);
                }
                v14 = v14 + 16;
                *(uint128_u *)v15 = 0;
            } while (v10 != v14);
        }
        v18 = (void *)a3->f0x8_64;
        if (((v18 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v18)) == 0) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a3->f0x8_64 = (uint64_t)v8;
        a3->f0x0_32 = v5;
        v6 = v2->f0x4_32;
    }
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v19 = (void *)v2->f0x8_64;
    v20 = ((char *)((void *)a3)) + 16;
    v21 = ((char *)(v19)) + ((uint64_t)v6 << 3);
    do {
        v22 = *(uint64_u *)v19;
        v23 = a3->f0x4_32;
        if (v23 == a3->f0x0_32) {
            v24 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            if (v24 < 9) {
                v25 = v23;
                v26 = v20;
            } else {
                v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 4);
                v25 = a3->f0x4_32;
            }
            v27 = (void *)a3->f0x8_64;
            if (v25 != 0) {
                v28 = (uint64_t)v25 << 4;
                v29 = 0;
                do {
                    v30 = ((char *)(v26)) + v29;
                    if (v30 != NULL) {
                        v31 = ((char *)(v27)) + v29;
                        *(uint128_u *)v30 = *(uint128_u *)v31;
                        *(uint128_u *)v31 = 0;
                    }
                    v29 = v29 + 16;
                } while (v28 != v29);
                v32 = 0;
                do {
                    v33 = ((char *)(v27)) + v32;
                    if (*(uint64_u *)(((char *)(v33)) + 8) != 0) {
                        v34 = *(ptr_u *)v33;
                        v35 = atomic_add32((uint64_t)v34, 0xffffffff);
                    }
                    v32 = v32 + 16;
                    *(uint128_u *)v33 = 0;
                } while (v28 != v32);
                v27 = (void *)a3->f0x8_64;
            }
            if (((v27 == NULL) | (v20 == v27)) == 0) {
                sub_144d9c130(((uint64_t)(v27)));
            }
            a3->f0x8_64 = (uint64_t)v26;
            a3->f0x0_32 = v24;
            v36 = a3->f0x4_32;
        } else {
            v36 = v23;
            v26 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = v36 + 1;
        if (v26 == NULL) goto continue_1403d40e5;
        v37 = ((char *)(v26)) + ((uint64_t)(uint32_t)v36 << 4);
        *(ptr_u *)v37 = ((char *)((void *)a1)) + 40;
        *(uint64_u *)(((char *)(v37)) + 8) = v22;
        if (v22 != 0) {
            v38 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
        }
    continue_1403d40e5:
        v19 = ((char *)(v19)) + 8;
    } while (v19 != v21);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_1403d41d0(void *a1)
{
    struct s_144f9fed0_0 *v1;

    *(uint8_t *)a1 = 0;
    v1 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc);
    if (v1 != NULL) {
        v1 = (struct s_144f9fed0_0 *)sub_144f9fed0(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            *(uint8_t *)a1 = 1;
        }
    }
    return (uint64_t)v1;
}
