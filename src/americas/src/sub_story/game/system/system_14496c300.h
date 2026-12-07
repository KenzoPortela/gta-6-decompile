#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496c340_33 s_140001830_35

struct s_14496c340_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c340_32) == 20, "");

uint64_t sub_14496c300(uint64_t a1, uint32_t a2, float a3);
uint64_t sub_14496c340(void *a1);

#ifdef __cplusplus
}
#endif
