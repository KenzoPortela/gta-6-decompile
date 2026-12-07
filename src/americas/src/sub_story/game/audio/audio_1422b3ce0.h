#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b3ce0_0 s_140242ce0_33
#define s_1422b3ce0_32 s_140001440_34

struct s_1422b3ce0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b3ce0_2) == 65, "");

struct s_140242ce0_33;
struct s_1422b3ce0_2;

void sub_1422b3ce0(struct s_1422b3ce0_0 *a1, uint16_t a2, struct s_1422b3ce0_2 *a3);

#ifdef __cplusplus
}
#endif
