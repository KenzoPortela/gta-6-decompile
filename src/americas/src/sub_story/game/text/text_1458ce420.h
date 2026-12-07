#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ce420_0 s_140007b80_0
#define s_1458ce420_32 s_1401004e0_36
#define s_1458ce490_32 s_1458ce490_16
#define s_1412a85c0_1 s_1400016d0_33
#define s_1415a17e0_2 s_14003aff0_32

struct s_1458ce490_16 {
    uint8_t _pad_0x0[2704];
    uint64_t f0xa90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ce490_16) == 2712, "");

struct s_1400016d0_33;
struct s_14003aff0_32;
struct s_140007b80_0;

void sub_1458ce420(struct s_1458ce420_0 *a1, uint32_t a2);
void sub_1458ce490(struct s_1412a85c0_1 *a1, struct s_1415a17e0_2 *a2);

#ifdef __cplusplus
}
#endif
