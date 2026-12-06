#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a300f0_32 s_1400b87a0_0
#define s_140a300f0_34 s_140001140_32
#define s_140a300f0_35 s_14004af20_33

struct s_140a300f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[180];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a300f0_0) == 248, "");
struct s_140a300f0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a300f0_33) == 144, "");

struct s_140a300f0_0;

extern const uint8_t g_146178bc0[];

int8_t sub_140a300f0(struct s_140a300f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
