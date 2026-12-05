#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14122e200_0 s_140f23eb0_0
#define s_14122e4b0_0 s_140f23eb0_0
#define s_14122e280_3 s_140004550_0
#define s_14122e4b0_32 s_14000bb80_33
#define s_14122e8b0_2 s_1407d3280_2
#define s_14122e8b0_32 s_140051bc0_32

struct s_14122e280_0 {
    uint8_t _pad_0x0[3781];
    uint8_t f0xec5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e280_0) == 3782, "");
struct s_14122e4b0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint16_t f0x50_16;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e4b0_1) == 83, "");
struct s_14122e8b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[292];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[2525];
    uint8_t f0xb16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e8b0_1) == 2839, "");

struct s_140f23eb0_0;
struct s_14122e280_0;
struct s_140004550_0;
struct s_140f23eb0_0;
struct s_14122e4b0_1;
struct s_14122e8b0_1;
struct s_1407d3280_2;

void sub_14122e200(struct s_14122e200_0 *a1);
void sub_14122e280(struct s_14122e280_0 *a1, uint8_t a2, void *a3, struct s_14122e280_3 *a4);
void sub_14122e4b0(struct s_14122e4b0_0 *a1, struct s_14122e4b0_1 *a2);
int32_t sub_14122e8b0(uint32_t a1, struct s_14122e8b0_1 *a2, struct s_14122e8b0_2 *a3);

#ifdef __cplusplus
}
#endif
