#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000d780_0 s_14000cc40_0
#define s_14000cc40_0 s_140001550_33

struct s_14000d780_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d780_1) == 24, "");
struct s_14000d780_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d780_32) == 17, "");

struct s_140001550_33;
struct s_14000d780_1;

int8_t sub_14000d780(struct s_14000d780_0 *a1, struct s_14000d780_1 *a2);

#ifdef __cplusplus
}
#endif
