#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a6f30_32 s_140001550_32
#define s_1454a6f30_34 s_14006aff0_33
#define s_1454a6f30_35 s_140003a10_33
#define s_1454a6f30_36 s_140003a10_33
#define s_140c6bd10_1 s_1400921b0_37

struct s_1454a6f30_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[143];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[68];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a6f30_33) == 228, "");
#define s_1454a6f30_0 class_1466d0d20

struct s_1400921b0_37;
#define s_1454a6f30_0 class_1466d0d20
struct class_1466d0d20;

void sub_1454a6f30(struct s_1454a6f30_0 *a1, struct s_140c6bd10_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
