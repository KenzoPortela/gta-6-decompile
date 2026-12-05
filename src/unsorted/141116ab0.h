#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141116ab0_32 s_140001550_32
#define s_141116ab0_33 s_140003a10_33
#define s_141116ab0_34 s_140003fc0_33

struct s_141116ab0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116ab0_0) == 120, "");

struct s_141116ab0_0;

struct s_141116ab0_0 *sub_141116ab0(struct s_141116ab0_0 *a1);

#ifdef __cplusplus
}
#endif
