#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b21f0_1 s_1400016d0_33
#define s_1407b21f0_2 s_1400016d0_33
#define s_1407b21f0_32 s_140785000_39

struct s_1407b21f0_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b21f0_34) == 4592, "");
struct s_1407b21f0_35 {
    uint8_t _pad_0x0[732];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[228];
    uint8_t f0x3c4_8;
    uint8_t _pad_0x3c5[232];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b21f0_35) == 1198, "");
#define s_1407b21f0_33 class_1463e5de0
#define s_1407b21f0_0 class_1465ad3a0
#define s_1407b2540_0 class_1465ad3a0

struct class_1465ad3a0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1407b2540_0 class_1465ad3a0
struct class_1465ad3a0;

void sub_1407b21f0(struct class_1465ad3a0 *a1, struct s_1407b21f0_1 *a2, struct s_1407b21f0_2 *a3, uint8_t a4);
void sub_1407b2540(struct s_1407b2540_0 *a1, void *a2);
uint128_t sub_1407b2560(uint32_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
