#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc7340_32 s_140068c00_35
#define s_140bc7340_33 s_140051d40_34
#define s_140bc7340_34 s_1402eb9d0_43

struct s_140bc7340_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7340_0) == 341, "");

struct s_140bc7340_0;

int32_t sub_140bc7340(struct s_140bc7340_0 *a1);

#ifdef __cplusplus
}
#endif
