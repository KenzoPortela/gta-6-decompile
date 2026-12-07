#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bbb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"

void class_14647eac0::vf6(struct s_14055bd90_1 *a2)
{
    struct s_1414bbb90_32 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct s_1414bbb90_32 *)sub_1414bbbe0(this->f0x8_32, a2);
        if (v1 != NULL) {
            sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), this->f0xc_32, this->f0x10_8); return;
        }
    }
    return;
}

void *sub_1414bbbe0(uint32_t a1, struct s_1414bbbe0_1 *a2)
{
    struct s_1414bbbe0_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return NULL;
    }
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (__builtin_expect(!!(a1 != 0), 1)) {
            if (__builtin_expect(!!(a1 != 1), 1)) {
                return NULL;
            }
            a2 = (struct s_1414bbbe0_1 *)a2->f0x18_64;
            if (a2 == NULL) {
                return NULL;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
                return NULL;
            }
        }
        return ((void *)(VCALL(a2, 31)(a2)));
    }
    v1 = (struct s_1414bbbe0_32 *)VCALL(a2, 47)(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
        for (;;) {
        L_b4:
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                return v2;
            }
            a2 = (struct s_1414bbbe0_1 *)a2->f0x18_64;
            if (a2 == NULL) {
                return NULL;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
                return NULL;
            }
            v1 = (struct s_1414bbbe0_32 *)VCALL(a2, 47)(a2);
            if (v1 != NULL) break;
            v2 = NULL;
        }
    }
    v2 = (void *)v1->f0x10_64;
    goto L_b4;
}
