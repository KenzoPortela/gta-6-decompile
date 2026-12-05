#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c46e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/143102ac0.h"
#include "unsorted/1451b46d0.h"

uint64_t sub_140c46e70(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v12, *v13;
    uint32_t v2, v6, v8, v11, v15;
    struct s_140c46e70_33 *v3;
    struct s_140c46e70_32 *v4;
    uint16_t v5, v10;
    bool v7;
    struct s_140c46e70_34 *v9;
    uint8_t v14;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a2 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140c46e70_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a3 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v11 = a3 >> 16;
    if (v11 >= v10 || v3 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    if (v3->f0x2b_8 != 11) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v3 = (struct s_140c46e70_33 *)((uint64_t)v11 * 52);
    v13 = v12 + (uint64_t)v3;
    if (*(uint8_t *)(v13 + 43) != 11) {
        *(uint32_u *)a1 = 0xffffffff;
        return (uint64_t)v3;
    }
    v14 = *(uint8_t *)(v13 + 44);
    if (v14 != 2) {
        if (v14 != 1) {
            return sub_1431197a0(a1, a3, a2, 0);
        }
        v3 = (struct s_140c46e70_33 *)(uint64_t)v14;
    } else {
        v3 = (struct s_140c46e70_33 *)sub_1451b69f0(v1, a2, a3);
        if (v3 != NULL) {
            v15 = *(uint32_u *)((void *)v3 + 20);
            *(uint32_u *)a1 = v15;
            return v15;
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return (uint64_t)v3;
}
