#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127c480_32 s_1400095e0_32
#define s_14127c480_33 s_140005030_32

struct s_14127c480_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c480_0) == 80, "");

struct s_14127c480_0;

int8_t sub_14127c480(struct s_14127c480_0 *a1);

#ifdef __cplusplus
}
#endif
