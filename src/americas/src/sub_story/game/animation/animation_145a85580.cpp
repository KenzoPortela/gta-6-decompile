#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"

struct s_145a855b0_0 *sub_145a85580(void *a1, struct s_145a855b0_1 *a2)
{
    struct s_145a855b0_0 *v1;

    v1 = (struct s_145a855b0_0 *)sub_145a85610(a1);
    if (v1 != NULL) {
        sub_145a855b0(v1, a2);
    }
    return v1;
}

struct s_145a855b0_0 *sub_145a855b0(struct s_145a855b0_0 *a1, struct s_145a855b0_1 *a2)
{
    sub_14164d6f0(a1, ((struct s_140083b20_1 *)(a2)));
    a1->f0x160_64 = a2->f0x160_64;
    a1->f0x168_64 = a2->f0x168_64;
    a1->f0x170_32 = a2->f0x170_32;
    a1->f0x174_32 = a2->f0x174_32;
    return a1;
}

void *sub_145a85610(void *a1)
{
    void *v1, *v3, *v6, *v8;
    uint8_t v2;
    uint64_t v4, v5, v10;
    uint32_t v7, v9;

    v1 = ((char *)(a1)) + 1;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a1)) + 16;
    if (v2 != 0) {
        v4 = (uint64_t)((uint32_t)v2 << 7) * 3;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        do {
            v8 = ((char *)(a1)) + v5;
            if ((*(uint8_t *)(((char *)(v8)) + 242) & 4) == 0) goto continue_b6;
            v9 = (uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v8)) + 388));
            if (((v9 > v7) | (v6 == NULL)) != 0) {
                v6 = ((char *)(v3)) + v5;
                v7 = v9;
            }
        continue_b6:
            v5 = v5 + 384;
        } while (v4 != v5);
        v10 = v2;
    } else {
        v10 = 0;
        v6 = NULL;
    }
    if ((uint8_t)v10 != *(uint8_t *)a1) {
        *(uint8_t *)v1 = v10 + 1;
        v6 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint8_t)v10 * 3) << 7);
        ((struct class_1463b7340 *)((struct class_1463b7340 *)v6))->ctor_2();
    }
    return v6;
}
