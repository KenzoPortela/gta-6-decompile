#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074ccf0_0 s_140095400_0

struct s_14074ccf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1221];
    uint8_t f0x599_8;
    uint8_t _pad_0x59a[262];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ccf0_1) == 1700, "");
struct s_14074ccf0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[376];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ccf0_2) == 388, "");

struct s_140095400_0;
struct s_14074ccf0_1;
struct s_14074ccf0_2;

int8_t sub_14074ccf0(struct s_14074ccf0_0 *a1, struct s_14074ccf0_1 *a2, struct s_14074ccf0_2 *a3);

#ifdef __cplusplus
}
#endif
