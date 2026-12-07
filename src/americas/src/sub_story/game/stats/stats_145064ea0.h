#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145065040_0 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[628];
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[8];
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145065040_0) == 1048, "");
#define s_145064ea0_0 class_14651e490

struct class_14651e490;
#define s_145064ea0_0 class_14651e490
struct class_14651e490;
struct s_145065040_0;

int32_t sub_145064ea0(struct s_145064ea0_0 *a1);
uint64_t sub_145065040(struct s_145065040_0 *a1, float a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
