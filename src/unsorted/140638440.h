#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140638440_32 s_140001550_32
#define s_140638440_33 s_140003a10_33
#define s_140638440_34 s_140003fc0_33
#define s_140638440_35 s_140003a10_33
#define s_140638440_36 s_140003a10_33

struct s_140638440_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[508];
            uint32_t f0x1fc_32;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint8_t f0x214_8;
            uint8_t _pad_0x215[3];
            uint32_t f0x218_32;
            uint8_t f0x21c_8;
            uint8_t _pad_0x21d[3];
            uint32_t f0x220_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint32_t f0x214_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638440_0) == 548, "");

struct s_140638440_0;

struct s_140638440_0 *sub_140638440(struct s_140638440_0 *a1);

#ifdef __cplusplus
}
#endif
