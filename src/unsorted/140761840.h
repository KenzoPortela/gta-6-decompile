#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140761840_43 s_1400f03a0_0
#define s_140761840_2 s_1402a1900_1
#define s_140761840_0 s_140536230_0
#define s_140761840_32 s_1400065c0_32
#define s_140761840_33 s_1400065c0_32
#define s_140761840_34 s_140040120_33
#define s_140761840_36 s_140001550_33
#define s_140761840_37 s_140001550_33
#define s_140761840_38 s_140040480_32
#define s_140761840_40 s_140088aa0_34
#define s_140761840_41 s_140001550_33
#define s_140761840_44 s_140040120_33

struct s_140761840_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[95];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[88];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_1) == 232, "");
struct s_140761840_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[592];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[1007];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_35) == 1672, "");
struct s_140761840_39 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[592];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_39) == 657, "");
struct s_140761840_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[2];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_42) == 36, "");
struct s_140761840_45 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[592];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_45) == 657, "");
struct s_140761840_46 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761840_46) == 20, "");

struct s_140536230_0;
struct s_140761840_1;
struct s_1402a1900_1;

int32_t sub_140761840(struct s_140761840_0 *a1, struct s_140761840_1 *a2, struct s_140761840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
