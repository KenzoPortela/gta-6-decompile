#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140823bd0_1 s_1400016d0_33
#define s_140823d40_2 s_1400016d0_33
#define s_140823bd0_0 s_140073c90_0
#define s_140823bd0_32 s_140001440_32
#define s_140823d40_33 s_14000b830_32

struct s_140823cf0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823cf0_32) == 306, "");
struct s_140823d40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823d40_32) == 40, "");

struct s_140073c90_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140823bd0(struct s_140823bd0_0 *a1, struct s_140823bd0_1 *a2, uint32_t a3, void *a4);
int8_t sub_140823ce0(uint32_t a1);
int8_t sub_140823cf0(uint32_t a1);
int32_t sub_140823d40(uint64_t a1, uint64_t a2, struct s_140823d40_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
