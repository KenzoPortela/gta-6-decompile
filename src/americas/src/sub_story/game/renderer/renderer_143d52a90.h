#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d52a90_41 s_1400016d0_33
#define s_143d52a90_0 s_140051d40_34
#define s_143d52a90_32 s_140001550_32
#define s_143d52a90_33 s_140003a10_33
#define s_143d52a90_34 s_140038eb0_34
#define s_143d52a90_35 s_140003a10_33
#define s_143d52a90_37 s_140003a10_33
#define s_143d52a90_38 s_140080cb0_32
#define s_143d52a90_39 s_1401947f0_32
#define s_143d52a90_40 s_140001440_32
#define s_143d52a90_42 s_140003a10_33
#define s_143d52a90_43 s_140003a10_33
#define s_143d52a90_44 s_140001440_32

struct s_143d52a90_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[516];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[12];
            uint8_t f0x222_8;
            uint8_t _pad_0x223[1];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[683];
            uint8_t f0x4d0_8;
            uint8_t _pad_0x4d1[135];
            uint8_t f0x558_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d52a90_36) == 1369, "");
struct s_143d52a90_45 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[14];
            uint32_t f0x224_32;
            uint8_t _pad_0x228[552];
            union { uint32_t f0x450_32; float f0x450_f32; };
            uint32_t f0x454_32;
            uint8_t _pad_0x458[120];
            uint8_t f0x4d0_8;
            uint8_t _pad_0x4d1[135];
            uint8_t f0x558_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d52a90_45) == 1369, "");

struct s_140051d40_34;

int32_t sub_143d52a90(struct s_143d52a90_0 *a1);

#ifdef __cplusplus
}
#endif
