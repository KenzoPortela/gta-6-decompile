#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140539a60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539a60_0) == 16, "");
struct s_140539a60_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539a60_32) == 224, "");
struct s_140539a60_33 {
    uint8_t _pad_0x0[5472];
    uint32_t f0x1560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539a60_33) == 5476, "");
#define s_140539ac0_0 class_1465a8b10

struct s_1402b5780_2;
struct s_140539a60_0;
#define s_140539ac0_0 class_1465a8b10
struct class_1465a8b10;

int8_t sub_140539a60(struct s_140539a60_0 *a1, struct s_1402b5780_2 *a2);
void sub_140539aa0(uint64_t a1, uint64_t a2);
void sub_140539ac0(struct s_140539ac0_0 *a1, struct s_1402b5780_2 *a2);

#ifdef __cplusplus
}
#endif
