#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b15d70_2 s_1400016d0_33
#define s_140b16490_34 s_1400016d0_33
#define s_140b16630_32 s_1400016d0_33
#define s_140b162b0_0 s_1403497a0_43
#define s_140b162f0_0 s_1403497a0_43
#define s_140b15d70_32 s_14005b270_35
#define s_140b15d70_33 s_1405c28e0_33
#define s_140b15d70_34 s_140001440_34
#define s_140b15d70_35 s_140082520_32
#define s_140b15d70_41 s_140500370_38
#define s_140b15d70_44 s_1400065c0_32
#define s_140b16490_33 s_1401efcf0_33
#define s_140b16630_1 s_140001550_33
#define s_140b16630_33 s_1403497a0_38
#define s_140b16630_34 s_14003d350_38
#define s_140b16630_35 s_14013d990_34
#define s_140b16630_36 s_140002320_36
#define s_140b16630_37 s_140006c10_32
#define s_140b16630_38 s_140082520_32
#define s_140b16630_39 s_140003340_36
#define s_140b16630_40 s_1400d5340_47
#define s_140b16840_32 s_14056a060_40

struct s_140b15d70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_1) == 29, "");
struct s_140b15d70_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_36) == 152, "");
struct s_140b15d70_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_37) == 40, "");
struct s_140b15d70_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_38) == 48, "");
struct s_140b15d70_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_39) == 24, "");
struct s_140b15d70_40 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[2];
    uint8_t f0x352_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_40) == 851, "");
struct s_140b15d70_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_42) == 40, "");
struct s_140b15d70_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15d70_43) == 48, "");
struct s_140b16340_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16340_2) == 29, "");
struct s_140b16340_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[836];
            uint32_t f0x344_32;
            uint8_t _pad_0x348[76];
            uint64_t f0x394_64;
            uint32_t f0x39c_32;
            uint64_t f0x3a0_64;
            uint64_t f0x3a8_64;
            uint8_t f0x3b0_8;
            uint8_t _pad_0x3b1[159];
            uint8_t f0x450_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[920];
            uint32_t f0x398_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16340_32) == 1105, "");
struct s_140b16340_33 {
    uint8_t _pad_0x0[50];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[13];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16340_33) == 68, "");
struct s_140b16490_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[524];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16490_32) == 744, "");
struct s_140b16490_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[84];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[664];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3684];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[39];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16490_35) == 4556, "");
#define s_140b15d70_0 class_14665a9a0
#define s_140b16490_0 class_14665a9a0
#define s_140b16630_0 class_14665a9a0

struct class_14665a9a0;
struct s_140b15d70_1;
struct s_1400016d0_33;
struct s_1403497a0_43;
struct s_1403497a0_43;
struct s_140b16340_2;
struct s_140001550_33;

extern uint32_t g_149e44724;
extern uint32_t g_149e4473c;

uint64_t sub_140b15d70(struct class_14665a9a0 *a1, struct s_140b15d70_1 *a2, struct s_140b15d70_2 *a3);
void sub_140b162b0(struct s_140b162b0_0 *a1);
void *sub_140b162f0(struct s_140b162f0_0 *a1, uint64_t a2);
uint64_t sub_140b16340(uint16_t a1, uint32_t a2, struct s_140b16340_2 *a3, uint32_t a4, uint64_t a5);
int8_t sub_140b16490(struct class_14665a9a0 *a1);
void sub_140b16630(struct class_14665a9a0 *a1, struct s_140b16630_1 *a2);
int8_t sub_140b16840(uint32_t a1);

#ifdef __cplusplus
}
#endif
