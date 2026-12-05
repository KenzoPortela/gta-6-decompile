#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006b090_32 s_140001550_32
#define s_14006b090_33 s_140003a10_33
#define s_14006b090_35 s_14001b020_1

struct s_14006b090_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b090_0) == 40, "");
struct s_14006b090_34 {
    uint8_t _pad_0x0[4265];
    uint8_t f0x10a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006b090_34) == 4266, "");

struct s_14006b090_0;

void sub_14006b080(void *a1, void *a2, uint8_t a3);
void sub_14006b090(struct s_14006b090_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
