#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424b6570_32 s_1400016d0_33
#define s_1424b6570_0 s_1424b6530_0
#define s_1424b6670_32 s_140006c10_32
#define s_1424b6770_32 s_1400f8e20_33
#define s_1424b67b0_32 s_140006c10_32
#define s_1424b67f0_32 s_140006c10_32
#define s_1424b67f0_33 s_140006c10_32
#define s_1450caf90_0 s_1400016d0_33

struct s_1424b6530_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b6530_0) == 18, "");
struct s_1424b6570_33 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
    uint64_t f0x2130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b6570_33) == 8504, "");

struct s_1424b6530_0;
struct s_1424b6530_0;
struct s_1400016d0_33;

struct s_1424b6530_0 *sub_1424b6530(struct s_1424b6530_0 *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint32_t a4);
void sub_1424b6570(struct s_1424b6570_0 *a1);
void sub_1424b6640(void *a1);
int32_t sub_1424b6670(uint32_t a1, struct s_1450caf90_0 *a2);
int32_t sub_1424b6770(uint32_t a1, void *a2);
int32_t sub_1424b67b0(uint32_t a1);
int32_t sub_1424b67f0(void);
uint64_t sub_1424b6850(uint32_t a1);

#ifdef __cplusplus
}
#endif
