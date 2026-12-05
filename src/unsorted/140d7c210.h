#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7e070_34 s_1400016d0_33
#define s_140d7dd50_0 s_14004d4a0_0
#define s_140d7c590_1 s_140032520_53
#define s_140d7c8c0_0 s_140d7c6b0_0
#define s_140d7dcf0_0 s_140d7c6b0_0
#define s_140d7c700_0 s_140005a50_0
#define s_140d7c8c0_32 s_140050480_35
#define s_140d7cf30_32 s_140001440_34
#define s_140d7cfd0_32 s_140002b30_32
#define s_140d7cfd0_33 s_140316980_32
#define s_140d7cfd0_34 s_140847270_0
#define s_140d7e070_32 s_14042ee80_32
#define s_140d7e070_38 s_140004330_32
#define s_140d7e070_39 s_1400044d0_32
#define s_140066b50_0 s_14004d4a0_0
#define s_1400b25e0_0 s_14004d4a0_0
#define s_14017c310_0 s_14004d4a0_0
#define s_1401ff310_0 s_14004d4a0_0
#define s_140264ac0_0 s_14004d4a0_0
#define s_1404b8950_0 s_14004d4a0_0
#define s_1450718c0_0 s_1400016d0_33
#define s_14522d010_0 s_1400016d0_33

struct s_140d7c660_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c660_0) == 149, "");
struct s_140d7c6b0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c6b0_0) == 17, "");
struct s_140d7c700_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c700_1) == 92, "");
struct s_140d7cf30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cf30_0) == 20, "");
struct s_140d7cf30_33 {
    uint8_t _pad_0x0[4736];
    uint64_t f0x1280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cf30_33) == 4744, "");
struct s_140d7d450_2 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d450_2) == 60, "");
struct s_140d7d450_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[484];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d450_32) == 704, "");
struct s_140d7e070_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[480];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_33) == 696, "");
struct s_140d7e070_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_35) == 20, "");
struct s_140d7e070_36 {
    uint8_t _pad_0x0[4716];
    uint32_t f0x126c_32;
    uint8_t _pad_0x1270[3596];
    uint32_t f0x207c_32;
    uint8_t _pad_0x2080[200];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[4];
    uint8_t f0x2154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_36) == 8533, "");
struct s_140d7e070_37 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[64];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_37) == 445, "");
struct s_140d7e070_40 {
    uint8_t _pad_0x0[8360];
    uint32_t f0x20a8_32;
    uint32_t f0x20ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_40) == 8368, "");
struct s_140d7e070_41 {
    uint8_t _pad_0x0[376];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[49];
    uint8_t f0x1ad_8;
    uint8_t _pad_0x1ae[7426];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_41) == 7864, "");
struct s_140d7e070_42 {
    uint8_t _pad_0x0[1008];
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[4];
    uint32_t f0x3f8_32;
    union { uint32_t f0x3fc_32; float f0x3fc_f32; };
    uint8_t _pad_0x400[16];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    union { uint32_t f0x418_32; float f0x418_f32; };
    uint8_t _pad_0x41c[137];
    uint8_t f0x4a5_8;
    uint8_t _pad_0x4a6[10];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e070_42) == 1204, "");
#define s_140d7c210_0 class_14651f080
#define s_140d7c4f0_0 class_14651f080
#define s_140d7d450_0 class_14651f080
#define s_140d7db10_0 class_14651f080
#define s_140d7e070_0 class_14651f080
#define s_140d7eb50_0 class_14651f080

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
#define s_140d7c210_0 class_14651f080
struct class_14651f080;
#define s_140d7c4f0_0 class_14651f080
struct class_14651f080;
struct s_140032520_53;
struct s_140d7c660_0;
struct s_140d7c6b0_0;
struct s_140005a50_0;
struct s_140d7c700_1;
struct s_140d7c6b0_0;
struct s_140d7cf30_0;
#define s_140d7d450_0 class_14651f080
struct class_14651f080;
struct s_140d7d450_2;
#define s_140d7db10_0 class_14651f080
struct class_14651f080;
struct s_140d7c6b0_0;
struct s_14004d4a0_0;
#define s_140d7e070_0 class_14651f080
struct class_14651f080;
#define s_140d7eb50_0 class_14651f080
struct class_14651f080;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_14651f0a8[];
extern const uint8_t g_14651f0ac[];
extern const uint8_t g_14651f0b0[];
extern uint32_t g_149a628bc;
extern uint8_t g_149a628c0[];
extern uint8_t g_149a6290c[];

void sub_140d7c210(struct s_140d7c210_0 *a1);
void sub_140d7c4b0(struct s_1404b8950_0 *a1, uint32_t a2);
int8_t sub_140d7c4f0(struct s_140d7c4f0_0 *a1);
void sub_140d7c590(struct s_14017c310_0 *a1, struct s_140d7c590_1 *a2);
int8_t sub_140d7c660(struct s_140d7c660_0 *a1);
void sub_140d7c6b0(struct s_140d7c6b0_0 *a1, struct s_1401ff310_0 *a2);
uint64_t sub_140d7c700(struct s_140d7c700_0 *a1, struct s_140d7c700_1 *a2, void *a3, void *a4);
void sub_140d7c8c0(struct s_140d7c8c0_0 *a1, struct s_14017c310_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5);
void sub_140d7cbd0(uint64_t a1, uint64_t a2, struct s_140264ac0_0 *a3);
void sub_140d7ceb0(void *a1, struct s_14522d010_0 *a2);
uint64_t sub_140d7cf30(struct s_140d7cf30_0 *a1);
void sub_140d7cfd0(struct s_1400b25e0_0 *a1, struct s_1450718c0_0 *a2, void *a3);
void sub_140d7d450(struct s_140d7d450_0 *a1, struct s_140066b50_0 *a2, struct s_140d7d450_2 *a3);
void sub_140d7db10(struct s_140d7db10_0 *a1, uint8_t a2);
void sub_140d7dcf0(struct s_140d7dcf0_0 *a1, struct s_1400b25e0_0 *a2);
uint64_t sub_140d7dd50(struct s_140d7dd50_0 *a1, uint64_t a2);
void sub_140d7e070(struct s_140d7e070_0 *a1, struct s_14004d4a0_0 *a2);
void sub_140d7eb50(struct s_140d7eb50_0 *a1, struct s_14017c310_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
