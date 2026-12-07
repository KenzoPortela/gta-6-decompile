#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a323a0_32 s_14001b020_1
#define s_140a32400_0 s_1400f1840_0

struct s_140a323a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[460];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a323a0_0) == 474, "");

struct s_140a323a0_0;
struct s_1400f1840_0;

extern uint64_t g_1477bc288;

struct s_140a323a0_0 *sub_140a323a0(struct s_140a323a0_0 *a1);
struct s_140a32400_0 *sub_140a32400(struct s_140a32400_0 *a1);

#ifdef __cplusplus
}
#endif
