#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14322ae00_33 s_14031ef90_34
#define s_14322ae00_32 s_1401338a0_32
#define s_14322ae00_34 s_140014c20_0
#define s_14322ae00_35 s_1401338a0_32

struct s_14322ae00_0 {
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322ae00_0) == 664, "");

struct s_14322ae00_0;

void sub_14322ae00(struct s_14322ae00_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
