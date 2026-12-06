#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140424680_1 s_14002cd70_41

struct s_1404246b0_0 {
    uint8_t _pad_0x0[1454];
    uint8_t f0x5ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404246b0_0) == 1455, "");

struct s_14002cd70_41;
struct s_1404246b0_0;

int8_t sub_140424680(void *a1, struct s_140424680_1 *a2);
int8_t sub_140424690(void *a1, uint8_t a2);
int8_t sub_1404246a0(void *a1, uint8_t a2);
int8_t sub_1404246b0(struct s_1404246b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
