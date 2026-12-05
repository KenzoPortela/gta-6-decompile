#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038e820_33 s_140072420_39
#define s_144d9e2f0_0 s_1400525e0_35

struct s_14038e820_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e820_0) == 32, "");
struct s_14038e820_32 {
    uint8_t _pad_0x0[309];
    uint8_t f0x135_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e820_32) == 310, "");

struct s_14038e820_0;
struct s_1400525e0_35;

int8_t sub_14038e820(struct s_14038e820_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
