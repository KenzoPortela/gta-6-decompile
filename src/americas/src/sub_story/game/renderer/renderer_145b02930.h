#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b02930_34 s_1400016d0_33
#define s_145b02930_1 s_140003340_34
#define s_145b02930_33 s_140001550_33
#define s_145b02930_35 s_1400019e0_34

struct s_145b02930_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b02930_0) == 136, "");
#define s_145b02930_32 class_1465fb480

struct s_145b02930_0;
struct s_140003340_34;

void sub_145b02930(struct s_145b02930_0 *a1, struct s_145b02930_1 *a2);

#ifdef __cplusplus
}
#endif
