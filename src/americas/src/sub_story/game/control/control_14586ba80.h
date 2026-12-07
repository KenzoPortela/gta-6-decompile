#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14586ba80_34 s_1402bd670_32
#define s_14586ba80_35 s_1402bd670_32
#define s_14586bb10_32 s_1402bd670_32
#define s_14586ba80_33 s_140007de0_32
#define s_141126550_0 s_140aa0d40_1
#define s_1412c7770_0 s_140ea9c60_2

struct s_14586ba80_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586ba80_1) == 24, "");
struct s_14586ba80_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586ba80_32) == 544, "");

struct s_140aa0d40_1;
struct s_140ea9c60_2;
struct s_14586ba80_1;

void sub_14586ba80(uint64_t a1, struct s_14586ba80_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4);
void *sub_14586bb10(void *a1);

#ifdef __cplusplus
}
#endif
