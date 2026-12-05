#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5d210_0 s_140a5d040_0
#define s_140a5d210_33 s_140086830_43
#define s_140a5d210_34 s_140002320_36

struct s_140a5d210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5d210_32) == 16, "");

struct s_140a5d040_0;

uint64_t sub_140a5d210(struct s_140a5d210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
