#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406dd950_0 s_14023cbc0_0
#define s_1406dd790_0 s_140014c20_0
#define s_1406dd790_32 s_140243b80_32
#define s_1406dd810_32 s_140001440_34
#define s_1406dd810_33 s_140002320_36
#define s_1406dd8d0_0 s_140014c20_0
#define s_1406dd8d0_32 s_140243b80_32
#define s_1406dd980_1 s_140006c10_32
#define s_1406dda50_0 s_1400010f0_32
#define s_1406dda90_0 s_140014c20_0
#define s_1406dda90_1 s_140007b80_0
#define s_1406ddb80_2 s_140026960_0
#define s_1406ddb80_32 s_140001440_32
#define s_1406ddb80_33 s_1400262f0_0
#define s_1406ddb80_35 s_140001440_34
#define s_1406ddb80_37 s_140001550_33
#define s_1406ddb80_40 s_1400262f0_0
#define s_1406ddb80_41 s_140026970_2
#define s_145380b90_0 s_1450fcf60_33
#define s_1450fcf60_33 s_140dc4160_33

struct s_1406dd980_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[85];
    uint8_t f0x495_8;
    uint8_t _pad_0x496[2446];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd980_32) == 3621, "");
struct s_1406dda90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[1416];
    uint64_t f0x9c8_64;
    uint8_t _pad_0x9d0[1108];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dda90_32) == 3621, "");
struct s_1406ddb80_0 {
    uint8_t _pad_0x0[95];
    uint8_t f0x5f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_0) == 96, "");
struct s_1406ddb80_1 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[126];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_1) == 192, "");
struct s_1406ddb80_34 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_34) == 552, "");
struct s_1406ddb80_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_36) == 48, "");
struct s_1406ddb80_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_38) == 16, "");
struct s_1406ddb80_39 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_39) == 56, "");
struct s_1406ddb80_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_42) == 16, "");
struct s_1406ddb80_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddb80_43) == 48, "");
#define s_1406dd610_0 class_1465b24e0
#define s_1406dd660_0 class_1465b24e0
#define s_1406dd980_0 class_14670d520

#define s_1406dd610_0 class_1465b24e0
struct class_1465b24e0;
#define s_1406dd660_0 class_1465b24e0
struct class_1465b24e0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_14023cbc0_0;
#define s_1406dd980_0 class_14670d520
struct class_14670d520;
struct s_140006c10_32;
struct s_1400010f0_32;
struct s_140014c20_0;
struct s_140007b80_0;
struct s_1406ddb80_0;
struct s_1406ddb80_1;
struct s_140026960_0;
struct s_140dc4160_33;

extern uint64_t g_149ab0750;
extern uint64_t g_14ab7f6a0;

void sub_1406dd5e0(struct s_1406dd610_0 *a1);
void *sub_1406dd610(struct s_1406dd610_0 *a1);
void sub_1406dd660(struct s_1406dd660_0 *a1, uint64_t a2);
void *sub_1406dd790(struct s_1406dd790_0 *a1);
void *sub_1406dd810(uint32_t a1, uint32_t a2);
int32_t sub_1406dd8d0(struct s_1406dd8d0_0 *a1);
int32_t sub_1406dd950(struct s_1406dd950_0 *a1);
void sub_1406dd980(struct s_1406dd980_0 *a1, struct s_1406dd980_1 *a2);
int32_t sub_1406dda50(struct s_1406dda50_0 *a1);
void sub_1406dda90(struct s_1406dda90_0 *a1, struct s_1406dda90_1 *a2);
uint128_t sub_1406ddb70(struct s_145380b90_0 *a1, void *a2);
void sub_1406ddb80(struct s_1406ddb80_0 *a1, struct s_1406ddb80_1 *a2, struct s_1406ddb80_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
