#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca8140_0 s_140151590_0
#define s_140ca82a0_32 s_140003fc0_36

struct s_140ca82a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca82a0_0) == 80, "");
#define s_140ca8140_32 class_146628a10

struct s_140151590_0;
struct s_140ca82a0_0;

uint64_t sub_140ca8140(struct s_140ca8140_0 *a1, uint32_t a2, void *a3);
void sub_140ca82a0(struct s_140ca82a0_0 *a1);
void sub_140ca8350(void *a1);

#ifdef __cplusplus
}
#endif
