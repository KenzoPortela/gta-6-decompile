#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b27510_0 s_1400016d0_33
#define s_140b271e0_32 s_140001440_32
#define s_140b272a0_32 s_140001440_32
#define s_140b27590_32 s_140001440_32

struct s_140b27590_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27590_0) == 40, "");
#define s_140b271e0_0 class_1465a7060
#define s_140b272a0_0 class_1465a7060
#define s_140b27320_0 class_1465a7060
#define s_140b27510_32 class_1465a8b10

#define s_140b271e0_0 class_1465a7060
struct class_1465a7060;
#define s_140b272a0_0 class_1465a7060
struct class_1465a7060;
#define s_140b27320_0 class_1465a7060
struct class_1465a7060;
struct s_1400016d0_33;
struct s_140b27590_0;

extern uint64_t g_146cad4a0;
extern uint16_t g_1499aa6e8;
extern uint64_t g_1499aa6f0;

void sub_140b271e0(struct s_140b271e0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
uint64_t sub_140b272a0(struct s_140b272a0_0 *a1, void *a2, uint64_t a3, uint64_t a4);
uint64_t sub_140b27320(struct s_140b27320_0 *a1);
uint64_t sub_140b27510(struct s_140b27510_0 *a1);
uint64_t sub_140b27590(struct s_140b27590_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
