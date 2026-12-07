#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc880.h"
#include "americas/src/sub_story/game/task/ai_143c54940.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

void class_146537530::sub_14085b0c0(uint64_t a2)
{
    struct s_14085b0c0_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_14085b0c0_33 *v4;

    v1 = (struct s_14085b0c0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        if (this->f0x20_64 == 0) {
            sub_14085b1a0(((struct s_1403e5180_34 *)(this->f0x18_64))); return;
        }
    } else {
        v2 = 0;
        do {
            v3 = (void *)v1->f0x0_64;
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b5;
            this->vt->vf10(this, v3, a2);
            if ((v2 & 1) == 0) {
                v2 = (uint8_t)sub_14085b160(v4->f0x9c_32) != 0 ? 1 : (uint32_t)v2;
            }
        continue_b5:
            v1 = (struct s_14085b0c0_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        if (this->f0x20_64 == 0) {
            if ((v2 & 1) != 0) {
                this->sub_143c54940();
            }
            sub_14085b1a0(((struct s_1403e5180_34 *)(this->f0x18_64))); return;
        }
        if ((v2 & 1) != 0) {
            sub_14085b1a0(((struct s_1403e5180_34 *)(this->f0x18_64))); return;
        }
    }
    this->sub_1410bc880();
    sub_14085b1a0(((struct s_1403e5180_34 *)(this->f0x18_64))); return;
}

int8_t sub_14085b160(uint32_t a1)
{
    struct s_14085b160_32 *v1;
    struct s_14085b160_33 *v2;

    v1 = (struct s_14085b160_32 *)sub_145238e40(a1);
    if (v1 != NULL && v1->f0x14_32 == 3) {
        v2 = (struct s_14085b160_33 *)sub_144fa1860(a1);
        if (v2 == NULL || (int8_t)v2->f0xe43_8 <= -1) {
            return 1;
        }
    }
    return 0;
}

void sub_14085b1a0(struct s_14085b1a0_0 *a1)
{
    uint32_t v1;
    int64_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = a1->f0x800_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int32_t)(v1 - 1);
    v3 = v1;
    v4 = v1;
    v5 = ((char *)((void *)a1)) + (v2 << 5) + 32;
    for (;;) {
        v6 = v3 - 1;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)((void *)a1)) + (v6 << 5) + 16)) <= 0x7530) goto continue_b3;
        if ((int32_t)v4 <= (int32_t)v3) {
            v4 = (uint32_t)v4 - 1;
        } else {
            v7 = v5;
            v8 = v2;
            do {
                v8 = v8 + 1;
                *(v256_u *)(((char *)(v7)) - 32) = *(v256_u *)v7;
                v4 = (int64_t)(int32_t)a1->f0x800_32 - 1;
                v7 = ((char *)(v7)) + 32;
            } while (v8 < v4);
        }
        a1->f0x800_32 = v4;
    continue_b3:
        if (v3 != 1) {
            v3 = v6;
            v5 = ((char *)(v5)) - 32;
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
