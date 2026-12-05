#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aeb890_1 s_1400095e0_32
#define s_140aeb890_2 s_140003fc0_0

struct s_140aeb890_0 {
    uint8_t _pad_0x0[18012];
    uint32_t f0x465c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb890_0) == 18016, "");

struct class_1462b0640;
struct s_1400095e0_32;
struct s_140003fc0_0;

void sub_140aeb890(struct class_1462b0640 *a1, struct s_140aeb890_1 *a2, struct s_140aeb890_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
