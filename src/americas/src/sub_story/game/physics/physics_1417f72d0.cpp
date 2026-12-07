#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1417f72d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/system/system_1452a2440.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t class_146404bd0::vf30()
{
    struct s_1417f72d0_32 *v1;
    uint16_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;
    struct s_1417f72d0_33 *v4;
    struct s_1417f72d0_34 *v7;
    struct s_1417f72d0_35 *v10;
    void *v13;

    if (this->f0x240_64 != 0) {
        v1 = (struct s_1417f72d0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 552)));
        if (v1 != NULL) {
            v2 = this->f0x238_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x230_64 + (v3 << 2)), this->f0x240_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x238_16 = 0;
    this->f0x248_64 = 0;
    sub_1413a0250(((struct s_140406bd0_0 *)(((char *)((void *)this)) + 1248)), ((void *)(this->f0x10_64)), 1);
    if (this->f0x580_64 != 0) {
        v4 = (struct s_1417f72d0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1384)));
        if (v4 != NULL) {
            v5 = this->f0x578_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(this->f0x570_64 + (v6 << 2)), this->f0x580_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    this->f0x578_16 = 0;
    this->f0x588_64 = 0;
    this->f0x5a0_16 = 0;
    this->f0x590_8 = 1;
    this->f0x5b0_64 = 0;
    if (this->f0x5e0_64 != 0) {
        v7 = (struct s_1417f72d0_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1480)));
        if (v7 != NULL) {
            v8 = this->f0x5d8_16;
            if (v8 != 0) {
                v9 = 0;
                do {
                    sub_1453b5fd0(v7->f0x1790_32, ((void *)(v7->f0x1798_64)), *(uint32_u *)(this->f0x5d0_64 + (v9 << 2)), this->f0x5e0_64);
                    v9 = v9 + 1;
                } while (v8 != v9);
            }
        }
    }
    this->f0x5d8_16 = 0;
    this->f0x5e8_64 = 0;
    this->f0x600_16 = 0;
    this->f0x5f0_8 = 1;
    this->f0x610_64 = 0;
    if (this->f0x6d8_64 != 0) {
        v10 = (struct s_1417f72d0_35 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1728)));
        if (v10 != NULL) {
            v11 = this->f0x6d0_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(this->f0x6c8_64 + (v12 << 2)), this->f0x6d8_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    this->f0x6d0_16 = 0;
    v13 = ((char *)((void *)this)) + 304;
    this->f0x6e0_64 = 0;
    sub_1452a2440(((char *)((void *)this)) + 2256);
    ((struct class_1465f6400 *)((struct class_1465f6400 *)v13))->class_1464029b0__vf4_off1();
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void class_1465f6400::class_1464029b0__vf4_off1()
{
    sub_140d48f30(((struct class_1464029b0 *)(this)), 0); return;
}
