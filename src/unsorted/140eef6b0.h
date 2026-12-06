#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eef6b0_0 s_1402112f0_0
#define s_140eef780_0 s_1402112f0_0
#define s_140eef780_32 s_140302de0_32
#define s_140eef6b0_32 s_140001550_32
#define s_140eef6b0_33 s_140003a10_33
#define s_140eef6b0_34 s_140003fc0_33
#define s_140eef6b0_35 s_140001440_34
#define s_140eef780_34 s_14001cf20_0
#define s_140eef7d0_1 s_1401013c0_1

struct s_140eef780_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef780_33) == 16, "");

struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1401013c0_1;

uint64_t sub_140eef6b0(struct s_140eef6b0_0 *a1, struct s_140eef7d0_1 *a2);
void sub_140eef780(struct s_140eef780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
