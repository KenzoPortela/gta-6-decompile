#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de2ec0_42 s_140034e90_1
#define s_141de2ec0_33 s_14010ab40_32
#define s_141de2ec0_34 s_14010ab40_32
#define s_141de2ec0_0 s_14036ec40_0
#define s_141de2ec0_32 s_14039dc10_41
#define s_141de2ec0_1 s_1417db5b0_1
#define s_141de2ec0_36 s_140ec14f0_35
#define s_141de2ec0_38 s_140ec14f0_35
#define s_141de2ec0_39 s_140218410_32
#define s_141de2ec0_48 s_140003fc0_36
#define s_141de2ec0_49 s_140003fc0_36
#define s_141de2ec0_50 s_140003fc0_36
#define s_141de2ec0_51 s_140003fc0_36
#define s_141de2ec0_52 s_140003fc0_36
#define s_141de2ec0_53 s_140003fc0_36

struct s_141de2ec0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[60];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_2) == 80, "");
struct s_141de2ec0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_35) == 16, "");
struct s_141de2ec0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_37) == 16, "");
struct s_141de2ec0_40 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_40) == 152, "");
struct s_141de2ec0_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1744];
            uint64_t f0x6d0_64;
            uint8_t _pad_0x6d8[16];
            uint32_t f0x6e8_32;
            uint8_t f0x6ec_8;
            uint8_t f0x6ed_8;
            uint8_t f0x6ee_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1772];
            uint16_t f0x6ec_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_41) == 1775, "");
struct s_141de2ec0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_43) == 48, "");
struct s_141de2ec0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_44) == 26, "");
struct s_141de2ec0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_45) == 26, "");
struct s_141de2ec0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_46) == 26, "");
struct s_141de2ec0_47 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2ec0_47) == 26, "");

struct class_14669bcd0;
struct s_1417db5b0_1;
struct s_141de2ec0_2;

void sub_141de2ec0(struct class_14669bcd0 *a1, struct s_141de2ec0_1 *a2, struct s_141de2ec0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
