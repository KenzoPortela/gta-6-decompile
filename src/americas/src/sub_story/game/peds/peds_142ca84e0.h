#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ca8550_32 s_1400016d0_33
#define s_142ca8830_32 s_1400016d0_33
#define s_142ca8550_0 s_142ca84e0_0
#define s_142ca8830_0 s_142ca84e0_0
#define s_142ca8550_1 s_1401a1ca0_37
#define s_142ca8550_33 s_140001440_32
#define s_142ca8550_34 s_140003340_34
#define s_142ca8830_1 s_1400044d0_16
#define s_142ca8830_33 s_1401f7500_47
#define s_142ca8830_34 s_1404f5760_32
#define s_142ca8830_36 s_14005b270_35
#define s_142ca8830_37 s_140c60ff0_41
#define s_142ca8830_38 s_1402d07b0_32

struct s_142ca84e0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[12364];
    uint32_t f0x3104_32;
    uint32_t f0x3108_32;
    uint8_t _pad_0x310c[124];
    uint32_t f0x3188_32;
    uint8_t _pad_0x318c[1284];
    union { uint32_t f0x3690_32; float f0x3690_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca84e0_0) == 13972, "");
struct s_142ca8830_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca8830_3) == 49, "");
struct s_142ca8830_35 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[40];
    uint64_t f0x308_64;
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca8830_35) == 792, "");

struct s_142ca84e0_0;
struct s_142ca84e0_0;
struct s_1401a1ca0_37;
struct s_142ca84e0_0;
struct s_1400044d0_16;
struct s_142ca8830_3;

void sub_142ca84e0(struct s_142ca84e0_0 *a1);
void sub_142ca8550(struct s_142ca8550_0 *a1, struct s_142ca8550_1 *a2, void *a3);
void sub_142ca8830(struct s_142ca8830_0 *a1, struct s_142ca8830_1 *a2, void *a3, struct s_142ca8830_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
