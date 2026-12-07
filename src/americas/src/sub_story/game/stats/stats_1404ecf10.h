#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ecf10_32 s_1401eaf20_33
#define s_1404ecf10_33 s_1404184a0_51

struct s_1404ecf10_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[142];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ecf10_34) == 251, "");

uint64_t sub_1404ecf10(uint32_t a1);

#ifdef __cplusplus
}
#endif
