#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140672c70_0 s_140004390_0

struct s_140672c70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672c70_1) == 37, "");

struct s_140004390_0;
struct s_140672c70_1;

struct s_140672c70_0 *sub_140672c70(struct s_140672c70_0 *a1, struct s_140672c70_1 *a2);

#ifdef __cplusplus
}
#endif
