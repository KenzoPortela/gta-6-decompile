#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c9be0_2 s_14002dec0_36
#define s_1442c9be0_35 s_1405b62e0_38
#define s_1442c9be0_36 s_140001440_32
#define s_1442c9be0_37 s_140405da0_32

struct s_1442c9be0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9be0_32) == 24, "");
struct s_1442c9be0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[180];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9be0_33) == 224, "");
struct s_1442c9be0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[180];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9be0_34) == 224, "");

struct s_14002dec0_36;

void *class_1465d7840__vf1(uint64_t a1, void *a2, struct s_1442c9be0_2 *a3);

#ifdef __cplusplus
}
#endif
