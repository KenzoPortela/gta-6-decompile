#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140057810_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[15];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[176];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057810_0) == 336, "");
struct s_140057810_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057810_32) == 16, "");

struct s_140057810_0;

extern uint32_t g_1477be8e8;
extern uint64_t g_1477be8f0;

int32_t sub_140057810(struct s_140057810_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
