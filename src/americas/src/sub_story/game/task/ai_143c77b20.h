#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c77c80_1 s_1400016d0_33
#define s_143c77eb0_1 s_1400016d0_33
#define s_143c781b0_33 s_1400016d0_33
#define s_143c77be0_32 s_1436341e0_0
#define s_143c78080_32 s_1400535c0_34
#define s_143c781b0_32 s_1403e6e60_35
#define s_145302dc0_1 s_1400016d0_33

struct s_143c78110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t _pad_0xd2[22];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c78110_32) == 242, "");
#define s_143c77c30_0 class_1463ca1c0
#define s_143c78080_0 class_1463ca1c0
#define s_143c781b0_0 class_1463ca1c0
#define s_143c781b0_34 class_1464029b0
#define s_143c77c80_0 class_14653ba40
#define s_143c77eb0_0 class_14653ba40
#define s_143c77fb0_32 class_146628a10
#define s_143c781b0_35 class_146628a10

struct class_14653ba40;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_143c77be0(struct class_14653ba40 *a1, struct s_145302dc0_1 *a2);
void sub_143c77c30(struct class_14653ba40 *a1);
void sub_143c77c80(struct class_14653ba40 *a1, struct s_143c77c80_1 *a2);
void sub_143c77eb0(struct class_14653ba40 *a1, struct s_143c77eb0_1 *a2);
void sub_143c77fb0(struct class_14653ba40 *a1);
void sub_143c78080(struct class_14653ba40 *a1);
int32_t sub_143c78110(struct class_14653ba40 *a1);
void sub_143c781b0(struct class_14653ba40 *a1);

#ifdef __cplusplus
}
#endif
