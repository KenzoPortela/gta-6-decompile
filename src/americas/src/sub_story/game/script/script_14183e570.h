#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183e570_0 s_1401468a0_33
#define s_14183e570_33 s_140026960_0

struct s_14183e570_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183e570_32) == 140, "");
#define s_14183e570_1 class_146560830

struct class_146560830;
struct s_1401468a0_33;

void sub_14183e570(struct s_14183e570_0 *a1, struct class_146560830 *a2);

#ifdef __cplusplus
}
#endif
