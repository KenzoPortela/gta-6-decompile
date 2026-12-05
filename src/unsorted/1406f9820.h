#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fa320_34 s_1400016d0_33
#define s_1406f9a40_32 s_1401afbd0_36
#define s_1406f9a40_33 s_1401afbd0_36
#define s_1406f9d70_2 s_1401afbd0_36
#define s_1406f9ee0_1 s_1401afbd0_36
#define s_1406f9f90_0 s_1401afbd0_36
#define s_1406f9fe0_0 s_1401afbd0_36
#define s_1406fa050_0 s_1401afbd0_36
#define s_1406fa050_1 s_1401afbd0_36
#define s_1406fa110_0 s_1401afbd0_36
#define s_1406fa320_1 s_1401afbd0_36
#define s_1406fa6f0_32 s_1401afbd0_36
#define s_1406fa6f0_33 s_1401afbd0_36
#define s_1406fa6f0_34 s_1401afbd0_36
#define s_1406fa6f0_35 s_1401afbd0_36
#define s_1406fab50_32 s_1401afbd0_36
#define s_1406fb460_32 s_1401afbd0_36
#define s_1406fb830_1 s_1401afbd0_36
#define s_1406fb8e0_1 s_1401afbd0_36
#define s_1406fb9e0_32 s_1401afbd0_36
#define s_1406fbba0_32 s_1401afbd0_36
#define s_1406fbc10_34 s_1401afbd0_36
#define s_1406fc080_1 s_1401afbd0_36
#define s_1406fab50_0 s_14042cc40_0
#define s_1406fac60_0 s_14042cc40_0
#define s_1406fad60_0 s_14042cc40_0
#define s_1406fadc0_0 s_14042cc40_0
#define s_1406faf80_0 s_14042cc40_0
#define s_1406fb270_0 s_14042cc40_0
#define s_1406fb350_0 s_14042cc40_0
#define s_1406fb460_0 s_14042cc40_0
#define s_1406fb690_0 s_14042cc40_0
#define s_1406fb720_0 s_14042cc40_0
#define s_1406fb830_0 s_14042cc40_0
#define s_1406fb8e0_0 s_14042cc40_0
#define s_1406fbba0_0 s_14042cc40_0
#define s_1406fc220_0 s_14042cc40_0
#define s_1406fc250_0 s_14042cc40_0
#define s_1406fa040_0 s_14042d0f0_0
#define s_1406f9a40_1 s_1406f9910_1
#define s_1406f99a0_0 s_14003aff0_32
#define s_1406f9d70_0 s_1406f9a40_0
#define s_1406fa320_0 s_1406f9a40_0
#define s_1406f9d70_3 s_14007a7f0_2
#define s_1406f9ee0_2 s_14003b570_1
#define s_1406fa110_32 s_140052c00_37
#define s_1406fa320_32 s_140001550_32
#define s_1406fa320_33 s_140003a10_33
#define s_1406fa320_35 s_14050c3c0_32
#define s_1406fa320_37 s_1401180c0_34
#define s_1406fa6f0_1 s_14003aff0_32
#define s_1406faf80_32 s_140004ce0_1
#define s_1406fb090_0 s_14011ca30_32
#define s_1406fb090_32 s_1400b9980_32
#define s_1406fb1e0_2 s_140051bc0_1
#define s_1406fb210_0 s_14003aff0_32
#define s_1406fb210_32 s_1402720a0_2
#define s_1406fb790_0 s_1406fb460_1
#define s_1406fb5d0_0 s_14003aff0_32
#define s_1406fb610_0 s_14003aff0_32
#define s_1406fb690_2 s_14003aff0_32
#define s_1406fb9a0_0 s_14003aff0_32
#define s_1406fb9a0_1 s_14003aff0_32
#define s_1406fb9e0_1 s_14003aff0_32
#define s_1406fb9e0_33 s_140049ac0_43
#define s_1406fbc10_32 s_1403d4210_34
#define s_1406fbe30_33 s_140004ce0_1
#define s_1406fc080_32 s_140004ce0_1
#define s_14042cc40_2 s_140069d60_32
#define s_142238620_1 s_1406f9d70_3

struct s_1406f9870_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9870_32) == 168, "");
struct s_1406f9910_1 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[14];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9910_1) == 145, "");
struct s_1406f9a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[78];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9a40_0) == 88, "");
struct s_1406f9d70_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2824];
    uint64_t f0xbd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9d70_32) == 3032, "");
struct s_1406f9d70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9d70_33) == 36, "");
struct s_1406fa320_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa320_36) == 16, "");
struct s_1406fa6f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa6f0_0) == 32, "");
struct s_1406faf10_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1956];
    uint32_t f0x7cc_32;
    uint8_t _pad_0x7d0[2];
    uint8_t f0x7d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406faf10_0) == 2003, "");
struct s_1406fb350_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb350_32) == 168, "");
struct s_1406fb460_1 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb460_1) == 145, "");
struct s_1406fb610_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb610_1) == 36, "");
struct s_1406fb610_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3596];
    uint32_t f0xe14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb610_32) == 3608, "");
struct s_1406fb690_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb690_1) == 36, "");
struct s_1406fbc10_0 {
    uint8_t _pad_0x0[198];
    uint8_t f0xc6_8;
    uint8_t _pad_0xc7[2997];
    uint8_t f0xc7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbc10_0) == 3197, "");
struct s_1406fbc10_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[132];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2988];
    uint8_t f0xc7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbc10_33) == 3197, "");
struct s_1406fbe30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[283];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[8];
            uint8_t f0x144_8;
            uint8_t _pad_0x145[2603];
            uint64_t f0xb70_64;
            uint8_t _pad_0xb78[7];
            uint8_t f0xb7f_8;
            uint32_t f0xb80_32;
            uint8_t _pad_0xb84[280];
            uint8_t f0xc9c_8;
            uint8_t _pad_0xc9d[131];
            uint8_t f0xd20_8;
            uint8_t f0xd21_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3360];
            uint16_t f0xd20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbe30_0) == 3362, "");
struct s_1406fbe30_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbe30_32) == 16, "");
struct s_1406fbf40_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbf40_32) == 168, "");
struct s_1406fbf40_33 {
    uint8_t _pad_0x0[3196];
    uint8_t f0xc7c_8;
    uint8_t f0xc7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbf40_33) == 3198, "");
struct s_1406fc300_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1943];
    uint32_t f0x7cc_32;
    uint8_t _pad_0x7d0[2];
    uint8_t f0x7d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fc300_0) == 2003, "");
#define s_1406f9870_0 class_14619ce68
#define s_1406f9910_0 class_14619ce68
#define s_1406fae30_0 class_14619ce68
#define s_1406fb130_0 class_14619ce68
#define s_1406fbf40_0 class_14619ce68
#define s_1406fc080_0 class_14619ce68

struct class_14619ce68;
struct s_140069d60_32;
struct s_1406f9910_1;
struct s_14003aff0_32;
struct s_1406f9a40_0;
struct s_1406f9910_1;
struct s_1406f9a40_0;
struct s_1401afbd0_36;
struct s_14007a7f0_2;
struct s_1401afbd0_36;
struct s_14003b570_1;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_14042d0f0_0;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_1406f9a40_0;
struct s_1401afbd0_36;
struct s_1406fa6f0_0;
struct s_14003aff0_32;
struct s_1406faf10_0;
struct s_14011ca30_32;
struct s_140051bc0_1;
struct s_14003aff0_32;
struct s_1406fb460_1;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_1406fb610_1;
struct s_1406fb690_1;
struct s_14003aff0_32;
struct s_1406fb460_1;
struct s_1401afbd0_36;
struct s_1401afbd0_36;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_1406fbc10_0;
struct s_1406fbe30_0;
struct s_1401afbd0_36;
struct s_1406fc300_0;
struct s_140b1e6d0_0;
struct s_14007a7f0_2;

extern const v256_t g_146159fc0;
extern uint64_t g_1474f73a8;
extern uint16_t g_1474f741c;
extern uint32_t g_1474f7760;
extern uint64_t g_1478aeee0;
extern uint64_t g_147bc5dd8;

void sub_1406f99a0(struct s_1406f99a0_0 *a1);
void sub_1406f9a40(struct s_1406f9a40_0 *a1, struct s_1406f9a40_1 *a2, struct s_1406f9d70_3 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_1406f9d70(struct s_1406f9d70_0 *a1, void *a2, struct s_1406f9d70_2 *a3, struct s_1406f9d70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_1406f9ee0(void *a1, struct s_1406f9ee0_1 *a2, struct s_1406f9ee0_2 *a3, uint32_t a4);
void sub_1406f9f60(void *a1, int32_t a2, struct s_1406fa050_1 *a3, uint32_t a4);
uint64_t sub_1406f9f90(struct s_1406f9f90_0 *a1);
int32_t sub_1406f9fe0(struct s_1406f9fe0_0 *a1);
int16_t sub_1406fa030(void);
int32_t sub_1406fa040(struct s_1406fa040_0 *a1);
uint64_t sub_1406fa050(struct s_1406fa050_0 *a1, struct s_1406fa050_1 *a2, uint32_t a3);
uint64_t sub_1406fa110(struct s_1406fa110_0 *a1, uint8_t a2);
int32_t sub_1406fa320(struct s_1406fa320_0 *a1, struct s_1406fa320_1 *a2, void *a3, void *a4, uint8_t a5);
uint64_t sub_1406fa6f0(struct s_1406fa6f0_0 *a1, struct s_1406fa6f0_1 *a2, struct s_142238620_1 *a3, uint32_t a4, uint64_t a5);
void *sub_1406faeb0(void);
void sub_1406faec0(void *a1);
void sub_1406faed0(void *a1, uint32_t a2);
void sub_1406faf10(struct s_1406faf10_0 *a1);
void sub_1406fb090(struct s_1406fb090_0 *a1, uint32_t a2);
void *sub_1406fb1e0(uint8_t a1, uint32_t a2, struct s_1406fb1e0_2 *a3);
int32_t sub_1406fb210(struct s_1406fb210_0 *a1);
int32_t sub_1406fb5d0(struct s_1406fb5d0_0 *a1);
uint64_t sub_1406fb610(struct s_1406fb610_0 *a1, struct s_1406fb610_1 *a2);
void sub_1406fb790(struct s_1406fb790_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
int8_t sub_1406fb9a0(struct s_1406fb9a0_0 *a1, struct s_1406fb9a0_1 *a2);
int32_t sub_1406fbc10(struct s_1406fbc10_0 *a1);
void sub_1406fbe30(struct s_1406fbe30_0 *a1, struct s_140b1e6d0_0 *a2, uint32_t a3, uint32_t a4);
void sub_1406fc070(uint8_t a1);
void sub_1406fc300(struct s_1406fc300_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
