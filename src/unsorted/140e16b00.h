#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e16cb0_1 s_1400016d0_33
#define s_140e16e20_0 s_1400016d0_33
#define s_140e175c0_0 s_1400016d0_33
#define s_140e18330_0 s_1400016d0_33
#define s_140e18630_0 s_1400016d0_33
#define s_140e16b00_32 s_140001440_34
#define s_140e16b00_33 s_140001440_32
#define s_140e16c30_1 s_140e16be0_1
#define s_140e172f0_1 s_140e16be0_1
#define s_140e17600_1 s_140e16be0_1
#define s_140e179a0_1 s_140e16be0_1
#define s_140e18500_1 s_140e16be0_1
#define s_140e18630_1 s_140e16be0_1
#define s_140e17140_0 s_140e16c30_0
#define s_140e172f0_0 s_140e16c30_0
#define s_140e17600_0 s_140e16c30_0
#define s_140e179a0_0 s_140e16c30_0
#define s_140e18790_0 s_140e16c30_0
#define s_140e16c90_0 s_1405fdec0_35
#define s_140e16cb0_32 s_1405f3eb0_32
#define s_140e16e20_33 s_140c829f0_33
#define s_140e16e20_35 s_14022c3e0_34
#define s_140e17100_32 s_140068c00_35
#define s_140e17100_33 s_140001440_32
#define s_140e17140_1 s_140001440_32
#define s_140e172f0_33 s_140e17140_1
#define s_140e17600_33 s_140e17140_1
#define s_140e179a0_33 s_140e17140_1
#define s_140e17140_32 s_140001440_34
#define s_140e17140_33 s_1405f3a40_32
#define s_140e172f0_32 s_140001440_34
#define s_140e172f0_34 s_140417f30_32
#define s_140e172f0_35 s_14005feb0_0
#define s_140e172f0_36 s_140047cc0_0
#define s_140e17600_32 s_140001440_34
#define s_140e17600_37 s_1405ec230_34
#define s_140e179a0_32 s_140001440_34
#define s_140e179a0_34 s_14000bb40_32
#define s_140e186d0_32 s_1400095a0_32
#define s_140e18790_1 s_140014c20_0
#define s_140e18790_32 s_140001440_32
#define s_140e18790_33 s_140be28f0_32
#define s_140e18790_34 s_140014c20_0
#define s_140e195d0_2 s_140005a50_0
#define s_1452c44c0_0 s_1400016d0_33

struct s_140e16b00_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[167];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16b00_0) == 172, "");
struct s_140e16b00_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16b00_34) == 7864, "");
struct s_140e16be0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16be0_1) == 32, "");
struct s_140e16c30_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[23];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[52];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16c30_0) == 172, "");
struct s_140e16cb0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[10];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[3];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16cb0_0) == 26, "");
struct s_140e16e20_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16e20_32) == 8528, "");
struct s_140e16e20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e16e20_34) == 72, "");
struct s_140e172f0_37 {
    uint8_t _pad_0x0[198868];
    uint32_t f0x308d4_32;
    uint8_t _pad_0x308d8[2648];
    uint32_t f0x31330_32;
    uint8_t _pad_0x31334[4];
    uint64_t f0x31338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e172f0_37) == 201536, "");
struct s_140e17600_34 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e17600_34) == 8528, "");
struct s_140e17600_35 {
    uint8_t _pad_0x0[198868];
    uint32_t f0x308d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e17600_35) == 198872, "");
struct s_140e17600_36 {
    uint8_t _pad_0x0[1184];
    uint8_t f0x4a0_8;
    uint8_t _pad_0x4a1[95];
    uint32_t f0x500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e17600_36) == 1284, "");
struct s_140e179a0_35 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[2];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e179a0_35) == 32, "");
struct s_140e18380_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e18380_32) == 8528, "");
struct s_140e18380_33 {
    uint8_t _pad_0x0[219680];
    uint64_t f0x35a20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e18380_33) == 219688, "");
struct s_140e18790_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[14];
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e18790_35) == 24, "");
#define s_140e18790_3 class_1462e6510

struct s_140e16b00_0;
struct s_140e16be0_1;
struct s_140e16c30_0;
struct s_140e16be0_1;
struct s_1405fdec0_35;
struct s_140e16cb0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e16c30_0;
struct s_140001440_32;
struct s_140e16c30_0;
struct s_140e16be0_1;
struct s_1400016d0_33;
struct s_140e16c30_0;
struct s_140e16be0_1;
struct s_140e16c30_0;
struct s_140e16be0_1;
struct s_1400016d0_33;
struct s_140e16be0_1;
struct s_1400016d0_33;
struct s_140e16be0_1;
struct s_140e16c30_0;
struct s_140014c20_0;
#define s_140e18790_3 class_1462e6510
struct class_1462e6510;
struct s_140005a50_0;
struct s_1400016d0_33;

extern uint8_t g_149a6293c[];
extern uint32_t g_149a62948;
extern uint32_t g_149a6294c;
extern uint32_t g_149a62950;
extern uint32_t g_149a62998;
extern uint32_t g_149a629a0;
extern uint32_t g_149a629a8;
extern uint32_t g_149a629f4;
extern uint32_t g_149a629f8;

void sub_140e16b00(struct s_140e16b00_0 *a1);
void sub_140e16be0(struct s_140e16c30_0 *a1, struct s_140e16be0_1 *a2);
int8_t sub_140e16c30(struct s_140e16c30_0 *a1, struct s_140e16c30_1 *a2);
uint128_t sub_140e16c90(struct s_140e16c90_0 *a1);
int8_t sub_140e16cb0(struct s_140e16cb0_0 *a1, struct s_140e16cb0_1 *a2);
int32_t sub_140e16e20(struct s_140e16e20_0 *a1);
uint64_t sub_140e17100(uint64_t a1);
void sub_140e17140(struct s_140e17140_0 *a1, struct s_140e17140_1 *a2);
void sub_140e172f0(struct s_140e172f0_0 *a1, struct s_140e172f0_1 *a2);
int32_t sub_140e175c0(struct s_140e175c0_0 *a1);
void sub_140e17600(struct s_140e17600_0 *a1, struct s_140e17600_1 *a2);
void sub_140e179a0(struct s_140e179a0_0 *a1, struct s_140e179a0_1 *a2);
int32_t sub_140e18330(struct s_140e18330_0 *a1, struct s_140e195d0_2 *a2);
void sub_140e18380(uint32_t a1);
int8_t sub_140e183b0(struct s_1452c44c0_0 *a1, uint8_t a2);
int32_t sub_140e18450(struct s_1452c44c0_0 *a1, uint8_t a2);
int8_t sub_140e18500(uint32_t a1, struct s_140e18500_1 *a2);
int8_t sub_140e18590(struct s_1452c44c0_0 *a1, uint8_t a2);
int32_t sub_140e18630(struct s_140e18630_0 *a1, struct s_140e18630_1 *a2);
int32_t sub_140e186d0(uint32_t a1);
uint64_t sub_140e18790(struct s_140e18790_0 *a1, struct s_140e18790_1 *a2, void *a3, struct s_140e18790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
