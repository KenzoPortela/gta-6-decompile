#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef4a50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[335];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef4a50_0) == 388, "");

struct s_145ef4a50_0;

void sub_145ef4a50(struct s_145ef4a50_0 *a1);

#ifdef __cplusplus
}
#endif
