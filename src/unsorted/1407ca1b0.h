#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ca1b0_0 s_140001550_33
#define s_1407ca270_0 s_1407ca230_0

struct s_1407ca230_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca230_0) == 216, "");

struct s_140001550_33;
struct s_1407ca230_0;
struct s_1407ca230_0;

int32_t sub_1407ca1b0(struct s_1407ca1b0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1407ca230(struct s_1407ca230_0 *a1, uint32_t a2);
uint64_t sub_1407ca270(struct s_1407ca270_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
