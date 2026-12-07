#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162d370_0 s_1402112f0_0
#define s_14162d370_35 s_1402112f0_0
#define s_14162d370_32 s_140001550_32
#define s_14162d370_33 s_140052c00_37
#define s_14162d370_34 s_140003a10_33
#define s_14162d370_37 s_140007210_32
#define s_14162d370_38 s_140fca020_33
#define s_14162d370_39 s_140003a10_33

struct s_14162d370_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[76];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d370_1) == 161, "");
struct s_14162d370_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d370_36) == 16, "");

struct s_1402112f0_0;
struct s_14162d370_1;

void sub_14162d370(struct s_14162d370_0 *a1, struct s_14162d370_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
