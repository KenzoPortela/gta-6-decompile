#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409759f0_32 s_140002320_36

struct s_1409759f0_0 {
    uint8_t _pad_0x0[786];
    uint16_t f0x312_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409759f0_0) == 788, "");
struct s_140975a80_0 {
    uint8_t _pad_0x0[784];
    uint16_t f0x310_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975a80_0) == 786, "");

struct s_1409759f0_0;
struct s_140975a80_0;

void *sub_1409759f0(struct s_1409759f0_0 *a1);
void *sub_140975a80(struct s_140975a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
