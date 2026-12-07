#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d6e0_33 s_1400b3230_39
#define s_14094d6e0_35 s_140050480_35

struct s_14094d6b0_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d6b0_32) == 4304, "");
struct s_14094d6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4016];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1843];
    uint8_t f0x1744_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d6e0_0) == 5957, "");
struct s_14094d6e0_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d6e0_34) == 4288, "");
#define s_14094d6e0_32 class_1462e6510

struct s_14094d6e0_0;

int32_t sub_14094d6b0(uint32_t a1);
int32_t sub_14094d6e0(struct s_14094d6e0_0 *a1);

#ifdef __cplusplus
}
#endif
