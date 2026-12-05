#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140deb0b0_0 s_140007b80_0
#define s_140deb0b0_32 s_140001550_32
#define s_140deb0b0_33 s_140003a10_33
#define s_140deb0b0_34 s_140003fc0_33
#define s_140deb0b0_35 s_140003a10_33

struct s_140deb060_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[328];
    uint32_t f0x170_32;
    uint8_t f0x174_8;
    uint8_t f0x175_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb060_0) == 374, "");

struct s_140deb060_0;
struct s_140007b80_0;

struct s_140deb060_0 *sub_140deb060(struct s_140deb060_0 *a1);
struct s_140deb0b0_0 *sub_140deb0b0(struct s_140deb0b0_0 *a1);

#ifdef __cplusplus
}
#endif
