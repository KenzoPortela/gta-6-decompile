#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7b9f0_1 s_14002dec0_36
#define s_141b7b9f0_33 s_1404f5760_32
#define s_141b7b9f0_37 s_1402d7080_32
#define s_141b7b9f0_38 s_140001440_34
#define s_141b7b9f0_39 s_1402137d0_37
#define s_140567c50_1 s_1400016d0_33

struct s_141b7b9f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b9f0_34) == 32, "");
struct s_141b7b9f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b9f0_35) == 40, "");
struct s_141b7b9f0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b9f0_36) == 48, "");
#define s_141b7b9f0_32 class_1462f7170
#define s_141b7bb80_0 class_1462f7170

struct s_1400016d0_33;
struct s_14002dec0_36;
#define s_141b7bb80_0 class_1462f7170
struct class_1462f7170;

void class_1465c9ea0__vf1(uint64_t a1, struct s_141b7b9f0_1 *a2);
int32_t sub_141b7bb80(struct s_141b7bb80_0 *a1, struct s_140567c50_1 *a2);

#ifdef __cplusplus
}
#endif
