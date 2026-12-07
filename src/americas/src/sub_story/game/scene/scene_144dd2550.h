#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd2550_32 s_1400b9980_32
#define s_144dd2550_33 s_1400dbe70_16
#define s_144dd2550_34 s_1400dbe70_16
#define s_144dd2660_0 s_140359540_33
#define s_144dd2700_1 s_140001550_33
#define s_144dd2700_2 s_140001550_33
#define s_144dd2700_32 s_140001440_34
#define s_144dd2700_33 s_140001440_34
#define s_144dd2700_34 s_140001440_34
#define s_144dd2870_32 s_140001440_34
#define s_144dd28e0_32 s_140003340_34
#define s_144dd2a80_0 s_1400231a0_2
#define s_144dd2af0_0 s_141f72070_0
#define s_144dd2b90_0 s_1402f3050_36
#define s_144dd2b90_1 s_140198950_1
#define s_144dd2e20_1 s_1400016d0_33

struct s_144dd28e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd28e0_0) == 32, "");
struct s_144dd2bf0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[1];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd2bf0_0) == 17, "");
#define s_144dd26c0_0 class_1465fb480

struct class_1465fb960;
struct s_140359540_33;
#define s_144dd26c0_0 class_1465fb480
struct class_1465fb480;
struct s_140001550_33;
struct s_140001550_33;
struct s_144dd28e0_0;
struct s_1400231a0_2;
struct s_141f72070_0;
struct s_1402f3050_36;
struct s_140198950_1;
struct s_144dd2bf0_0;
struct s_1400016d0_33;

void sub_144dd2550(void);
void sub_144dd2660(struct s_144dd2660_0 *a1);
void *sub_144dd26c0(struct s_144dd26c0_0 *a1);
void sub_144dd2700(struct s_144dd2e20_1 *a1, struct s_144dd2700_1 *a2, struct s_144dd2700_2 *a3);
void *class_1465fb960__vf39(struct class_1465fb960 *self);
void sub_144dd28e0(struct s_144dd28e0_0 *a1, struct s_144dd2e20_1 *a2);
void sub_144dd2a80(struct s_144dd2a80_0 *a1, uint128_t a2);
int32_t sub_144dd2af0(struct s_144dd2af0_0 *a1);
void sub_144dd2b90(struct s_144dd2b90_0 *a1, struct s_144dd2b90_1 *a2);
int32_t sub_144dd2bf0(struct s_144dd2bf0_0 *a1, struct s_144dd2e20_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
