#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f3cc10_0 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[39];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3cc10_0) == 104, "");
#define s_144f3cc10_32 class_1465a9450

struct s_144f3cc10_0;

int8_t sub_144f3cc10(struct s_144f3cc10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
