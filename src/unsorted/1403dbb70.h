#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403dbb70_1 s_1403dbb10_0
#define s_1403dbba0_1 s_140001440_32

struct s_1403dbba0_0 {
    uint8_t _pad_0x0[13352];
    uint32_t f0x3428_32;
    uint8_t _pad_0x342c[4];
    uint64_t f0x3430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbba0_0) == 13368, "");

struct s_1403dbb10_0;
struct s_1403dbba0_0;
struct s_140001440_32;

int32_t sub_1403dbb70(struct s_1403dbba0_0 *a1, struct s_1403dbb70_1 *a2);
int32_t sub_1403dbba0(struct s_1403dbba0_0 *a1, struct s_1403dbba0_1 *a2);

#ifdef __cplusplus
}
#endif
