#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145757c40_0 s_1413d3370_0
#define s_145757cd0_33 s_140050480_35

struct s_145757cd0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145757cd0_32) == 120, "");
#define s_145757cd0_0 class_1462f97e0

struct class_1462f97e8;
struct s_1413d3370_0;
#define s_145757cd0_0 class_1462f97e0
struct class_1462f97e0;

void sub_145757c40(struct s_145757c40_0 *a1, struct class_1462f97e8 *a2);
int32_t sub_145757cd0(struct s_145757cd0_0 *a1);

#ifdef __cplusplus
}
#endif
