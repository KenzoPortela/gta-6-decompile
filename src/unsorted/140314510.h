#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140314510_32 s_140001550_32
#define s_140314510_33 s_140014250_35
#define s_140314510_35 s_140003a10_33
#define s_140314510_36 s_140003a10_33
#define s_140314510_38 s_140003a10_33
#define s_140314510_39 s_140003a10_33
#define s_140314510_40 s_140003a10_33
#define s_140314510_41 s_140003a10_33
#define s_140314510_42 s_140057af0_32

struct s_140314510_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314510_1) == 88, "");
struct s_140314510_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314510_34) == 88, "");
struct s_140314510_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314510_37) == 56, "");

struct s_140314510_1;

uint64_t sub_140314510(void *a1, struct s_140314510_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
