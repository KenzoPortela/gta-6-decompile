#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400906e0_32 s_140006000_32

struct s_1400906e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400906e0_0) == 16, "");
struct s_1400906e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400906e0_33) == 52, "");

struct s_1400906e0_0;

int32_t sub_1400906e0(struct s_1400906e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
