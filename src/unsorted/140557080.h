#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140557080_0 s_14002cd70_0
#define s_140557080_32 s_140001550_32

struct s_140557080_33 {
    uint8_t _pad_0x0[5028];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557080_33) == 5030, "");
#define s_140557080_34 class_14667ad00

struct s_14002cd70_0;

uint64_t sub_140557080(struct s_140557080_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
