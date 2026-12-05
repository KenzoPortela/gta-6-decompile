#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac5010_0 s_1402112f0_0
#define s_140ac5010_38 s_140322280_0
#define s_140ac5010_35 s_1403222f0_0
#define s_140ac5010_37 s_140518660_33
#define s_140ac4de0_32 s_140001440_34
#define s_140ac4de0_33 s_140001440_32
#define s_140ac4de0_34 s_140001440_32
#define s_140ac4de0_35 s_1400c0340_33
#define s_140ac4de0_38 s_140001550_33
#define s_140ac4de0_39 s_1403d98b0_34
#define s_140ac4de0_40 s_1405369d0_33
#define s_140ac5010_32 s_140001440_34
#define s_140ac5010_33 s_140001440_32
#define s_140ac5010_34 s_14006aff0_33
#define s_14532e230_0 s_1402112f0_0

struct s_140ac4de0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[100];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[3932];
            uint64_t f0xfc8_64;
            uint64_t f0xfd0_64;
            uint64_t f0xfd8_64;
            uint8_t _pad_0xfe0[8];
            uint64_t f0xfe8_64;
            uint8_t _pad_0xff0[40];
            uint64_t f0x1018_64;
            uint8_t _pad_0x1020[432];
            uint32_t f0x11d0_32;
            uint32_t f0x11d4_32;
            uint32_t f0x11d8_32;
            uint8_t _pad_0x11dc[76];
            uint32_t f0x1228_32;
            uint8_t _pad_0x122c[64];
            uint32_t f0x126c_32;
            uint32_t f0x1270_32;
            uint8_t _pad_0x1274[100];
            uint64_t f0x12d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4826];
            uint8_t f0x12da_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4de0_0) == 4832, "");
struct s_140ac4de0_36 {
    uint8_t _pad_0x0[676];
    uint8_t f0x2a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4de0_36) == 677, "");
struct s_140ac4de0_37 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4de0_37) == 464, "");
struct s_140ac5010_36 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5010_36) == 4256, "");

struct s_140ac4de0_0;
struct s_1402112f0_0;
struct s_1402112f0_0;

int32_t sub_140ac4d20(void *a1);
void sub_140ac4d50(struct s_14532e230_0 *a1);
int32_t sub_140ac4d90(struct s_14532e230_0 *a1);
int8_t sub_140ac4de0(struct s_140ac4de0_0 *a1);
void sub_140ac5010(struct s_140ac5010_0 *a1);

#ifdef __cplusplus
}
#endif
