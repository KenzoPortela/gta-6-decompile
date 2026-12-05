#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a4030_16 s_1400016d0_33
#define s_1410a4030_32 s_1400016d0_33
#define s_1410a3da0_0 s_140c2f900_0
#define s_1410a3ed0_0 s_1410a3da0_0
#define s_1410a3ed0_33 s_140001440_32

struct s_1410a3ed0_32 {
    uint8_t _pad_0x0[1228];
    uint16_t f0x4cc_16;
    uint8_t _pad_0x4ce[36];
    uint8_t f0x4f2_8;
    uint8_t _pad_0x4f3[1];
    uint32_t f0x4f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3ed0_32) == 1272, "");
struct s_1410a3ed0_34 {
    uint8_t _pad_0x0[1266];
    uint8_t f0x4f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3ed0_34) == 1267, "");

struct s_140c2f900_0;
struct s_140c2f900_0;
struct s_1400016d0_33;

void sub_1410a3da0(struct s_1410a3da0_0 *a1);
void sub_1410a3ed0(struct s_1410a3ed0_0 *a1, uint32_t a2, int32_t a3);
struct s_1410a4030_16 *sub_1410a4030(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
