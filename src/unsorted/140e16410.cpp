#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e16410.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/140e16550.h"
#include "unsorted/140e16580.h"
#include "unsorted/144d9f880.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

void class_14670cba0::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    this->sub_140e16450();
    if (this->f0x98_32 != 0) {
        this->f0x80_8 = this->f0x80_8 | 0x10;
    }
    return;
}

void class_14670cba0::sub_140e16450()
{
    void *v1, *v3, *v4, *v7, *v9, *v10, *v12, *v13;
    struct s_144d9f880_0 *v2;
    struct s_144d9f880_0 *v5;
    struct s_140e16450_33 *v6;
    uint32_t v8;
    struct s_144d9f880_0 *v11;
    struct s_144d9f880_0 *v14;
    uint64_t local_20;

    this->f0x98_32 = 0;
    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_146dd9630;
    if ((uint8_t)sub_144d9f880(v2, v3) == 0) {
        v4 = *(ptr_u *)(this->f0x8_64 + 56);
        v5 = (struct s_144d9f880_0 *)VCALL(v4, 1)(v4, v3);
        if ((uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd9658))) == 0) {
            return;
        }
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    v6 = (struct s_140e16450_33 *)local_20;
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e16550(v7) != 0) {
        v8 = 1;
        this->f0x98_32 = v8;
        return;
    }
    v9 = (void *)v6->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e16580(v9) == 0) {
        return;
    }
    v10 = *(ptr_u *)(this->f0x8_64 + 56);
    v11 = (struct s_144d9f880_0 *)VCALL(v10, 1)(v10);
    v12 = *(ptr_u *)&g_146dd9678;
    if ((uint8_t)sub_144d9f880(v11, v12) != 0) {
        v8 = 2;
    } else {
        v13 = *(ptr_u *)(this->f0x8_64 + 56);
        v14 = (struct s_144d9f880_0 *)VCALL(v13, 1)(v13, v12);
        if ((uint8_t)sub_144d9f880(v14, ((void *)(*(uint64_u *)&g_146dd9698))) == 0) {
            return;
        }
        v8 = 2;
    }
    this->f0x98_32 = v8;
    return;
}
