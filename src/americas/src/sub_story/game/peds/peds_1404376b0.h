#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404376b0_0 s_1400016d0_33
#define s_1404376b0_35 s_1400b2080_32

struct s_1404376b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404376b0_32) == 24, "");
struct s_1404376b0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404376b0_33) == 376, "");
struct s_1404376b0_34 {
    uint8_t _pad_0x0[340];
    uint16_t f0x154_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404376b0_34) == 342, "");

struct s_1400016d0_33;

int8_t sub_1404376b0(struct s_1404376b0_0 *a1);

#ifdef __cplusplus
}
#endif
