#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe7c00_0 s_140007210_32
#define s_140fe7c00_32 s_1403071f0_35
#define s_140fe7c60_0 s_140001440_32
#define s_140fe8650_1 s_140fe7c60_0
#define s_140fe7c60_32 s_140001550_32
#define s_140fe7c60_33 s_140003a10_33
#define s_140fe7c60_34 s_140003a10_33
#define s_140fe84d0_0 s_140082520_32
#define s_140fe8510_32 s_14005d3e0_0
#define s_140fe8650_32 s_140003c30_33
#define s_140fe8650_33 s_14001cf20_0
#define s_140fe8930_32 s_14003d080_35
#define s_140fe8930_33 s_140082520_32
#define s_140fe8930_34 s_140014c20_0
#define s_140fe8930_36 s_140007210_32
#define s_140fe8930_37 s_1400dd220_36
#define s_140fe8930_38 s_1400095e0_32
#define s_140fe8930_39 s_1400dd220_36
#define s_140fe8930_40 s_1400095e0_32
#define s_140fe8930_41 s_1400dd220_36
#define s_140fe8930_42 s_14018f980_34
#define s_140fe8930_43 s_140001140_32
#define s_140fe8930_44 s_140006d10_37
#define s_140fe8930_45 s_14001a900_38
#define s_140fe8930_46 s_14037f780_34
#define s_140fe8930_47 s_1400095a0_32
#define s_140fe8930_48 s_1408925f0_16
#define s_140fe8930_49 s_140096f50_41
#define s_140fe8930_50 s_14055f9e0_16
#define s_140fe8930_51 s_1400720b0_37
#define s_140fe8930_52 s_1401139d0_34
#define s_140fe8930_53 s_140001550_33
#define s_140fe9390_0 s_140003fc0_0
#define s_140fe9390_1 s_1400155c0_1
#define s_140fe96a0_1 s_140fe9390_1
#define s_140fe96a0_32 s_140001550_32
#define s_140fe96a0_33 s_140003a10_33
#define s_140fe96a0_34 s_140003fc0_33
#define s_140ea6f20_0 s_14098c490_0
#define s_1427a7840_1 s_1400262f0_0

struct s_140fe7c60_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7c60_1) == 73, "");
struct s_140fe83b0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe83b0_32) == 128, "");
struct s_140fe84a0_32 {
    uint8_t _pad_0x0[2472];
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe84a0_32) == 2480, "");
struct s_140fe8510_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[151];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8510_1) == 204, "");
struct s_140fe8650_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[5];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8650_0) == 25, "");
struct s_140fe8930_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8930_35) == 16, "");
#define s_140fe8400_0 class_14651ead0
#define s_140fe8440_0 class_14651ead0
#define s_140fe8740_0 class_14651ead0
#define s_140fe8930_0 class_14651ead0

struct s_14098c490_0;
struct s_140007210_32;
struct s_140001440_32;
struct s_140fe7c60_1;
#define s_140fe8400_0 class_14651ead0
struct class_14651ead0;
#define s_140fe8440_0 class_14651ead0
struct class_14651ead0;
struct s_140082520_32;
struct s_140fe8510_1;
struct s_140fe8650_0;
struct s_140001440_32;
#define s_140fe8740_0 class_14651ead0
struct class_14651ead0;
#define s_140fe8930_0 class_14651ead0
struct class_14651ead0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1400155c0_1;
#define s_14118dd90_0 class_14651ead0
struct class_14651ead0;
struct s_1400262f0_0;

extern uint32_t g_1478a0b44;
extern uint32_t g_1478a2b4c;
extern uint8_t g_1478a2b50[];
extern uint8_t g_1478a2b54[];
extern uint32_t g_14ab56d44;
extern uint64_t g_14ab56d48;

void sub_140fe7c00(struct s_140fe7c00_0 *a1);
void sub_140fe7c60(struct s_140fe7c60_0 *a1, struct s_140fe7c60_1 *a2);
void *sub_140fe83b0(uint32_t a1);
void sub_140fe8400(struct s_140fe8400_0 *a1, struct s_1427a7840_1 *a2);
void sub_140fe8440(struct s_140fe8440_0 *a1);
void sub_140fe84a0(uint32_t a1);
void sub_140fe84d0(struct s_140fe84d0_0 *a1);
void sub_140fe8510(struct s_140ea6f20_0 *a1, struct s_140fe8510_1 *a2);
void sub_140fe8650(struct s_140fe8650_0 *a1, struct s_140fe8650_1 *a2, struct s_14118dd90_0 *a3);
void sub_140fe8740(struct s_140fe8740_0 *a1, uint32_t a2);
void sub_140fe8930(struct s_140fe8930_0 *a1);
void sub_140fe9390(struct s_140fe9390_0 *a1, struct s_140fe9390_1 *a2, void *a3);
void sub_140fe96a0(struct s_140fe9390_0 *a1, struct s_140fe96a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
