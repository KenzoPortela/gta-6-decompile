#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140542940_32 s_14002fc40_0
#define s_140542940_0 s_140542890_0
#define s_140542940_35 s_140542920_0
#define s_140542940_34 s_140281810_2

struct s_140542940_33 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542940_33) == 5048, "");

struct s_140542890_0;

uint64_t sub_140542940(struct s_140542940_0 *a1);

#ifdef __cplusplus
}
#endif
