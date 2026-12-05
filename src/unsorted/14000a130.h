#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000a130_0 s_140009e40_0
#define s_14000a130_32 s_1400095e0_32
#define s_14000a130_34 s_1400095e0_35

struct s_14000a130_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a130_33) == 84, "");

struct s_140009e40_0;

int32_t sub_14000a130(struct s_14000a130_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
