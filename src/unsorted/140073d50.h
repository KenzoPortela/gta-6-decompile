#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073e80_32 s_140003c30_33

struct s_140073d50_32 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[539];
    uint32_t f0x304_32;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073d50_32) == 780, "");
struct s_140073d50_34 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073d50_34) == 7952, "");
struct s_140073d50_35 {
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
    uint8_t _pad_0x764[2661];
    uint8_t f0x11c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073d50_35) == 4554, "");
#define s_140073d50_0 class_1462e6510
#define s_140073d50_33 class_1463e5de0

#define s_140073d50_0 class_1462e6510
struct class_1462e6510;

int8_t sub_140073d50(struct s_140073d50_0 *a1);
int8_t sub_140073e80(uint32_t a1);

#ifdef __cplusplus
}
#endif
