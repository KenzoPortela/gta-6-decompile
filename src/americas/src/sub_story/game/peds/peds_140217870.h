#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140217870_0 s_1400016d0_33
#define s_140217870_1 s_1400016d0_33
#define s_140217870_33 s_140007210_32
#define s_140217870_35 s_14002eb40_36
#define s_140217ad0_32 s_140007210_32

struct s_140217870_32 {
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217870_32) == 1384, "");
struct s_140217870_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217870_34) == 72, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_140217870(struct s_140217870_0 *a1, struct s_140217870_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_140217ad0(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
