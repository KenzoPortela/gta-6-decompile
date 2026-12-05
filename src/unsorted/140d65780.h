#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65780_1 s_1400016d0_33
#define s_140d65780_36 s_1400b3550_1
#define s_140d65780_3 s_14018d010_32
#define s_140d65780_32 s_1400095a0_32
#define s_140d65780_34 s_140003730_35
#define s_140d65780_35 s_140001440_34

struct s_140d65780_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65780_33) == 144, "");

struct s_1400016d0_33;
struct s_14018d010_32;

uint64_t sub_140d65780(void *a1, struct s_140d65780_1 *a2, void *a3, struct s_140d65780_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
