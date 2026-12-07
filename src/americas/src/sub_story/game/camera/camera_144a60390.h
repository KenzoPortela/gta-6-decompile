#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a60390_1 s_1400016d0_33
#define s_144a60390_34 s_1400016d0_33
#define s_144a60720_0 s_1400016d0_33
#define s_144a60390_32 s_14000cce0_37
#define s_144a60390_33 s_14000cce0_38
#define s_144a60390_35 s_14000cce0_39
#define s_144a60390_36 s_14000cce0_40
#define s_144a60390_37 s_14000cce0_41
#define s_144a60390_38 s_14000cce0_39
#define s_144a60390_39 s_14000cce0_43

struct s_144a60390_3 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a60390_3) == 112, "");
#define s_144a60390_0 class_1466ccba0

struct class_1466ccba0;
struct s_1400016d0_33;
struct s_144a60390_3;
struct s_1400016d0_33;

void sub_144a60390(struct class_1466ccba0 *a1, struct s_144a60390_1 *a2, uint8_t a3, struct s_144a60390_3 *a4, uint64_t a5);
int32_t sub_144a60720(struct s_144a60720_0 *a1, void *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
