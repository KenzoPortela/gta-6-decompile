#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee3b40_1 s_1401906a0_34
#define s_140ee3b80_33 s_140073030_34
#define s_140ee3bb0_32 s_1400b7600_39

struct s_140ee3b80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3b80_32) == 24, "");
struct s_140ee3bf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[516];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[260];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[12];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3bf0_0) == 840, "");

struct class_1463008d0;
struct s_1401906a0_34;
struct s_140ee3bf0_0;
#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;

int32_t sub_140ee3b80(struct s_144e91330_0 *a1);
int32_t sub_140ee3bb0(void *a1);
uint64_t sub_140ee3bf0(struct s_140ee3bf0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
