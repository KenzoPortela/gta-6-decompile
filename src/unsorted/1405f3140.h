#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405f3140_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3140_32) == 296, "");
struct s_1405f31e0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f31e0_0) == 76, "");

struct s_1405f31e0_0;
struct s_14074e8f0_0;
struct s_14074ead0_0;

int8_t sub_1405f3140(void *a1);
int32_t sub_1405f31d0(uint32_t a1);
int32_t sub_1405f31e0(struct s_1405f31e0_0 *a1, uint32_t a2);
int32_t sub_1405f3210(struct s_14074e8f0_0 *a1);
int32_t sub_1405f3260(struct s_14074ead0_0 *a1);

#ifdef __cplusplus
}
#endif
