#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140952140_32 s_140241960_1

struct s_140952170_0 {
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952170_0) == 736, "");
#define s_140952140_0 class_146630ff0

#define s_140952140_0 class_146630ff0
struct class_146630ff0;
struct s_140952170_0;

void sub_140952140(struct s_140952140_0 *a1);
void sub_140952170(struct s_140952170_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
