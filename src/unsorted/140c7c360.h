#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7c360_0 s_140238170_36
#define s_140c7c360_2 s_140103c40_33

struct s_140c7c360_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7c360_32) == 64, "");

struct s_140238170_36;
struct s_140103c40_33;

int16_t sub_140c7c360(struct s_140c7c360_0 *a1, uint32_t a2, struct s_140c7c360_2 *a3, void *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
