#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbb810_32 s_1400016d0_33
#define s_140fbb810_33 s_1400016d0_33
#define s_140fbb810_35 s_14004d4a0_0
#define s_140fbb810_38 s_1404aefe0_0
#define s_140fbb810_1 s_14002dec0_36
#define s_140fbc030_1 s_140fbb810_1
#define s_140fbb810_37 s_140019090_34
#define s_140fbb810_41 s_140040ec0_34
#define s_140fbb810_45 s_14021d600_32
#define s_140fbb810_46 s_1407d4710_34
#define s_140fbb810_47 s_1403ac530_32
#define s_140fbbd80_32 s_140001440_32
#define s_140fbbd80_33 s_1403ac530_32
#define s_140fbbd80_34 s_140001440_32
#define s_140fbbe70_32 s_1408dc2d0_32
#define s_140fbbfd0_32 s_140007210_32
#define s_140fbbfd0_33 s_140001440_32
#define s_140fbc030_36 s_140fbb810_48
#define s_140fbc030_37 s_140001440_32

struct s_140fbb810_34 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_34) == 1016, "");
struct s_140fbb810_36 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_36) == 904, "");
struct s_140fbb810_39 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_39) == 12, "");
struct s_140fbb810_40 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_40) == 144, "");
struct s_140fbb810_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_42) == 32, "");
struct s_140fbb810_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_43) == 40, "");
struct s_140fbb810_44 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_44) == 48, "");
struct s_140fbb810_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb810_48) == 40, "");
struct s_140fbc030_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc030_32) == 32, "");
struct s_140fbc030_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc030_33) == 40, "");
struct s_140fbc030_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc030_34) == 48, "");
struct s_140fbc030_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[44];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc030_35) == 64, "");
#define s_140fbbe00_0 class_14631d910
#define s_140fbc030_0 class_1465c6a20

struct class_1465c6a20;
struct s_14004dc20_0;
struct s_14002dec0_36;
#define s_140fbbe00_0 class_14631d910
struct class_14631d910;
struct s_14002dec0_36;

int32_t sub_140fbbd80(struct s_14004dc20_0 *a1);
int8_t sub_140fbbe00(struct s_140fbbe00_0 *a1, uint8_t a2);
int32_t sub_140fbbe70(uint32_t a1, uint32_t a2);
int32_t sub_140fbbea0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_140fbbef0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_140fbbfd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
