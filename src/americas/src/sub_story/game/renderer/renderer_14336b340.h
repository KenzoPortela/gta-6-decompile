#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14336b340_32 s_140001550_32
#define s_14336b340_33 s_140003a10_33

struct s_14336b340_16 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2308];
    uint8_t f0x1280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336b340_16) == 4737, "");

struct s_14336b340_16;

struct s_14336b340_16 *sub_14336b340(void);

#ifdef __cplusplus
}
#endif
