#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d7ac0_0 s_142533260_33
#define s_1440d7ac0_33 s_14003d350_40
#define s_1440d7ac0_34 s_14061bec0_35
#define s_1440d7ac0_35 s_14003d350_40

struct s_1440d7ac0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d7ac0_32) == 232, "");

struct s_142533260_33;

int32_t sub_1440d7ac0(struct s_1440d7ac0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
