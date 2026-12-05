#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f8fb0_33 s_1400f8e20_32
#define s_1407f8fb0_34 s_1400f8e20_32
#define s_1407f8e40_0 s_1406b89c0_33
#define s_1407f8e40_32 s_140057970_32
#define s_1407f8e40_33 s_1400019e0_34
#define s_145246850_1 s_1400f8c10_1

struct s_1407f8fb0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8fb0_32) == 32, "");

struct s_1406b89c0_33;
struct s_1400f8c10_1;

uint64_t sub_1407f8e40(struct s_1407f8e40_0 *a1);
void *sub_1407f8f80(void *a1);
int8_t sub_1407f8f90(uint32_t a1, void *a2);
uint64_t sub_1407f8fb0(void *a1, struct s_145246850_1 *a2);

#ifdef __cplusplus
}
#endif
