#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c2fa20_36 s_1400016d0_33
#define s_144c2dcc0_32 s_1403dee50_32
#define s_144c2f4c0_34 s_1403dee50_32
#define s_144c2dcc0_1 s_140658860_1
#define s_144c2f220_0 s_140658860_1
#define s_144c2dcc0_33 s_14012e780_1
#define s_144c2dcc0_34 s_140001140_32
#define s_144c2eda0_32 s_144c2eda0_16
#define s_144c2ee00_1 s_1400720b0_38
#define s_144c2f4c0_33 s_1400dd220_37
#define s_144c2f4c0_35 s_14000bb80_34
#define s_144c2fa00_0 s_1409f43a0_0
#define s_144c2fa20_0 s_1402af490_44
#define s_144c2fa20_32 s_1407d0e40_0
#define s_144c2fa20_34 s_14023f840_35
#define s_144c2fa20_35 s_140001440_34
#define s_144c2fc50_32 s_140450eb0_36
#define s_144c2fc50_33 s_140001440_32
#define s_144c2fc50_34 s_140007de0_32
#define s_1400d0320_0 s_140095710_0

struct s_144c2eda0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2eda0_16) == 81, "");
struct s_144c2f190_1 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2f190_1) == 121, "");
struct s_144c2f4c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[43];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2f4c0_32) == 81, "");
struct s_144c2f4c0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2f4c0_36) == 24, "");
struct s_144c2fa20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2fa20_33) == 16, "");
struct s_144c2fc50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2fc50_0) == 80, "");
struct s_144c2fc50_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2fc50_1) == 341, "");
#define s_144c2dcc0_0 class_14670ab60
#define s_144c2f4c0_0 class_14670ab60

struct s_140025b20_2;
struct s_140095710_0;
struct s_144c2d7d0_0;
#define s_144c2dcc0_0 class_14670ab60
struct class_14670ab60;
struct s_140658860_1;
struct s_1400720b0_38;
struct s_144c2f190_1;
struct s_140658860_1;
#define s_144c2f4c0_0 class_14670ab60
struct class_14670ab60;
struct s_1409f43a0_0;
struct s_1402af490_44;
struct s_144c2fc50_0;
struct s_144c2fc50_1;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

void sub_144c2dcc0(struct s_144c2dcc0_0 *a1, struct s_144c2dcc0_1 *a2, struct s_140025b20_2 *a3);
void sub_144c2eda0(struct s_144c2d7d0_0 *a1, void *a2);
void sub_144c2ee00(void *a1, struct s_144c2ee00_1 *a2);
void sub_144c2f190(void *a1, struct s_144c2f190_1 *a2);
float sub_144c2f220(struct s_144c2f220_0 *a1, struct s_140025b20_2 *a2);
void sub_144c2f4c0(struct s_144c2f4c0_0 *a1, void *a2, uint32_t a3);
uint64_t sub_144c2fa00(struct s_144c2fa00_0 *a1, uint8_t a2);
void sub_144c2fa20(struct s_144c2fa20_0 *a1, struct s_1453588a0_0 *a2, struct s_1400d0320_0 *a3, uint8_t a4);
int8_t sub_144c2fc50(struct s_144c2fc50_0 *a1, struct s_144c2fc50_1 *a2);
void *sub_144c2fcc0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
