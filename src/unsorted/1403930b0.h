#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403930b0_34 s_1400016d0_33
#define s_1403930b0_0 s_1400fe9c0_0
#define s_1403930b0_54 s_140126b20_36
#define s_1403930b0_33 s_140001440_34
#define s_1403930b0_35 s_1400019e0_34
#define s_1403930b0_36 s_14000b0e0_35
#define s_1403930b0_38 s_14000b0e0_35
#define s_1403930b0_39 s_140001550_33
#define s_1403930b0_40 s_140003a10_33
#define s_1403930b0_41 s_14000b0e0_35
#define s_1403930b0_42 s_14000b0e0_35
#define s_1403930b0_44 s_14003d350_38
#define s_1403930b0_46 s_140004330_32
#define s_1403930b0_48 s_140003c30_33
#define s_1403930b0_49 s_140003c30_33
#define s_1403930b0_50 s_14000b0e0_35
#define s_1403930b0_51 s_1400b6b80_33
#define s_1403930b0_56 s_140001140_32
#define s_1403930b0_57 s_140001140_32
#define s_1403930b0_58 s_140003a10_33
#define s_1403930b0_59 s_140003fc0_33

struct s_1403930b0_1 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_1) == 8, "");
struct s_1403930b0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_32) == 96, "");
struct s_1403930b0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_37) == 52, "");
struct s_1403930b0_43 {
    uint8_t _pad_0x0[365];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_43) == 366, "");
struct s_1403930b0_45 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[30];
            uint16_t f0x30_16;
            uint8_t f0x32_8;
            uint8_t _pad_0x33[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_45) == 52, "");
struct s_1403930b0_47 {
    uint8_t _pad_0x0[50];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_47) == 51, "");
struct s_1403930b0_52 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[22];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_52) == 45, "");
struct s_1403930b0_53 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_53) == 46360, "");
struct s_1403930b0_55 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403930b0_55) == 16, "");

struct s_1400fe9c0_0;
struct s_1403930b0_1;

extern const uint8_t g_146183a60[];
extern const uint8_t g_146516580[];
extern uint32_t g_14a04ec24;
extern uint32_t g_14a04ec28;
extern uint8_t g_14a15dec0[];
extern uint64_t g_14a15dec8;

int8_t sub_1403930b0(struct s_1403930b0_0 *a1, struct s_1403930b0_1 *a2);

#ifdef __cplusplus
}
#endif
