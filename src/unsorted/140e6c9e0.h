#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e6c9f0_32 s_140a5c860_35

struct s_140e6c9f0_0 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c9f0_0) == 1144, "");

struct s_140e6c9f0_0;

void sub_140e6c9e0(void *a1, void *a2);
void sub_140e6c9f0(struct s_140e6c9f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
