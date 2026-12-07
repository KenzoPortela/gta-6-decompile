#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140104090_1 s_14002cd70_0
#define s_140104090_34 s_14002eb40_47
#define s_140104090_32 s_140001550_32
#define s_140104090_33 s_14002dab0_33
#define s_140104090_35 s_140003a10_33
#define s_140104090_36 s_140003a10_33
#define s_140104090_39 s_140003a10_33
#define s_140104090_40 s_1400095e0_35

struct s_140104090_37 {
    uint8_t _pad_0x0[82352];
    uint64_t f0x141b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104090_37) == 82360, "");
struct s_140104090_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104090_38) == 136, "");

struct s_14002cd70_0;

void sub_140104090(void *a1, struct s_140104090_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
