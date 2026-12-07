#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a59040_33 s_1416cbe00_0
#define s_145a59240_0 s_143dd7460_0
#define s_145a59040_32 s_14003afa0_32
#define s_145a590c0_32 s_1400065c0_32
#define s_145a59240_33 s_145a59240_32

struct s_145a59240_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a59240_32) == 24, "");

struct class_1462041e0;
struct class_1462b03e0;
struct s_141cf4430_0;
struct s_143dd7460_0;

extern uint8_t g_1468becd0[];
extern uint64_t g_1468bece0;

void sub_145a58e10(uint32_t a1);
void sub_145a58ea0(struct class_1462041e0 *a1, uint32_t a2);
void sub_145a58f20(struct s_141cf4430_0 *a1, uint32_t a2);
void sub_145a58f40(void);
void sub_145a58f50(uint32_t a1);
void sub_145a58f80(void);
void sub_145a58f90(struct s_145a59240_0 *a1);
uint64_t sub_145a58fb0(void);
void sub_145a58fe0(uint64_t a1);
void sub_145a58ff0(struct class_1462b03e0 *a1);
void sub_145a59010(void *a1);
void sub_145a59040(void);
void sub_145a590c0(void);
struct class_1462041e0 *sub_145a59230(struct class_1462041e0 *a1, void *a2);
void sub_145a59240(struct s_145a59240_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
