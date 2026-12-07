#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439d800_0 s_1400016d0_33
#define s_14439d800_32 s_1400525e0_33
#define s_14439d800_34 s_140036d30_32
#define s_14439d800_35 s_1400b1dd0_32
#define s_14439d800_36 s_14077cdc0_33

struct s_14439d800_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439d800_33) == 16, "");

struct s_1400016d0_33;

int32_t sub_14439d800(struct s_14439d800_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
