#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145418850_0 s_140901a10_0
#define s_145418850_32 s_1416b5d50_34
#define s_145418850_34 s_144fc2d90_34
#define s_140901a10_0 s_140003fc0_0

struct s_145418850_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145418850_1) == 40, "");
#define s_145418850_33 class_1465e87d0
#define s_145418b70_0 class_1465e87d0

struct class_1465ec1c0;
struct s_140003fc0_0;
struct s_145418850_1;
#define s_145418b70_0 class_1465e87d0
struct class_1465e87d0;

uint64_t sub_145418850(struct s_145418850_0 *a1, struct s_145418850_1 *a2);
int8_t sub_145418b70(struct s_145418b70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
