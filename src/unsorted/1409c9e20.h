#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c9e20_0 s_1400df830_32
#define s_1409c9e20_33 s_1400095e0_32
#define s_1409c9f30_0 s_1401ec2b0_35

struct s_1409c9e20_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c9e20_32) == 64, "");

struct s_1400df830_32;
struct s_1401ec2b0_35;

void sub_1409c9e20(struct s_1409c9e20_0 *a1, uint128_t a2, uint128_t a3, float a4);
uint64_t sub_1409c9ea0(int32_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_1409c9f30(struct s_1409c9f30_0 *a1, float a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
