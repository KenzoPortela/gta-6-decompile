#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144212620_32 s_14004cb50_0
#define s_144212620_33 s_140001140_32
#define s_144212620_34 s_140001140_32

struct s_1442125e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442125e0_0) == 168, "");
struct s_144212620_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144212620_0) == 112, "");

struct s_1442125e0_0;
struct s_144212620_0;

int32_t sub_1442125e0(struct s_1442125e0_0 *a1);
int8_t sub_144212620(struct s_144212620_0 *a1);

#ifdef __cplusplus
}
#endif
