#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ef6c0_32 s_140001550_33
#define s_1402ef6c0_33 s_140283cf0_32
#define s_1402ef6c0_34 s_140003730_35
#define s_1402ef780_32 s_140001440_34
#define s_1402ef780_33 s_1401af4e0_32

struct s_1402ef6c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef6c0_0) == 12, "");

struct s_1402ef6c0_0;

void sub_1402ef6c0(struct s_1402ef6c0_0 *a1);
__regs_t sub_1402ef760(void *a1, uint32_t a2);
void sub_1402ef780(uint32_t a1);

#ifdef __cplusplus
}
#endif
