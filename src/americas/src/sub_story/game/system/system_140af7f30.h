#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af7fb0_0 s_14037db60_32
#define s_140af7fb0_33 s_1402751f0_32

struct s_140af7fb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7fb0_1) == 16, "");
struct s_140af7fb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7fb0_32) == 20, "");
struct s_140af7fb0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[59];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7fb0_34) == 64, "");

struct s_14037db60_32;
struct s_140af7fb0_1;

void sub_140af7f30(uint32_t a1, void *a2);
uint64_t sub_140af7fb0(struct s_140af7fb0_0 *a1, struct s_140af7fb0_1 *a2);

#ifdef __cplusplus
}
#endif
