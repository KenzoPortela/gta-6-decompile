#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b20d0_2 s_14002dec0_36
#define s_1442b20d0_34 s_14001cf20_0
#define s_1442b20d0_35 s_143684930_1
#define s_1442b20d0_36 s_140003340_34
#define s_1442b20d0_37 s_140003340_34

struct s_1442b20d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b20d0_32) == 32, "");
struct s_1442b20d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b20d0_33) == 76, "");

struct s_14002dec0_36;

void *class_1465d8e90__vf14(uint64_t a1, void *a2, struct s_1442b20d0_2 *a3);

#ifdef __cplusplus
}
#endif
