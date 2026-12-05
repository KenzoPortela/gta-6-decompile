#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140537580_0 s_140001440_32
#define s_140537580_32 s_140001550_32
#define s_140537580_33 s_140003a10_33
#define s_140537580_34 s_140038eb0_34
#define s_140537580_35 s_140105560_36
#define s_140537580_36 s_140003a10_33
#define s_140537580_39 s_14005d3e0_43
#define s_140537580_40 s_140105560_36

struct s_140537580_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[516];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[130];
            uint8_t f0x298_8;
            uint8_t _pad_0x299[291];
            uint32_t f0x3bc_32;
            uint64_t f0x3c0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537580_37) == 968, "");
struct s_140537580_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537580_38) == 48, "");

struct s_140001440_32;

int8_t sub_140537580(struct s_140537580_0 *a1);

#ifdef __cplusplus
}
#endif
