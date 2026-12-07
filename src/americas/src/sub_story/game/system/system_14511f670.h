#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14511f670_32 s_140001440_32

struct s_14511f670_33 {
    uint8_t _pad_0x0[17408];
    uint32_t f0x4400_32;
    uint8_t _pad_0x4404[4];
    uint64_t f0x4408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511f670_33) == 17424, "");

struct class_14661fe10;
struct s_14004dc20_0;

int8_t sub_14511f6d0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_14511f6e0(uint64_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
