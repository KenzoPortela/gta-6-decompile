#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14165f490_34 s_140088aa0_34
#define s_14165f490_35 s_140223590_37

struct s_14165f490_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f490_32) == 120, "");
struct s_14165f490_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f490_33) == 24, "");

int32_t sub_14165f490(void *a1, void *a2);
uint64_t sub_14165f570(void *a1);

#ifdef __cplusplus
}
#endif
