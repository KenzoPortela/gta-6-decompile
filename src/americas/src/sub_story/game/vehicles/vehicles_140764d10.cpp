#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764fa0.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/system/system_140765630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5b90.h"

void sub_140764d10(struct s_140764d10_0 *a1, uint8_t a2)
{
    if (a1->f0x780_64 == 0) {
        a1->f0x780_64 = sub_140764d40(a2);
        a1->f0x7c0_8 = a1->f0x7c0_8 | 2;
    }
    return;
}

uint64_t sub_140764d40(uint64_t a1)
{
    struct s_140764d40_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v21, v22, v23, v24, v27;
    bool v6, v16, v25;
    uint32_t v7, v17, v26;
    void *v9, *v10, *v19, *v28;
    struct s_140764d40_34 *v11;
    struct s_140764d40_32 *v20;

    if ((uint8_t)(a1 - 9) < 3) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1463cd390 *)((struct class_1463cd390 *)v10))->ctor();
    } else {
        if ((uint8_t)a1 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)(uint8_t)a1 & 0x1f)) & 1) {
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0x1fffe) {
                        __trap("bp");
                    }
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                    v16 = v12 == v15;
                    if (v12 != v15) {
                        v12 = v16 ? v12 : v15;
                    } else {
                        break;
                    }
                }
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) {
                    __trap("bp");
                }
                v10 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v10);
                }
                ((struct class_1463cd2d0 *)((struct class_1463cd2d0 *)v10))->ctor();
                return (uint64_t)v10;
            }
        }
        if (((uint8_t)a1 & 0xfe) == 12) {
            v10 = (void *)sub_140765630();
            if (v10 != NULL) {
                ((struct class_1463cd450 *)((struct class_1463cd450 *)v10))->ctor_2();
            }
        } else {
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) {
                    __trap("bp");
                }
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 != v24) {
                    v21 = v25 ? v21 : v24;
                } else {
                    break;
                }
            }
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) {
                __trap("bp");
            }
            v10 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v10);
            }
            ((struct class_1463cd510 *)((struct class_1463cd510 *)v10))->ctor();
        }
    }
    return (uint64_t)v10;
}

struct class_1463cd510 *class_1463cd510::ctor()
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd510_vtbl *)((void *)&g_1463cd510));
    this->f0x1cc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7328) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7338) = 0;
    this->f0x1ccc_64 = 0x7f7fffff;
    this->f0x1cd4_32 = 0;
    return this;
}

struct class_1463cd2d0 *class_1463cd2d0::ctor()
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd2d0_vtbl *)((void *)&g_1463cd2d0));
    this->f0x1ca0_32 = 0;
    return this;
}
