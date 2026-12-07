#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416fb420_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb420_0) == 17, "");
#define s_1416fb420_1 class_1463339b0

struct class_1463339b0;
struct s_1416fb420_0;

void sub_1416fb420(struct s_1416fb420_0 *a1, struct class_1463339b0 *a2);

#ifdef __cplusplus
}
#endif
