#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ec0690_0 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[20648];
    uint8_t f0x52d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0690_0) == 21201, "");

struct s_140ec0690_0;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

struct s_14503e5b0_0 *sub_140ec0690(struct s_140ec0690_0 *a1);

#ifdef __cplusplus
}
#endif
