#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fa2c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f2760.h"
#include "americas/src/sub_story/game/physics/physics_144896ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140fa2c30(void)
{
    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140fa2c50();
    return 1;
}

void class_1466228f0::sub_140fa2c50()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140fa2c50_33 *v1;
    uint16_t v2, v8, v9, v10, v25;
    uint64_t v3, v11, v12, v13, v14, v15, v18, v20, v24, v27, v30, v32;
    void *v4, *v6, *v17, *v33, *v36, *v37;
    uint32_t v5, v19, v23, v26, v28, v31, v34, v35;
    struct class_1466228f0 *v7;
    struct s_140fa2c50_32 *v16;
    struct s_1402c4ea0_0 *v21;
    struct s_140fa2c50_34 *v22;
    bool v29;
    uint8_t local_78[20];
    uint8_t local_64[36];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_140fa2c50_33 *)this->f0x8_64;
    v2 = *(uint32_u *)(this->f0x138_64 + 20);
    if (v1 == NULL) {
        v1 = (struct s_140fa2c50_33 *)sub_144f97130(80);
        if (v1 != NULL) {
            sub_144896ff0(v1);
            sub_140ad5c70(((struct s_140003c30_33 *)(((char *)((void *)v1)) + 8)));
            v1->f0x28_64 = (uint64_t)v1 + 48;
            v1->f0x20_64 = 4;
        }
        this->f0x8_64 = (uint64_t)v1;
        v3 = (uint64_t)local_78;
    } else {
        sub_144896ff0(v1);
        sub_140ad5c70(((struct s_140003c30_33 *)(((char *)((void *)v1)) + 8)));
        v1->f0x28_64 = (uint64_t)v1 + 48;
        v1->f0x20_64 = 4;
        v3 = (uint64_t)local_78;
    }
    if (v2 >= 5) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = v1->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(v1->f0x28_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)v1->f0x28_64;
        if (((v6 == NULL) | ((uint64_t)v1 + 48 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v1->f0x28_64 = (uint64_t)v4;
        v1->f0x20_32 = v2;
    }
    v7 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v8 = v7->f0x10_16;
    v9 = v7->f0x14_16;
    v10 = v8 + 1;
    if (v8 != 0xffff) {
        v11 = (uint32_t)(((uint64_t)v10 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v12 = v3 - v11;
        v3 = v12;
    } else {
        v12 = 0;
    }
    if (v9 == 0) {
        *(uint16_u *)(v3 - 16) = 0;
        v13 = (uint64_t)local_78;
        v14 = 0;
    } else {
        v15 = (uint32_t)(((uint64_t)v9 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v14 = v3 - v15;
        *(uint16_u *)(v14 - 16) = v9;
        v13 = (uint64_t)local_78;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v13)), v12, v10, ((void *)(v14)), __unset(stack_28));
    v16 = (struct s_140fa2c50_32 *)this->f0x138_64;
    if ((uint16_t)v16->f0x14_32 != 0) {
        v17 = ((char *)((void *)v1)) + 48;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v16->f0x18_64 + (v18 << 2));
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) goto continue_b36;
            v21 = ((struct s_14002cd70_0 *)(*(ptr_u *)v20));
            if (v21 == NULL) goto continue_b36;
            v22 = (struct s_140fa2c50_34 *)sub_1402c4ea0(v21);
            v23 = v22->f0x10_32;
            v24 = *(uint64_u *)&local_78[8] + ((uint64_t)(uint16_t)v23 << 1);
            v25 = *(uint16_u *)v24;
            if (v25 < (uint16_t)*(uint32_u *)local_64) {
                if (*(uint32_u *)(*(uint64_u *)&local_64[4] + ((uint64_t)v25 << 2)) == v23) goto continue_b36;
            }
            if (v25 < (uint16_t)*(uint32_u *)local_64) {
                if (*(uint32_u *)(*(uint64_u *)&local_64[4] + ((uint64_t)v25 << 2)) == v23) goto L_b28;
            }
            v26 = *(uint32_u *)&local_78[16];
            if ((uint16_t)*(uint32_u *)local_64 < (uint16_t)v26) {
                *(uint16_u *)v24 = *(uint32_u *)local_64;
                v27 = *(uint32_u *)local_64;
                for (;;) {
                    if ((uint32_t)v27 == v26) break;
                    v28 = atomic_cas32((uint64_t)local_64, (uint32_t)v27, (uint32_t)(v27 + 1));
                    v29 = (uint32_t)v27 == v28;
                    v30 = v29 ? v27 : (uint64_t)v28;
                    if ((uint32_t)v27 == v28) {
                        *(uint32_u *)(*(uint64_u *)&local_64[4] + ((uint64_t)(uint32_t)v30 << 2)) = v23;
                        break;
                    }
                    v27 = v30;
                }
            }
        L_b28:
            v31 = v1->f0x24_32;
            if (v31 != v1->f0x20_32) {
                v32 = v31;
                v33 = (void *)v1->f0x28_64;
            } else {
                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                if (v34 < 5) {
                    v35 = v31;
                    v33 = v17;
                } else {
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                    v35 = v1->f0x24_32;
                }
                if (v35 != 0) {
                    v36 = (void *)v1->f0x28_64;
                    *(ptr_u *)&local_64[28] = v33;
                    memcpy(v33, v36, (uint64_t)v35 << 3);
                    v33 = *(ptr_u *)&local_64[28];
                }
                v37 = (void *)v1->f0x28_64;
                if (((v37 == NULL) | (v17 == v37)) == 0) {
                    *(ptr_u *)&local_64[28] = v33;
                    sub_144d9c130(((uint64_t)(v37)));
                    v33 = *(ptr_u *)&local_64[28];
                }
                v1->f0x28_64 = (uint64_t)v33;
                v1->f0x20_32 = v34;
                v32 = v1->f0x24_32;
            }
            v1->f0x24_32 = v32 + 1;
            *(ptr_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 3)) = v22;
        continue_b36:
            v16 = (struct s_140fa2c50_32 *)this->f0x138_64;
            v18 = v18 + 1;
        } while (v18 < (uint16_t)v16->f0x14_32);
    }
    sub_1420f2760(v16);
    sub_14527df60(((struct s_140123d80_1 *)(local_78)));
    return;
}
