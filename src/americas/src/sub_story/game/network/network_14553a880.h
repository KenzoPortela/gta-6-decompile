#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553a880_32 s_140057af0_32
#define s_14553a880_34 s_1402a4a80_32
#define s_14553a880_35 s_14003d350_40

struct s_14553a880_33 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[12];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553a880_33) == 269, "");

void *sub_14553a880(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
