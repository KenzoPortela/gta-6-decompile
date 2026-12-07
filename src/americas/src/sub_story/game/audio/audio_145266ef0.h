#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145266ef0_0 s_140427a00_1

struct s_145266f30_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[10];
    uint16_t f0xa6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145266f30_0) == 168, "");

struct s_140427a00_1;
struct s_145266f30_0;

int32_t sub_145266ef0(struct s_145266ef0_0 *a1, uint8_t a2);
int32_t sub_145266f30(struct s_145266f30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
