#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c9f80_0 s_14003afa0_32

struct s_1407c9f80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9f80_32) == 24, "");

struct class_1461d0fe0;
struct class_1463cf6a0;

int8_t sub_1407c9ee0(void);
void sub_1407c9f10(void *a1);
uint64_t class_1463099f0__vf12(void);
void sub_1407ca000(void *a1, struct class_1461d0fe0 *a2, uint64_t a3);
void sub_1407ca090(void *a1, void *a2);
void sub_1407ca120(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
