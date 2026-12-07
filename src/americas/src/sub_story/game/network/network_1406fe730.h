#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fe730_0 s_140081150_36
#define s_1406fe750_0 s_14012e780_1
#define s_1406fe800_32 s_1405a9bd0_32
#define s_1406fe930_32 s_1405a9bd0_32

struct s_1406fe800_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[176];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fe800_0) == 608, "");
struct s_1406fe930_0 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[104];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fe930_0) == 608, "");
#define s_1406fe770_0 class_1466315c0

struct s_140081150_36;
struct s_14012e780_1;
#define s_1406fe770_0 class_1466315c0
struct class_1466315c0;
struct s_1406fe800_0;
struct s_1406fe930_0;

uint64_t sub_1406fe730(struct s_1406fe730_0 *a1, uint64_t a2, void *a3);
uint64_t sub_1406fe750(struct s_1406fe750_0 *a1, uint64_t a2, void *a3);
uint64_t sub_1406fe770(struct s_1406fe770_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void *sub_1406fe800(struct s_1406fe800_0 *a1, void *a2);
void *sub_1406fe930(struct s_1406fe930_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
