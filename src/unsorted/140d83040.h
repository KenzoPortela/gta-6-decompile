#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d83150_0 {
    uint8_t _pad_0x0[3760];
    uint8_t f0xeb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83150_0) == 3761, "");
#define s_140d83040_0 class_14651f720

#define s_140d83040_0 class_14651f720
struct class_14651f720;
struct s_140d83150_0;

extern uint8_t g_147bdea70[];
extern uint64_t g_147bdea78;

void sub_140d83040(struct s_140d83040_0 *a1, uint32_t a2);
void sub_140d83090(struct s_140d83150_0 *a1, uint32_t a2);
uint64_t sub_140d83150(struct s_140d83150_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_140d83180(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
