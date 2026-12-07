#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598e730_1 s_1400016d0_33
#define s_14598e730_0 s_14165d6a0_0
#define s_14598e730_32 s_14165d6a0_34
#define s_14598e730_34 s_140564540_44
#define s_14598e8e0_33 s_14598e8e0_32

struct s_14598e730_33 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint64_t f0x1b8_64;
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[1859];
    uint32_t f0x904_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e730_33) == 2312, "");
struct s_14598e8e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e8e0_32) == 48, "");

struct class_1463339b0;
struct s_1400016d0_33;

void sub_14598e730(struct class_1463339b0 *a1, struct s_14598e730_1 *a2);
void sub_14598e8e0(struct class_1463339b0 *a1);

#ifdef __cplusplus
}
#endif
