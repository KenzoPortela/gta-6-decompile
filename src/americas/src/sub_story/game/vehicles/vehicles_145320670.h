#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145320840_0 s_14068af00_0
#define s_1453209c0_0 s_14068af00_0

struct s_145320670_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145320670_32) == 92, "");
struct s_145320ad0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145320ad0_32) == 16, "");
struct s_145320ad0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145320ad0_33) == 16, "");
#define s_145320840_32 class_14631fbe0
#define s_145320670_33 class_146628a10

struct class_14631ebf0;
struct class_14631fbe0;
struct s_14068af00_0;
struct s_14068af00_0;

void sub_145320670(void);
void sub_145320840(struct s_145320840_0 *a1);
int8_t sub_145320910(struct s_1453209c0_0 *a1);
void class_14631fbe0__vf2(struct class_14631fbe0 *self);
int32_t sub_1453209c0(struct s_1453209c0_0 *a1);
void class_14631ebf0__vf10(struct class_14631ebf0 *self);

#ifdef __cplusplus
}
#endif
