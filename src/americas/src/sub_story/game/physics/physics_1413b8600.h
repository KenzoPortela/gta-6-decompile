#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b8600_0 s_14138ccc0_0
#define s_1413b8690_32 s_140001550_33
#define s_14138ccc0_0 s_140dfcd10_1

struct s_1413b8690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8690_0) == 28, "");

struct s_140dfcd10_1;
struct s_1413b8690_0;

void sub_1413b8600(struct s_1413b8600_0 *a1);
void sub_1413b8690(struct s_1413b8690_0 *a1);

#ifdef __cplusplus
}
#endif
