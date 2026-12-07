#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b39700_0 s_140003340_34

struct s_140b396d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396d0_32) == 20, "");

struct s_140003340_34;

uint64_t sub_140b396d0(void *a1);
uint64_t sub_140b396f0(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_140b39700(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
