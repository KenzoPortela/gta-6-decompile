#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a3f9c0_1 s_1400016d0_33
#define s_145a3f9c0_34 s_1400854e0_0
#define s_145a3f9c0_33 s_140578680_32
#define s_145a3f9c0_35 s_1400065c0_32
#define s_143ad8510_3 s_1400854e0_0

struct s_145a3f9c0_32 {
    uint8_t _pad_0x0[757];
    uint8_t f0x2f5_8;
    uint8_t _pad_0x2f6[250];
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3f9c0_32) == 1013, "");
#define s_145a3f9c0_0 class_1463ca1c0
#define s_145a3fcc0_0 class_1463ca1c0

struct class_1461bf888;
struct class_146527990;
struct s_1400854e0_0;
struct s_1400016d0_33;

void sub_145a3f9c0(struct class_146527990 *a1, struct s_145a3f9c0_1 *a2);
void sub_145a3fcc0(struct class_146527990 *a1, struct class_1461bf888 *a2, uint64_t a3, struct s_143ad8510_3 *a4);

#ifdef __cplusplus
}
#endif
