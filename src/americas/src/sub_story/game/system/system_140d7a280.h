#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7a280_38 s_14004c170_33
#define s_140d7a280_33 s_1400921b0_37
#define s_140d7a280_34 s_14017f470_34
#define s_140d7a280_36 s_14017f470_34
#define s_1450a3e60_2 s_140d7a280_2

struct s_140d7a280_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a280_1) == 16, "");
struct s_140d7a280_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[86];
            uint16_t f0x8a_16;
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[10];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a280_2) == 164, "");
struct s_140d7a280_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a280_35) == 24, "");
struct s_140d7a280_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a280_37) == 24, "");
#define s_140d7a280_32 class_1466d0d20

struct class_1466d22f0;
struct s_140d7a280_1;
struct s_140d7a280_2;
struct s_1450a3c90_1;
struct s_140d7a280_2;

int16_t sub_140d7b0b0(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3e60_2 *a3);

#ifdef __cplusplus
}
#endif
