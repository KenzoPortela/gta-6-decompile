#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e2060_32 s_1400016d0_33
#define s_1452e2570_32 s_140100bd0_0
#define s_1452e2060_35 s_1401b0df0_33

struct s_1452e2060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3060];
            uint32_t f0xbf4_32;
            uint64_t f0xbf8_64;
            uint8_t _pad_0xc00[3632];
            uint32_t f0x1a30_32;
            uint32_t f0x1a34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6704];
            uint64_t f0x1a30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e2060_0) == 6712, "");
struct s_1452e2060_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e2060_33) == 4224, "");
struct s_1452e2060_34 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[4];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[20];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e2060_34) == 468, "");
struct s_1452e2060_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e2060_37) == 36, "");
#define s_1452e2060_36 class_1464de9c0
#define s_1452e2570_0 class_1464de9c0

struct s_1452e2060_0;
#define s_1452e2570_0 class_1464de9c0
struct class_1464de9c0;

void sub_1452e2060(struct s_1452e2060_0 *a1, void *a2);
void *sub_1452e2570(struct s_1452e2570_0 *a1);

#ifdef __cplusplus
}
#endif
