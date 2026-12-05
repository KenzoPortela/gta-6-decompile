#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140340570_0 s_1402feac0_0
#define s_140340570_35 s_140340570_34
#define s_140340570_41 s_140003fc0_0

struct s_140340570_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[82264];
    uint32_t f0x14188_32;
    uint8_t _pad_0x1418c[28];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_32) == 82352, "");
struct s_140340570_33 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_33) == 134864, "");
struct s_140340570_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[3];
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[116];
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[19];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[12];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t f0xf0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_34) == 241, "");
struct s_140340570_36 {
    uint8_t _pad_0x0[49400];
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_36) == 49408, "");
struct s_140340570_37 {
    uint8_t _pad_0x0[34];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_37) == 35, "");
struct s_140340570_38 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_38) == 134864, "");
struct s_140340570_39 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_39) == 134864, "");
struct s_140340570_40 {
    uint8_t _pad_0x0[49376];
    uint64_t f0xc0e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340570_40) == 49384, "");

struct s_1402feac0_0;

void sub_140340570(struct s_140340570_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
