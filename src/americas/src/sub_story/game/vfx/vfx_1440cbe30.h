#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440cbe30_0 {
    uint8_t _pad_0x0[2184];
    uint32_t f0x888_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cbe30_0) == 2188, "");

struct s_1440cbe30_0;

void sub_1440cbe30(struct s_1440cbe30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
