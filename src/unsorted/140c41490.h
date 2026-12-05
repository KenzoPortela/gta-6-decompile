#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c41490_1 s_14002cd70_41
#define s_140c414e0_1 s_14002cd70_41
#define s_140c415a0_0 s_1400f9670_36
#define s_1450ec120_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_145153cc0_0 s_14016cf40_0

struct s_140c41530_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c41530_1) == 72, "");

struct s_14002cd70_41;
struct s_14002cd70_41;
struct s_140c41530_1;
struct s_1400f9670_36;
struct s_140015390_0;
struct s_140015390_0;

void sub_140c41490(struct s_145153cc0_0 *a1, struct s_140c41490_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140c414e0(struct s_145153cc0_0 *a1, struct s_140c414e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140c41530(struct s_1450ec120_0 *a1, struct s_140c41530_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint128_t sub_140c41580(void *a1, void *a2);
void sub_140c415a0(struct s_140c415a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
