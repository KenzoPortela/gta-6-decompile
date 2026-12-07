#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488e450_32 s_14148cf00_2
#define s_14488e450_33 s_143c3af30_2

struct s_14488e450_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e450_0) == 272, "");
#define s_14488e450_34 class_1463cdad0

struct s_14488e450_0;

void sub_14488e450(struct s_14488e450_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
