#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd9ff0_32 s_1400016d0_33
#define s_140fd9ff0_33 s_14002cd70_0
#define s_140fd9ff0_34 s_140fa3a70_37

struct s_140fd9ff0_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[3];
    uint8_t f0x53_8;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ff0_2) == 92, "");

struct s_140fd9ff0_2;

int8_t sub_140fd9ff0(uint64_t a1, uint32_t a2, struct s_140fd9ff0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
