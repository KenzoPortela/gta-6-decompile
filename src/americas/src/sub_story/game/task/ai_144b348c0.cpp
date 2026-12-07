#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b348c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_14415a840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144b348c0(struct class_1466d7400 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x980_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 2432);
    }
    a1->f0x980_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x910_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 2320);
    }
    a1->f0x910_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x8a0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 2208);
    }
    a1->f0x8a0_64 = 0;
    sub_14415a840(((char *)((void *)a1)) + 1792);
    if (a1->f0x4d2_16 != 0) {
        v4 = a1->f0x4c8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x4c2_16 != 0) {
        v5 = a1->f0x4b8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x4b2_16 != 0) {
        v6 = a1->f0x4a8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x4a2_16 != 0) {
        v7 = a1->f0x498_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x492_16 != 0) {
        v8 = a1->f0x488_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x482_16 != 0) {
        v9 = a1->f0x478_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 880)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 832)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 784)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 736)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
