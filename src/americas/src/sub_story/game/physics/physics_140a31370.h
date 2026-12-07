#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a31370_33 s_140003340_34
#define s_140a31370_35 s_140003340_34

struct s_140a31370_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31370_32) == 32, "");
struct s_140a31370_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31370_34) == 32, "");

uint64_t sub_140a31370(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
