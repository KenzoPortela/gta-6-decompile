#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d3200_32 s_140001550_32
#define s_1407d3200_33 s_140003c30_33
#define s_1407d3200_34 s_140003a10_33
#define s_1407d3280_32 s_140051bc0_32

struct s_1407d3200_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3200_0) == 16, "");
struct s_1407d3200_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3200_35) == 4784, "");
struct s_1407d3280_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3280_2) == 32, "");

struct s_1407d3200_0;
struct s_1407d3280_2;

void *sub_1407d3200(struct s_1407d3200_0 *a1, struct s_1407d3280_2 *a2);
void sub_1407d3280(uint32_t a1, uint32_t a2, struct s_1407d3280_2 *a3);

#ifdef __cplusplus
}
#endif
