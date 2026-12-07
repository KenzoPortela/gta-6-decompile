#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0afe0_32 s_140327f80_32
#define s_140b0afe0_33 s_140014250_35
#define s_140b0afe0_35 s_1400095a0_32

struct s_140b0afe0_34 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[52];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0afe0_34) == 544, "");
#define s_140b0afe0_0 class_14667ab40

#define s_140b0afe0_0 class_14667ab40
struct class_14667ab40;

void sub_140b0afe0(struct s_140b0afe0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
