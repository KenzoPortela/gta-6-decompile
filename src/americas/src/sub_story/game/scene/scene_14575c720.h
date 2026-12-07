#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575c7e0_0 s_1400f1680_0
#define s_14575c720_33 s_1401afbd0_36
#define s_14575c720_0 s_140d24b70_0

struct s_14575c7e0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575c7e0_32) == 64, "");
struct s_14575c850_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575c850_0) == 48, "");
#define s_14575c720_32 class_1464de9c0

struct s_140d24b70_0;
struct s_1400f1680_0;
struct s_14575c850_0;

void sub_14575c720(struct s_14575c720_0 *a1);
void sub_14575c7e0(struct s_14575c7e0_0 *a1);
void sub_14575c850(struct s_14575c850_0 *a1);

#ifdef __cplusplus
}
#endif
