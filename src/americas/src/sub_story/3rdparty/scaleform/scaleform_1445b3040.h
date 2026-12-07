#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445b3160_33 s_1400b5480_35
#define s_14538ddc0_2 s_1445b2010_2
#define s_1445b2010_2 s_140089a50_32

struct s_1445b3040_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b3040_2) == 37, "");
struct s_1445b30b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[85];
            uint64_t f0x55_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b30b0_1) == 93, "");
#define s_1445b3160_0 class_14663d2d0
#define s_1445b3160_32 class_14663d2d0

struct class_1466357b0;
struct class_146637640;
struct class_146638da8;
struct s_1445b3040_2;
struct s_140089a50_32;

uint64_t sub_1445b3160(struct class_1466357b0 *a1, void *a2, struct s_14538ddc0_2 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
