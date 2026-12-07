#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496ee50_33 s_140001830_35

struct s_14496ee50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ee50_0) == 16, "");
struct s_14496ee50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ee50_32) == 20, "");

struct s_14496ee50_0;

void sub_14496ee40(uint64_t a1, void *a2, uint8_t a3, uint64_t a4);
void *sub_14496ee50(struct s_14496ee50_0 *a1);

#ifdef __cplusplus
}
#endif
