#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1463ac560::vf4(struct s_14139c990_1 *a2)
{
    struct s_14139c990_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v12;
    struct s_14139c990_33 *v4;
    uint64_t v6, v8;
    uint8_t v10;
    void *v11;

    v1 = (struct s_14139c990_32 *)a2->f0xd8_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_14139c990_32 *)v1->f0x0_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_14139c990_32 *)v1->f0x128_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_14139c990_32 *)v1->f0x0_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = this->f0x10_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1->f0x0_32;
        v1 = (struct s_14139c990_32 *)sub_14139ca50(v3);
        return (uint8_t)(uint64_t)v1 & 1;
    }
    v4 = (struct s_14139c990_33 *)v1->f0x20_64;
    if (v4 == NULL) {
        v3 = v1->f0x0_32;
        v1 = (struct s_14139c990_32 *)sub_14139ca50(v3);
        return (uint8_t)(uint64_t)v1 & 1;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        v3 = v1->f0x0_32;
        v1 = (struct s_14139c990_32 *)sub_14139ca50(v3);
        return (uint8_t)(uint64_t)v1 & 1;
    }
    v6 = v4->f0x8_64;
    v7 = v5 - 1;
    v8 = v7 & v2;
    v9 = *(uint32_u *)(v6 + (v8 << 3));
    v10 = v9 != 0;
    if (((v9 == v2) | (v9 == 0)) == 0) {
        v11 = (void *)(v6 + 8);
        do {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v6) >> 3) & v7;
            v12 = *(uint32_u *)(v6 + (v8 << 3));
            v10 = v12 != 0;
        } while (v12 != 0 && v12 != v2);
    }
    if (v10 != 0) {
        v1 = (struct s_14139c990_32 *)(v6 + (v8 << 3) + 4);
    }
    v3 = v1->f0x0_32;
    v1 = (struct s_14139c990_32 *)sub_14139ca50(v3);
    return (uint8_t)(uint64_t)v1 & 1;
}

int8_t sub_14139ca50(uint32_t a1)
{
    uint32_t v1;
    struct s_14139ca50_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14139ca50_32 *)(*(ptr_u *)&g_149e250a8));
    v3 = (uint64_t)v1 * 112;
    while (v2->f0x30_32 != a1) {
        if (v3 == 112) {
            return 0;
        }
        v2 = ((struct s_14139ca50_32 *)(((char *)((void *)v2)) + 112));
        v3 = v3 - 112;
    }
    return v2->f0x60_64 != 0;
}
