#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb0180_36 s_140fb0050_0
#define s_140fb0180_32 s_140031d50_32
#define s_140fb0180_34 s_140003c30_33
#define s_140fb0180_35 s_140fb0180_33
#define s_140fb0180_38 s_14006bc20_32
#define s_140fb0180_39 s_14011ca30_32
#define s_140fb0180_40 s_140057c80_38

struct s_140fb0180_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0180_33) == 128, "");
struct s_140fb0180_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[63];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0180_37) == 92, "");
#define s_140fb0180_0 class_14653e240

#define s_140fb0180_0 class_14653e240
struct class_14653e240;

uint64_t sub_140fb0180(struct s_140fb0180_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
