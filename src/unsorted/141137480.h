#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411380f0_0 s_1400016d0_33
#define s_1411381f0_0 s_1400016d0_33
#define s_141138760_0 s_1400016d0_33
#define s_141138570_0 s_1400b2bd0_32
#define s_1411385c0_0 s_1400b2bd0_32
#define s_141138760_35 s_1400b2bd0_32
#define s_141138760_36 s_1400b2bd0_32
#define s_141138160_0 s_1401eb240_34
#define s_1411381f0_1 s_1401eb240_34
#define s_141138760_1 s_1401eb240_34
#define s_141138160_1 s_1404dd080_0
#define s_141138760_3 s_1405332f0_3
#define s_141137480_0 s_141137170_0
#define s_141137610_0 s_141137170_0
#define s_141137480_32 s_141137170_32
#define s_141138980_1 s_1411375d0_1
#define s_141137610_32 s_140001550_32
#define s_141137610_33 s_140003a10_33
#define s_141137610_35 s_141092ec0_32
#define s_141137610_37 s_140007b80_0
#define s_141137610_38 s_1400f62e0_34
#define s_141137610_39 s_14003aff0_32
#define s_141137610_40 s_14001b020_1
#define s_141137610_41 s_140003a10_33
#define s_141137610_42 s_140827530_39
#define s_141137610_43 s_140827530_39
#define s_141137610_44 s_140003730_35
#define s_141137610_45 s_140002320_36
#define s_141137610_46 s_140002320_36
#define s_141137610_47 s_140308e40_1
#define s_141137610_48 s_140002320_36
#define s_141137610_49 s_140005030_32
#define s_141137610_50 s_1400f62e0_34
#define s_141137610_51 s_140068c00_35
#define s_141137610_52 s_140003a10_33
#define s_141137610_53 s_140003a10_33
#define s_141138050_32 s_140001440_32
#define s_1411380f0_32 s_1405334e0_37
#define s_141138160_32 s_14003d350_33
#define s_141138160_33 s_14003eee0_32
#define s_1411381f0_3 s_140007b80_0
#define s_1411381f0_33 s_14020bbd0_32
#define s_1411381f0_34 s_14020bbd0_32
#define s_1411385f0_0 s_14003eee0_32
#define s_141138610_32 s_140001550_32
#define s_141138610_33 s_140003a10_33
#define s_141138610_34 s_140003fc0_33
#define s_141138610_35 s_140003a10_33
#define s_141138760_33 s_1400b1780_35
#define s_141138760_34 s_140532810_1
#define s_141138980_33 s_140535b00_36
#define s_141138980_34 s_140535610_33
#define s_141138980_36 s_140534fa0_43
#define s_141138980_37 s_14000b5b0_33
#define s_141138980_39 s_140007210_32
#define s_141138980_40 s_14001b020_1
#define s_141138980_41 s_140002320_36
#define s_141138980_42 s_140002320_36
#define s_141138980_43 s_140001440_32
#define s_141138980_44 s_1405334e0_37
#define s_141138ef0_16 s_14005d3e0_34
#define s_141138ef0_32 s_14005d3e0_34
#define s_140544730_3 s_1400016d0_33

struct s_1411375d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[36];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411375d0_1) == 48, "");
struct s_141137610_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137610_1) == 48, "");
struct s_141137610_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137610_34) == 128, "");
struct s_141137610_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137610_36) == 36, "");
struct s_141138050_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138050_0) == 8, "");
struct s_1411381f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411381f0_32) == 16, "");
struct s_1411381f0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411381f0_35) == 48, "");
struct s_1411381f0_36 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411381f0_36) == 64, "");
struct s_1411385d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411385d0_32) == 24, "");
struct s_141138610_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[144];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[144];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t f0x168_8;
    uint8_t f0x169_8;
    uint8_t f0x16a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138610_0) == 363, "");
struct s_141138760_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[5288];
    uint32_t f0x14c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138760_32) == 5316, "");
struct s_141138980_2 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138980_2) == 48, "");
struct s_141138980_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138980_32) == 1096, "");
struct s_141138980_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138980_35) == 36, "");
struct s_141138980_38 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138980_38) == 40, "");

struct s_1400016d0_33;
struct s_141137170_0;
struct s_1411375d0_1;
struct s_141137170_0;
struct s_141137610_1;
struct s_141138050_0;
struct s_1400016d0_33;
struct s_1401eb240_34;
struct s_1404dd080_0;
struct s_1400016d0_33;
struct s_1401eb240_34;
struct s_140007b80_0;
struct s_1400b2bd0_32;
struct s_1400b2bd0_32;
struct s_14003eee0_32;
struct s_141138610_0;
struct s_1400016d0_33;
struct s_1401eb240_34;
struct s_1405332f0_3;
struct s_1411375d0_1;
struct s_141138980_2;

uint64_t sub_141137480(struct s_141137480_0 *a1, struct s_141138980_2 *a2);
void sub_1411375d0(void *a1, struct s_1411375d0_1 *a2, struct s_141138980_2 *a3);
void sub_141137610(struct s_141137610_0 *a1, struct s_141137610_1 *a2, void *a3);
int8_t sub_141138050(struct s_141138050_0 *a1);
int32_t sub_1411380a0(void *a1, uint32_t a2, uint32_t a3, struct s_140544730_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_1411380f0(struct s_1411380f0_0 *a1, struct s_141138160_0 *a2, void *a3, uint64_t a4);
void *sub_141138160(struct s_141138160_0 *a1, struct s_141138160_1 *a2);
int32_t sub_1411381f0(struct s_1411381f0_0 *a1, struct s_1411381f0_1 *a2, struct s_141138570_0 *a3, struct s_1411381f0_3 *a4, uint64_t a5);
int32_t sub_141138570(struct s_141138570_0 *a1, void *a2, uint8_t a3);
void *sub_1411385c0(struct s_1411385c0_0 *a1, uint64_t a2);
int32_t sub_1411385d0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1411385f0(struct s_1411385f0_0 *a1, uint32_t a2);
void sub_141138610(struct s_141138610_0 *a1, void *a2);
int32_t sub_141138760(struct s_141138760_0 *a1, struct s_141138760_1 *a2, uint32_t a3, struct s_141138760_3 *a4);
void sub_141138980(uint64_t a1, struct s_141138980_1 *a2, struct s_141138980_2 *a3);
void sub_141138ef0(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
