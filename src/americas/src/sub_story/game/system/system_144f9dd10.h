#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9dd10_32 s_141fb8e70_32
#define s_144f9dd80_32 s_140f2ad50_32
#define s_144f9dd80_33 s_14017f470_34
#define s_144f9dd80_34 s_14003aff0_32
#define s_144f9dd80_36 s_141bd92e0_36
#define s_144f9e250_3 s_140119bf0_0

struct s_144f9dd10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9dd10_1) == 24, "");
struct s_144f9dd10_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9dd10_2) == 12, "");
struct s_144f9dd80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9dd80_1) == 16, "");
struct s_144f9dd80_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[80];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[18];
            uint8_t f0x8a_8;
            uint8_t _pad_0x8b[1];
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[118];
            uint16_t f0x76_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9dd80_2) == 144, "");
struct s_144f9dd80_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9dd80_35) == 24, "");
#define s_144f9dd80_0 class_146306bb0

struct class_146306bb0;
struct s_144f9dd10_1;
struct s_144f9dd10_2;
struct s_144f9dd80_1;
struct s_144f9dd80_2;
struct s_140119bf0_0;

uint64_t sub_144f9dd80(struct class_146306bb0 *a1, struct s_144f9dd80_1 *a2, struct s_144f9dd80_2 *a3, void *a4);
void *sub_144f9e250(uint64_t a1, void *a2, void *a3, struct s_144f9e250_3 *a4);

#ifdef __cplusplus
}
#endif
