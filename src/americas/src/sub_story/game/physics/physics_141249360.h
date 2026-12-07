#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141249360_32 s_1400df830_32
#define s_141249360_33 s_140096f50_41

struct s_141249a50_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249a50_0) == 36, "");

struct s_141249a50_0;

void sub_141249360(void *a1, uint32_t a2, uint8_t a3, float a4, uint64_t a5);
void sub_141249470(void *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6);
void sub_141249a50(struct s_141249a50_0 *a1, uint32_t a2, uint8_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
