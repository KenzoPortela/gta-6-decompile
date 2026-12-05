#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082acc0_0 s_14082ac60_0
#define s_14082ac60_32 s_140001440_32
#define s_14082acc0_32 s_14082ac60_32
#define s_14082ac90_32 s_1405eb640_33

struct s_14082ac60_0 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[1320];
    uint32_t f0x5d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ac60_0) == 1500, "");

struct s_14082ac60_0;
struct s_14082ac60_0;

int8_t sub_14082ac60(struct s_14082ac60_0 *a1);
int32_t sub_14082ac90(uint32_t a1);
int32_t sub_14082acc0(struct s_14082acc0_0 *a1);

#ifdef __cplusplus
}
#endif
