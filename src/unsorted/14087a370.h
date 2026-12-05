#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087a370_32 s_14004a9e0_33

struct s_14087a370_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087a370_0) == 256, "");

struct s_14087a370_0;

extern uint64_t g_14abbb910;

int32_t sub_14087a370(struct s_14087a370_0 *a1);

#ifdef __cplusplus
}
#endif
