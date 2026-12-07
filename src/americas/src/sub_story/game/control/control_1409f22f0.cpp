#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f22f0.h"
#include "americas/src/sub_story/game/system/system_14034bc20.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14321cda0.h"

int8_t class_1465b14e0::vf16()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1409f2300(this) ^ 1;
    return v1;
}

int32_t sub_1409f2300(struct class_1465b14e0 *a1)
{
    struct s_1409f2300_32 *v1;
    struct s_1409f2300_33 *v2;
    void *v3, *v7;
    struct s_1409f2300_34 *v4;
    uint32_t v5, v9;
    uint64_t v6, v8;

    v1 = (struct s_1409f2300_32 *)a1->f0x38_64;
    if (v1->f0xe4_8 != 0) {
        return 0;
    }
    v2 = (struct s_1409f2300_33 *)a1->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0xb8_64 == 0 || a1->f0x18_64 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x48_64;
    if (((v3 != NULL) & (a1->f0x40_64 != 0)) == 1 && *(uint8_t *)v3 != 1) {
        return 0;
    }
    if (a1->f0xc2_8 != 0) {
        return 1;
    }
    v4 = (struct s_1409f2300_34 *)a1->f0x50_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14034bc20(((void *)(v2->f0xa0_64)), v2->f0xa8_16, v4) == 0) {
        return 0;
    }
    v5 = v1->f0xe0_32;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_14321cda0)(v5,   &v6);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        v4 = (struct s_1409f2300_34 *)a1->f0x50_64;
    }
    v7 = (void *)v4->f0x30_64;
    if ((v4->f0x26_8 != 1 || *(uint8_t *)(((char *)(v7)) + 13) == 0) && *(uint8_t *)(((char *)(v7)) + 15) == 0) {
        v8 = sub_140809a90(v4);
        v9 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    } else {
        v9 = 1;
    }
    return v9;
}
