#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417362c0_0 s_1400df830_32
#define s_1417363b0_0 s_1400277e0_0

struct s_1417362c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417362c0_32) == 64, "");

struct class_1465e5a80;
struct class_1465e5ae0;
struct s_1400df830_32;
struct s_1400277e0_0;

extern const uint8_t g_1465e5ae0[];

void sub_1417362c0(struct s_1417362c0_0 *a1, uint32_t a2, uint128_t a3, void *a4);
void sub_1417363b0(struct s_1417363b0_0 *a1, uint32_t a2, uint128_t a3, void *a4);
int32_t sub_141736980(int32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
