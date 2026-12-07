#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145125b00_0 s_14002cd70_0
#define s_145125b00_33 s_14062a410_0

struct s_145125b00_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145125b00_32) == 376, "");

struct s_14002cd70_0;

void sub_145125b00(struct s_145125b00_0 *a1, void *a2);
uint64_t sub_145126330(void *a1, void *a2, uint32_t a3);
void sub_145126340(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
