#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fec0e0_1 s_1400016d0_33
#define s_142fec0e0_32 s_1400016d0_33
#define s_142fec0e0_0 s_1404f4ef0_43
#define s_142fec0e0_3 s_1401004e0_33
#define s_142fec0e0_33 s_1408eeb30_33
#define s_142fec0e0_35 s_1401004e0_33

struct s_142fec0e0_34 {
    uint8_t _pad_0x0[8760];
    uint64_t f0x2238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fec0e0_34) == 8768, "");

struct s_1404f4ef0_43;
struct s_1400016d0_33;
struct s_1401004e0_33;

int32_t sub_142fec0e0(struct s_142fec0e0_0 *a1, struct s_142fec0e0_1 *a2, uint32_t a3, struct s_142fec0e0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
