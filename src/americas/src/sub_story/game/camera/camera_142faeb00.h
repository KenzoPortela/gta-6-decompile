#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142faeb00_1 s_1400016d0_33
#define s_142faeb00_32 s_140a0b1b0_0
#define s_142faeb00_33 s_140596da0_39
#define s_141564050_0 s_1400016d0_33

struct s_142faeb00_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[132];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[1024];
    uint32_t f0x7a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142faeb00_34) == 1964, "");
#define s_142faeb00_0 class_1463b5c60

struct class_1463b5c60;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_142faeb00(struct class_1463b5c60 *a1, struct s_142faeb00_1 *a2, struct s_141564050_0 *a3);

#ifdef __cplusplus
}
#endif
