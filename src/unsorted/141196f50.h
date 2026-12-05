#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141196f50_2 s_14005f8f0_1
#define s_141196f50_33 s_1400065c0_32

struct s_141196f50_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[28];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196f50_0) == 200, "");
struct s_141196f50_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196f50_32) == 160, "");

struct s_141196f50_0;
struct s_14005f8f0_1;

int32_t sub_141196f50(struct s_141196f50_0 *a1, void *a2, struct s_141196f50_2 *a3);

#ifdef __cplusplus
}
#endif
