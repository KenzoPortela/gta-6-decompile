#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140625e60_2 s_1400682f0_33
#define s_140625e60_32 s_1400095a0_32

struct s_140625e40_0 {
    uint8_t _pad_0x0[4403];
    uint8_t f0x1133_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625e40_0) == 4404, "");
struct s_140625e60_0 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
    uint8_t _pad_0x10a8[16];
    uint32_t f0x10b8_32;
    uint16_t f0x10bc_16;
    uint16_t f0x10be_16;
    uint32_t f0x10c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625e60_0) == 4292, "");

struct s_140625e40_0;
struct s_140625e60_0;
struct s_1400682f0_33;

void sub_140625e40(struct s_140625e40_0 *a1, uint32_t a2);
void sub_140625e60(struct s_140625e60_0 *a1, uint32_t a2, struct s_140625e60_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
