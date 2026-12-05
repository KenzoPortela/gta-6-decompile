#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c51370_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51370_0) == 96, "");

struct s_140c51370_0;

extern uint64_t g_14926a9b0;

int8_t sub_140c51350(void);
void sub_140c51370(struct s_140c51370_0 *a1);

#ifdef __cplusplus
}
#endif
