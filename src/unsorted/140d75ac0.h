#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d75ac0_0 s_140151590_0

struct s_140d75ac0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[336];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75ac0_2) == 404, "");
struct s_140d75ac0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75ac0_33) == 40, "");
#define s_140d75ac0_32 class_146628a10

struct s_140151590_0;
struct s_140d75ac0_2;

uint64_t sub_140d75ac0(struct s_140d75ac0_0 *a1, uint32_t a2, struct s_140d75ac0_2 *a3);

#ifdef __cplusplus
}
#endif
