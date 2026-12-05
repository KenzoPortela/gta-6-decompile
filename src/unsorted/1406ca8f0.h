#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406cabb0_34 s_140405da0_33
#define s_1406ca8f0_1 s_140001440_32
#define s_1406ca8f0_32 s_140001830_35
#define s_1406cabb0_32 s_140001550_32
#define s_1406cabb0_33 s_140001440_32
#define s_1406cabb0_35 s_140003a10_33
#define s_1406cabb0_36 s_140518cf0_33
#define s_1406cabb0_37 s_14047a810_33
#define s_1406cabb0_38 s_140003a10_33
#define s_1406cacf0_0 s_140003fc0_0

struct s_1406cabb0_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cabb0_0) == 16, "");
#define s_1406ca8f0_0 class_1465450a0

#define s_1406ca8f0_0 class_1465450a0
struct class_1465450a0;
struct s_140001440_32;
struct s_1406cabb0_0;
struct s_140003fc0_0;

uint64_t sub_1406ca8f0(struct s_1406ca8f0_0 *a1, struct s_1406ca8f0_1 *a2);
void sub_1406cabb0(struct s_1406cabb0_0 *a1);
void sub_1406cacf0(struct s_1406cacf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
