#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c173e0_32 s_14003aff0_32
#define s_140c17400_32 s_14002eb40_36
#define s_145097680_0 s_140407090_0

struct s_140c17420_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17420_32) == 120, "");

struct s_140407090_0;

int32_t sub_140c173e0(struct s_145097680_0 *a1, uint32_t a2);
void *sub_140c17400(struct s_145097680_0 *a1, uint32_t a2);
void *sub_140c17420(struct s_145097680_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
