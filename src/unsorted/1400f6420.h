#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f6420_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f6420_0) == 40, "");
struct s_1400f6420_32 {
    uint8_t _pad_0x0[944];
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f6420_32) == 948, "");

struct s_1400f6420_0;

int8_t sub_1400f6420(struct s_1400f6420_0 *a1);
int8_t sub_1400f6430(uint32_t a1);

#ifdef __cplusplus
}
#endif
