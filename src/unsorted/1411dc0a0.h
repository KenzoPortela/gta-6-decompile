#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dc1b0_1 s_1400016d0_33
#define s_1411dc530_1 s_1400016d0_33
#define s_1411dcac0_1 s_1400016d0_33
#define s_1411dc1b0_34 s_1400d1530_41
#define s_1411dc1b0_0 s_140a28b50_0
#define s_1411dc530_0 s_140a28b50_0
#define s_1411dcac0_0 s_140a28b50_0
#define s_1411dc0a0_32 s_140003c30_33
#define s_1411dc0a0_33 s_14064d710_41
#define s_1411dc530_32 s_14004c170_39

struct s_1411dc0a0_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[540];
    uint32_t f0xb0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc0a0_34) == 2832, "");
struct s_1411dc1b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc1b0_32) == 28, "");
#define s_1411dc1b0_33 class_14653e240

struct s_140a28b50_0;
struct s_1400016d0_33;
struct s_140a28b50_0;
struct s_1400016d0_33;
struct s_140a28b50_0;
struct s_1400016d0_33;

int32_t sub_1411dc0a0(uint64_t a1);
void sub_1411dc1b0(struct s_1411dc1b0_0 *a1, struct s_1411dc1b0_1 *a2);
uint64_t sub_1411dc510(void);
float sub_1411dc530(struct s_1411dc530_0 *a1, struct s_1411dc530_1 *a2);
void sub_1411dcac0(struct s_1411dcac0_0 *a1, struct s_1411dcac0_1 *a2);

#ifdef __cplusplus
}
#endif
