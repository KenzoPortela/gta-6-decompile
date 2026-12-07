#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141792670_32 s_1400016d0_33
#define s_141792670_0 s_1404f4ef0_43
#define s_141792670_34 s_14000b810_32
#define s_141792670_35 s_140014650_34
#define s_141792670_36 s_140057c80_38

struct s_141792670_33 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792670_33) == 112, "");

struct class_1463b0070;

int8_t sub_141792670(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
