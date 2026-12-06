#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140323250_32 s_140001550_32
#define s_140323250_35 s_140003a10_33
#define s_140323250_37 s_140003a10_33
#define s_140323250_38 s_140003a10_33
#define s_140323250_39 s_140003a10_33
#define s_140323250_40 s_140003a10_33
#define s_140323250_41 s_140003a10_33

struct s_140323250_33 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323250_33) == 82352, "");
struct s_140323250_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[16];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323250_34) == 132, "");
struct s_140323250_36 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[50];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323250_36) == 5030, "");

void sub_140323250(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
