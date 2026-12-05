#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404864c0_0 s_140457040_0

struct s_140486500_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[246];
    uint8_t f0x1be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486500_0) == 447, "");

struct s_140457040_0;
struct s_140486500_0;

uint64_t sub_1404864c0(struct s_1404864c0_0 *a1);
uint64_t sub_1404864f0(void *a1);
int8_t sub_140486500(struct s_140486500_0 *a1);
void sub_140486530(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
