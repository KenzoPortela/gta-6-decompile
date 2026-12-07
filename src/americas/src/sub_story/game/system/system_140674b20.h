#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140674b20_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674b20_32) == 344, "");
struct s_140674b50_0 {
    uint8_t _pad_0x0[1568];
    uint8_t f0x620_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674b50_0) == 1569, "");
#define s_140674b80_0 class_14655cec0

struct class_14655cec0;
struct s_140674b50_0;

void sub_140674b20(struct class_14655cec0 *a1);
void sub_140674b50(struct s_140674b50_0 *a1);

#ifdef __cplusplus
}
#endif
