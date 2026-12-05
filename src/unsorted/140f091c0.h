#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f091c0_32 s_140001550_32
#define s_140f091c0_33 s_140003a10_33
#define s_140f091c0_34 s_14001a000_35
#define s_140f091c0_35 s_140003a10_33
#define s_140f09920_32 s_14007c4d0_32
#define s_140f099d0_3 s_140005a50_0
#define s_140f099d0_32 s_14007c4d0_32

struct s_140f091c0_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f091c0_36) == 80, "");

struct s_140005a50_0;

uint64_t sub_140f091c0(void *a1, void *a2, uint64_t a3, uint64_t a4);
void *sub_140f09920(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void *sub_140f099d0(void *a1, void *a2, void *a3, struct s_140f099d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
