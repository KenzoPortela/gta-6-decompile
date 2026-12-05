#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140888b20_32 s_140001440_32
#define s_140888b60_32 s_1403cf390_35
#define s_140888b90_32 s_140001440_32
#define s_140888b90_33 s_140082b10_32

struct s_140888b90_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888b90_0) == 216, "");
struct s_140888b90_34 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888b90_34) == 220, "");

struct s_140888b90_0;

void sub_140888b00(struct s_140888b90_0 *a1);
void sub_140888b20(void *a1);
void sub_140888b60(uint32_t a1, void *a2, void *a3);
void sub_140888b90(struct s_140888b90_0 *a1);

#ifdef __cplusplus
}
#endif
