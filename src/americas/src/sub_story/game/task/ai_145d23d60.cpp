#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d23d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/camera/camera_1430524f0.h"
#include "americas/src/sub_story/game/script/script_143648130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145d23d60(struct s_145d23d60_0 *a1, struct s_145d23d60_1 *a2)
{
    void *v1;
    uint16_t v2;
    struct class_14647d620 *v3;

    a2->f0x0_32 = a1->f0x690_32;
    v1 = *(ptr_u *)(((char *)((void *)a1)) - 248);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_14138dc30(a1->f0x50_64, a1->f0x29c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)((a1->f0x30_8 & 8) == 0) << 3) + 752);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 81) & 2) != 0) {
        a2->f0x1c_32 = 0x9ca5faa3;
        a2->f0x20_16 = 257;
    }
    if ((a1->f0x4c_8 & 0x40) != 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 80);
    if (((uint8_t)v2 & 1) == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct class_14647d620 *)sub_144f97130(24);
    if (v3 == NULL) {
        v1 = (void *)v3;
    } else {
        v1 = (void *)((struct class_14647d620 *)(v3))->ctor();
    }
    a2->f0x28_64 = (uint64_t)v3;
    v3->f0xc_32 = 0xae170c1e;
    if ((v2 >> 9) & 1) {
        v3->f0x10_32 = 0x9ca5faa3;
        v3->f0x14_8 = 1;
    }
    return (uint64_t)v1;
}
