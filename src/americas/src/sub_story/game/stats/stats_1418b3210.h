#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b3210_1 s_1400016d0_33
#define s_1418b3210_32 s_140c10d50_0
#define s_1418b3210_33 s_1400019e0_34
#define s_1418b3330_0 s_140257b40_0

struct s_1418b3330_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3330_32) == 112, "");
#define s_1418b3210_0 class_1463245e0

#define s_1418b3210_0 class_1463245e0
struct class_1463245e0;
struct s_1400016d0_33;
struct s_140257b40_0;

void sub_1418b3210(struct s_1418b3210_0 *a1, struct s_1418b3210_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6);
void sub_1418b3330(struct s_1418b3330_0 *a1);

#ifdef __cplusplus
}
#endif
