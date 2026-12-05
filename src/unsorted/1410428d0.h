#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410428d0_0 s_140c539c0_0
#define s_141042a50_32 s_140001550_32
#define s_141042a50_33 s_140003a10_33

struct s_141042a50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1332];
            uint32_t f0x544_32;
            uint64_t f0x548_64;
            uint8_t _pad_0x550[257];
            uint8_t f0x651_8;
            uint8_t f0x652_8;
            uint8_t f0x653_8;
            uint8_t _pad_0x654[4];
            uint32_t f0x658_32;
            uint8_t _pad_0x65c[4];
            uint64_t f0x660_64;
            uint64_t f0x668_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042a50_0) == 1648, "");

struct s_140c539c0_0;
struct s_141042a50_0;

int32_t sub_1410428d0(struct s_1410428d0_0 *a1, uint8_t a2);
int32_t sub_141042a30(uint8_t a1);
void sub_141042a50(struct s_141042a50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
