#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032f930_0 s_140001440_32
#define s_14032f930_32 s_140146de0_35

struct s_14032f930_16 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f930_16) == 488, "");

struct s_140001440_32;
struct s_14032f930_16;

extern uint64_t g_14abbdfd8;

struct s_14032f930_16 *sub_14032f930(struct s_14032f930_0 *a1);

#ifdef __cplusplus
}
#endif
