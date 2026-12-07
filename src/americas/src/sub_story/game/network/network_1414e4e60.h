#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e5360_0 s_1414e4e60_32
#define s_1414e5360_32 s_140001830_35

struct s_1414e4e60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_0) == 16, "");
struct s_1414e4e60_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_1) == 24, "");
struct s_1414e4e60_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_32) == 48, "");
struct s_1414e4fc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4fc0_1) == 57, "");
#define s_1414e4fc0_0 class_1461d96f0

struct s_1414e4e60_0;
struct s_1414e4e60_1;
#define s_1414e4fc0_0 class_1461d96f0
struct class_1461d96f0;
struct s_1414e4fc0_1;
struct s_1414e4e60_32;

void sub_1414e4e60(struct s_1414e4e60_0 *a1, struct s_1414e4e60_1 *a2);
int8_t sub_1414e4fc0(struct s_1414e4fc0_0 *a1, struct s_1414e4fc0_1 *a2);
void sub_1414e5360(struct s_1414e5360_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
